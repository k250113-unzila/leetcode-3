#include <stdio.h>
#include <string.h>
#include <stdbool.h>

// Function to check if a string is palindrome
bool isPalindrome(char str[]) {
    int n = strlen(str);
    for (int i = 0; i < n / 2; i++) {
        if (str[i] != str[n - i - 1]) {
            return false;
        }
    }
    return true;
}

int main() {
    char words[][20] = {"abc", "car", "ada", "racecar", "cool"};
    int n = sizeof(words) / sizeof(words[0]);

    for (int i = 0; i < n; i++) {
        if (isPalindrome(words[i])) {
            printf("Output: \"%s\"\n", words[i]);
            return 0; // Stop at the first palindromic word
        }
    }

    printf("Output: No palindrome found\n");
    return 0;
}

