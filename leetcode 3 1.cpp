#include <stdio.h>
#include <ctype.h>
#include <string.h>

void removeLowercase(char s[]) {
    int j = 0; // index for the result
    for (int i = 0; i < strlen(s); i++) {
        if (!islower(s[i])) { // keep if not lowercase
            s[j++] = s[i];
        }
    }
    s[j] = '\0'; // terminate the string
}

int main() {
    char s[] = "IceCreAm";

    removeLowercase(s);

    printf("Output: %s\n", s);

    return 0;
}

