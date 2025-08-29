#include <stdio.h>

int main() {
    FILE *fp;

    // Write to file
    fp = fopen("example.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    fprintf(fp, "Hello, this is a File I/O example in C.\n");
    fclose(fp);

    // Read from file
    fp = fopen("example.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    char buffer[100];
    printf("Reading from file:\n");
    while (fgets(buffer, 100, fp) != NULL) {
        printf("%s", buffer);
    }

    fclose(fp);
    return 0;
}
