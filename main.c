#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/types.h>
#include <errno.h>

int main(void) {
    pid_t chpid = fork();

    if (chpid == -1) perror("fork!");

    if (chpid == 0) {
        printf("I am childish %d\n", getpid());
    } else {
        printf("I am old and parental\n");
    }

    return 0;
}
