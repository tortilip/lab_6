#define GLFW_DLL
#define GLEW_DLL

#include <iostream>
#include <GL/glew.h>
#include <GLFW/glfw3.h>

int main()
{
    std::cout << "Hello World!\n";

    glfwInit();

    if (!glfwInit()) {
        fprintf(stderr, "flFw ERROR: \n");
        return -1;

    }

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 1.0);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 0.0);
    //glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
    //glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    GLFWwindow* MyWindow;

    MyWindow = glfwCreateWindow(512, 512, "Salfetka", NULL, NULL);

    if (!MyWindow) {
        glfwTerminate();
        return -2;
    }

    glfwMakeContextCurrent(MyWindow);

    glewInit();

    GLenum ret = glewInit();
    if (GLEW_OK != ret) {
        fprintf(stderr, "GLEW ERROR: \n", glewGetErrorString(ret));
        return -3;

    }

    while (!glfwWindowShouldClose(MyWindow)) {

        glClearColor(1.0, 1.0, 1.0, 1.0);
        glClear(GL_COLOR_BUFFER_BIT);

        glColor3f(0.7, 1.0, 0.3);

        glBegin(GL_TRIANGLE_FAN);

        glVertex3f(0.0, 0.0, 0);   
        glVertex3f(0.0, 0.7, 0);
        glVertex3f(0.2, 0.2, 0);
        glVertex3f(0.7, 0.2, 0);
        glVertex3f(0.3, -0.1, 0);
        glVertex3f(0.4, -0.6, 0);
        glVertex3f(0.0, -0.3, 0);
        glVertex3f(-0.4, -0.6, 0);
        glVertex3f(-0.3, -0.1, 0);
        glVertex3f(-0.7, 0.2, 0);
        glVertex3f(-0.2, 0.2, 0);
        glVertex3f(0.0, 0.7, 0);  

        glEnd();

        glEnd();

        glfwSwapBuffers(MyWindow);
        glfwPollEvents();

    }

    glfwTerminate();
}