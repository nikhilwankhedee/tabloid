#include <stdio.h>
#include <string.h>


void edit_line(char* buffer, int current_line) {
    // Modifies the specified line inside the buffer in-place
    // NOTE: buffer is assumed to be newline-delimited text

    for (int i = 0; i < current_line; i++) {
         buffer = strchr(buffer, '\n') + 1;
    }


    char* line_end = strchr(buffer, '\n');
    char saved[1024] = {0}; // Temporary storage to preserve text after the edited line
    strcpy(saved, line_end);
    scanf("%s", buffer);
    strcpy(buffer + strlen(buffer), saved);
}

void main( int argc, char** argv ) {
    FILE* f = fopen(argv[1], "r");
    char buffer[1024] = {0};
    fread(buffer, 1, 1024, f);
    fclose(f);
    printf("Contents:\n%s\n", buffer);
    int current_line = 1;
    scanf("%d", &current_line);
    edit_line(buffer, current_line);
    f = fopen(argv[1], "w");
    fwrite(buffer, 1, strlen(buffer), f);
    fclose(f);
}
