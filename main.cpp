#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int selectDifficulty(int &choicesLeft)
{
    int choice;
    do
        {
        cout << "Enter the difficulty level:\n";
        cout << "1 for easy!\t 2 for medium!\t 3 for difficult!\t 0 for ending the game!\n";
        cout << "Enter the number: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                choicesLeft = 10;
                cout << "\nYou have 10 choices for finding the secret number between 1 and 100.\n\n";
                break;
            case 2:
                choicesLeft = 7;
                cout << "\nYou have 7 choices for finding the secret number between 1 and 100.\n\n";
                break;
            case 3:
                choicesLeft = 5;
                cout << "\nYou have 5 choices for finding the secret number between 1 and 100.\n\n";
                break;
            case 0:
                cout << "\nThanks for playing...\n";
                return 0;
            default:
                cout << "\nWrong choice, Enter a valid choice (0, 1, 2, 3).\n\n";
        }
    }
    while (choice < 1 || choice > 3);
    return choice;
}

void playGuessGame(int secretNum, int choicesLeft)
{
    int userGuess = 0;

    while (choicesLeft > 0)
        {
        cout << "Enter the number: ";
        cin >> userGuess;

        if (userGuess == secretNum)
            {
            cout << "Well played! You won, " << secretNum << " is the secret number\n";
            cout << "\t\t\tThanks for playing....\n";
            cout << "Play the game again with us!!\n";
            return;
        }
        else
        {
            cout << "Nope, " << userGuess << " is not the right number\n";
            if (userGuess > secretNum)
            {
                cout << "The secret number is smaller than the number you have chosen\n";
            } else
            {
                cout << "The secret number is greater than the number you have chosen\n";
            }
            choicesLeft--;
            cout << choicesLeft << " choices left.\n\n";
        }
    }

    cout << "Game Over. The secret number was " << secretNum << ".\n";
}

int main()
{
    srand(time(0));

    int secretNum = rand() % 100 + 1;
    int choicesLeft = 0;

    cout << "\t\t\t{Guess the Number Game}\n\n";
    cout << "Welcome to GuessTheNumber game!\n";
    cout << "You have to guess a number between 1 and 100. You'll have limited choices based on the level you choose. Good Luck!\n\n";

    int level = selectDifficulty(choicesLeft);
    if (level == 0)
        {
        return 0;
    }

    playGuessGame(secretNum, choicesLeft);

    return 0;
}
