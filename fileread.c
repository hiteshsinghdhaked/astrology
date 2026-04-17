#include <stdio.h>
int main(char filename[]) {
    FILE *fp;
    int ch;
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("this file is not open");
        return 1;
    }
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    fclose(fp);
    return 0;
}
