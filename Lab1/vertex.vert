#version 410 core
layout (location = 0) in vec3 vp;

uniform mat4 transform;
uniform mat4 model;
uniform mat4 view;
uniform mat4 projection;
uniform float u_time;

void main() {
    float scale = 1.0 + 0.12 * sin(u_time * 2.0);
    vec3 pos = vp * scale;
    gl_Position = projection * view * model * transform * vec4(pos, 1.0);
}