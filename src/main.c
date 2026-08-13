#include <stdio.h>
#include <string.h>

int main(void) {
    setbuf(stdout, NULL);

    while (1) {
        printf("$ ");

        char command[1024];

        if (fgets(command, sizeof(command), stdin) == NULL) {
            break;
        }

        command[strcspn(command, "\n")] = '\0';

        if (strcmp(command, "exit") == 0) {
            return 0;
        }

        if (strncmp(command, "echo ", 5) == 0) {
            printf("%s\n", command + 5);
        }
    }

    return 0;
}