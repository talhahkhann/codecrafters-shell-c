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
        else if (strncmp(command, "echo ", 5) == 0) {
            printf("%s\n", command + 5);
        }
        else if (
            strncmp(command, "type ", 5) == 0 )
            
         {
          if((strcmp(command + 5, "echo") == 0 ||
             strcmp(command + 5, "exit") == 0 || strcmp(command + 5, "type") == 0)){
            printf("%s is a shell builtin\n", command + 5);
             }else{
              printf("%s: command not found\n", command + 5);
             }
        }
        else {
            printf("%s: command not found\n", command);
        }
    }

    return 0;
}