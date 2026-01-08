#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void clearScreen() {
    system("cls");
}


void printHeader() {
    clearScreen();
    printf("=================================================\n");
    printf("           NUMBER GUESSING GAME                \n");
    printf("=================================================\n");
    printf("       Test your luck and logic!               \n");
    printf("=================================================\n\n");
}


int getDifficulty() {
    int choice;
    printf("Select Difficulty Level:\n");
    printf("1. Easy   (20 Attempts)\n");
    printf("2. Medium (15 Attempts)\n");
    printf("3. Hard   (10 Attempts)\n");
    printf("4. Exit\n");
    printf("\nEnter your choice (1-4): ");
    
    
    while (scanf("%d", &choice) != 1 || choice < 1 || choice > 4) {
       
        while(getchar() != '\n');
        printf("Invalid input. Please enter a number between 1 and 4: ");
    }
    return choice;
}

void playGame(int maxAttempts) {
    int secretNumber, guess;
    int attempts = 0;
    int won = 0;

    
    secretNumber = (rand() % 100) + 1;

    printHeader();
    printf("I have selected a number between 1 and 100.\n");
    printf("You have %d attempts to guess it.\n\n", maxAttempts);

    while (attempts < maxAttempts) {
        printf("Attempt %d/%d - Enter your guess: ", attempts + 1, maxAttempts);
        
        if (scanf("%d", &guess) != 1) {
            while(getchar() != '\n'); 
            printf("Please enter a valid number.\n");
            continue;
        }

        attempts++;

        if (guess == secretNumber) {
            won = 1;
            break;
        } else if (guess > secretNumber) {
            printf("-> Too High! Try a smaller number.\n\n");
        } else {
            printf("-> Too Low! Try a larger number.\n\n");
        }
    }

    printf("\n=================================================\n");
    if (won) {
        printf("CONGRATULATIONS! You guessed the number %d in %d attempts!\n", secretNumber, attempts);
    } else {
        printf("GAME OVER! You ran out of moves.\n");
        printf("The correct number was: %d\n", secretNumber);
    }
    printf("=================================================\n");
}

int main() {
    int difficultyChoice;
    int maxMoves;
    int playAgain;

     generator
    srand(time(NULL));

    do {
        printHeader();
        difficultyChoice = getDifficulty();

        switch (difficultyChoice) {
            case 1:
                maxMoves = 20;
                break;
            case 2:
                maxMoves = 15;
                break;
            case 3:
                maxMoves = 10;
                break;
            case 4:
                printf("\nExiting Game... Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice, defaulting to Easy.\n");
                maxMoves = 20;
        }

        playGame(maxMoves);

        printf("\nDo you want to play again? (1 for Yes, 0 for No): ");
        scanf("%d", &playAgain);

    } while (playAgain == 1);

    printf("\nThanks for playing! Goodbye.\n");
    return 0;
}
