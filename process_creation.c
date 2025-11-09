#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid;
    char *msg;

    printf("\nDemonstration of Process Creation!");

    // Create a child process 
    pid = fork();

    if (pid < 0) {
        printf("\nProcess could not be created! Exiting!");
        exit(-1);
    }

    // This statement will be executed by both parent and child process after fork()

    // Initialise msg as per the value of pid 
    msg = (pid > 0) ? "\nGreetings from Parent! Hai!!!" : "\nGreetings from Child! Hai!!!";

    if (pid == 0) {
        printf("\nChild process!!!");
        printf("%s", msg);
        printf("\nProcess id is %d", getpid());
        printf("\nProcess id of parent is %d\n", getppid());
    }

    if (pid > 0) {
        printf("\nParent process!");
        printf("\nProcess id is %d", getpid());
        printf("%s", msg);
        printf("\nProcess id of shell (parent of the current process) is %d\n", getppid());
    }

    return 0;
}
