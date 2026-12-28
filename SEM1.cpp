
#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_USERS 50
#define MAX_LENGTH 100

struct PasswordCheck
{
    char username[50];
    char password[MAX_LENGTH];
    int length;
    int hasUppercase;
    int hasLowercase;
    int hasDigit;
    int hasSpecial;
    int score;
    char strength[20];
};

int main()
{
    struct PasswordCheck users[MAX_USERS];
    int n, i, j;

    printf("Enter number of users: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX_USERS)
    {
        printf("Invalid number of users!");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter username: ");
        scanf("%49s", users[i].username);

        printf("Enter password: ");
        scanf("%99s", users[i].password);

        users[i].length = strlen(users[i].password);

        users[i].hasUppercase = 0;
        users[i].hasLowercase = 0;
        users[i].hasDigit = 0;
        users[i].hasSpecial = 0;
        users[i].score = 0;

        for (j = 0; j < users[i].length; j++)
        {
            if (isupper((unsigned char)users[i].password[j]))
                users[i].hasUppercase = 1;

            else if (islower((unsigned char)users[i].password[j]))
                users[i].hasLowercase = 1;

            else if (isdigit((unsigned char)users[i].password[j]))
                users[i].hasDigit = 1;

            else if (ispunct((unsigned char)users[i].password[j]))
                users[i].hasSpecial = 1;
        }

        if (users[i].length >= 8)
            users[i].score++;

        if (users[i].hasUppercase)
            users[i].score++;

        if (users[i].hasLowercase)
            users[i].score++;

        if (users[i].hasDigit)
            users[i].score++;

        if (users[i].hasSpecial)
            users[i].score++;

        if (users[i].score <= 2)
            strcpy(users[i].strength, "Weak");

        else if (users[i].score <= 4)
            strcpy(users[i].strength, "Medium");

        else
            strcpy(users[i].strength, "Strong");

        printf("\nPassword Score: %d/5", users[i].score);
        printf("\nPassword Strength: %s\n", users[i].strength);

        printf("\nMissing criteria:\n");

        if (users[i].length < 8)
            printf("- Minimum 8 characters\n");

        if (!users[i].hasUppercase)
            printf("- Uppercase letter\n");

        if (!users[i].hasLowercase)
            printf("- Lowercase letter\n");

        if (!users[i].hasDigit)
            printf("- Digit\n");

        if (!users[i].hasSpecial)
            printf("- Special character\n");
    }

    printf("\n========== SUMMARY REPORT ==========\n");

    for (i = 0; i < n; i++)
    {
        printf("\nUsername: %s", users[i].username);
        printf("\nScore: %d/5", users[i].score);
        printf("\nStrength: %s\n", users[i].strength);
    }

    return 0;
}


