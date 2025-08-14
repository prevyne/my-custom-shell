#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>

/**
 * main - The main entry poin of my shell
 * 
 * return: Always 0 (Success)
 */

int main (void) {
    char *line = NULL;
    size_t len = 0;
    ssize_t read;

    while (1) /* The REPL Loop */
    {
        printf("$ ");
        read = getline(&line, &len, stdin);

        if(read == -1) /* Handle EOF */
        {
            printf("\n");
            break;
        }

        printf("%s", line);
    }

    free(line);
    return(0);
}