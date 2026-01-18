#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

#define CAPTCHA_LENGTH 4

int main() {
    char charset[] = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
    char captcha[CAPTCHA_LENGTH + 1];
    int charsetLength = sizeof(charset) - 1;

    srand(time(0)); // Seed random number generator

    for (int i = 0; i < CAPTCHA_LENGTH; i++) {
        int index = rand() % charsetLength;
        captcha[i] = charset[index];
    }
    captcha[CAPTCHA_LENGTH] = '\0'; // Null-terminate the string

    printf("Generated CAPTCHA: %s\n", captcha);

    // Optional verification
    char input[CAPTCHA_LENGTH + 1];
    printf("Enter CAPTCHA: ");
    scanf("%4s", input);

    if (strcmp(captcha, input) == 0) {
        printf("CAPTCHA Verified Successfully!\n");
    } else {
        printf("Incorrect CAPTCHA. Try again.\n");
    }

    return 0;
}
