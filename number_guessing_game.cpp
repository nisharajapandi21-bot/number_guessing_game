
#include <iostream>
#include <random>
#include <limits>
using namespace std;

int main() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(1, 100);

    int bestScore = numeric_limits<int>::max();
    char playAgain;

    do {
        int secretNumber = dist(gen);
        int guess;
        int attempts = 0;

        cout << "\n===== NUMBER GUESSING GAME =====\n";
        cout << "Guess a number between 1 and 100!\n";

        while (true) {
            cout << "Enter your guess: ";

            if (!(cin >> guess)) {
                cout << "Invalid input! Enter a number.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            if (guess < 1 || guess > 100) {
                cout << "Please enter a number between 1 and 100.\n";
                continue;
            }

            attempts++;

            if (guess > secretNumber) {
                cout << "Too High!\n";
            }
            else if (guess < secretNumber) {
                cout << "Too Low!\n";
            }
            else {
                cout << "Correct! You won!\n";
                cout << "Total attempts: " << attempts << '\n';

                if (attempts < bestScore) {
                    bestScore = attempts;
                    cout << "New Best Score!\n";
                }

                break;
            }
        }

        cout << "Best Score: " << bestScore << " attempts\n";
        cout << "Play again? (y/n): ";
        cin >> playAgain;

        while (playAgain != 'y' && playAgain != 'Y' &&
               playAgain != 'n' && playAgain != 'N') {
            cout << "Please enter y or n: ";
            cin >> playAgain;
        }

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "Thanks for playing!\n";

    return 0;
}
