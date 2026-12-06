#include <stdio.h>

int main() { // Standard C uses int main() instead of void main()
    char alpha;
    printf("Enter any alphabet (it will continue up to z/Z):\n");
    scanf(" %c", &alpha); // Space before %c ignores accidental leading spaces/newlines

    if (alpha >= 'A' && alpha <= 'Z') {
        for (char c = alpha + 1; c <= 'Z'; c++) {
            printf("%c\n", c);
        }
    } 
    else if (alpha >= 'a' && alpha <= 'z') {
        for (char c = alpha + 1; c <= 'z'; c++) {
            printf("%c\n", c);
        }
    } 
    else {
        printf("---------------Enter a-z or A-Z--------------\n");
    }

    return 0;
}
