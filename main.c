#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];
    int hasUpper = 0, hasLower = 0;
    int hasDigit = 0, hasSpecial = 0;

    printf("Enter a password: ");
    scanf("%s", password);

    int length = strlen(password);

    for (int i = 0; i < length; i++) {
        if (isupper(password[i]))
            hasUpper = 1;
        else if (islower(password[i]))
            hasLower = 1;
        else if (isdigit(password[i]))
            hasDigit = 1;
        else
            hasSpecial = 1;
    }

    printf("\nPassword Analysis:\n");
    printf("Length: %d\n", length);

    if (length >= 8 && hasUpper && hasLower && hasDigit && hasSpecial)
        printf("Strength: Strong\n");
    else if (length >= 6 && (hasUpper || hasLower) && hasDigit)
        printf("Strength: Medium\n");
    else
        printf("Strength: Weak\n");

    return 0;
}
