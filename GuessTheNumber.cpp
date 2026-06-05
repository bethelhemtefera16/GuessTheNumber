#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

using namespace std;

// Function to get a valid integer from the user
int getValidInt() {
    int num;

    while (true) {
        cin >> num;

        if (cin.fail()) {
            // Clear error flag
            cin.clear();

            // Ignore invalid input
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Invalid input. Please enter a valid number: ";
        } else {
            // Clear buffer
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            return num;
        }
    }
}

int main() {

    // Seed random number generator
    srand(time(0));

    cout << "\n\t\t\tWelcome to Guess The Number Game!" << endl;

    cout << "You have to guess a number between 1 and 100." << endl;
    cout << "You'll have limited choices based on the level you choose." << endl;
    cout << "Good Luck!" << endl;

    while (true) {

        cout << "\nEnter the difficulty level" << endl;

        cout << "1 for Easy!" << endl;
        cout << "2 for Medium!" << endl;
        cout << "3 for Difficult!" << endl;
        cout << "0 for Ending the Game!" << endl;

        int difficultyChoice;

        cout << "\nEnter your choice: ";
        difficultyChoice = getValidInt();

        // End game
        if (difficultyChoice == 0) {
            cout << "\nThanks for playing! Goodbye!" << endl;
            break;
        }

        int chances;

        // Set chances based on difficulty
        if (difficultyChoice == 1) {
            chances = 10;
            cout << "\nEasy Mode Selected!" << endl;
        }
        else if (difficultyChoice == 2) {
            chances = 7;
            cout << "\nMedium Mode Selected!" << endl;
        }
        else if (difficultyChoice == 3) {
            chances = 5;
            cout << "\nDifficult Mode Selected!" << endl;
        }
        else {
            cout << "\nInvalid choice! Please select 0, 1, 2, or 3." << endl;
            continue;
        }

        // Generate secret number
        int secretNumber = 1 + (rand() % 100);

        int playerChoice;
        int choicesLeft = chances;

        cout << "\nYou have " << chances
             << " choices for finding the secret number between 1 and 100."
             << endl;

        for (int i = 1; i <= chances; i++) {

            cout << "\nEnter your guess: ";
            playerChoice = getValidInt();

            // Check if player guessed correctly
            if (playerChoice == secretNumber) {

                cout << "\nWell played! You won!" << endl;
                cout << playerChoice << " is the secret number." << endl;

                cout << "\nThanks for playing!" << endl;
                cout << "Play the game again with us!" << endl;

                break;
            }
            else {

                cout << "\nNope, " << playerChoice
                     << " is not the right number." << endl;

                if (playerChoice > secretNumber) {
                    cout << "The secret number is smaller than the number you chose."
                         << endl;
                }
                else {
                    cout << "The secret number is greater than the number you chose."
                         << endl;
                }

                choicesLeft--;

                cout << choicesLeft << " choices left." << endl;

                // Player loses
                if (choicesLeft == 0) {

                    cout << "\nYou couldn't find the secret number." << endl;

                    cout << "The secret number was: "
                         << secretNumber << endl;

                    cout << "You lose!!" << endl;

                    cout << "\nPlay the game again to win!" << endl;
                }
            }
        }
    }

    return 0;
}