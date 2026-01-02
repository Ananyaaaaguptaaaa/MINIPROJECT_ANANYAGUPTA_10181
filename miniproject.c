#include <stdio.h>
// Ananya Gupta
// 10181
// output:
// Prime Guess Game (No Random)
// Guess the number between 1 and 50

// Enter your guess: 44
// Hint: Try smaller number
// Hint: Number is PRIME
// Hint: Number is ODD

// Enter your guess: 5
// Hint: Try bigger number
// Hint: Number is PRIME
// Hint: Number is ODD

// Enter your guess: 13
// Hint: Try bigger number
// Hint: Number is PRIME
// Hint: Number is ODD

// Enter your guess: 17
// Correct!
// Attempts: 4
// Score: 60
int isPrime(int num) {
    if (num <= 1)
        return 0;

    for (int i = 2; i * i <= num; i++) {
    if (num % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int secret = 17;   // Fixed number instead of random
    int guess;
    int score = 100;
    int attempts = 0;

    printf(" Prime Guess Game (No Random)\n");
    printf("Guess the number between 1 and 50\n");

    while (1) {
        printf("\nEnter your guess: ");
        scanf("%d", &guess);

        if (guess < 1 || guess > 50) {
            printf(" Invalid input! Enter 1 to 50 only.\n");
            continue;
        }

        attempts++;
        score -= 10;

        if (guess == secret) {
            printf("\n Correct!\n");
            printf("Attempts: %d\n", attempts);
            printf("Score: %d\n", score);
            break;
        }

        if (guess > secret)
            printf("Hint: Try smaller number\n");
        else
            printf("Hint: Try bigger number\n");

        if (isPrime(secret))
            printf("Hint: Number is PRIME\n");
        else
            printf("Hint: Number is NOT PRIME\n");

        if (secret % 2 == 0)
            printf("Hint: Number is EVEN\n");
        else
            printf("Hint: Number is ODD\n");
    }

    return 0;
}


     