#include <iostream>
#include <cstdlib>  // for rand() and srand()
#include <ctime>    // for time()

using namespace std;

int main() {
    // Seed the random number generator
    srand(time(0));

    // Generate a secret number between 1 and 100
    int secretNumber = rand() % 100 + 1;
    int guess = 0;
    int attempts = 0;

    cout << "?? Welcome to the Number Guessing Game!" << endl;
    cout << "I have picked a number between 1 and 100." << endl;
    cout << "Try to guess it!" << endl << endl;

    // Game loop
    while (guess != secretNumber) {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > secretNumber) {
            cout << "Too High!" << endl;
        } else if (guess < secretNumber) {
            cout << "Too Low!" << endl;
        } else {
            cout << "?? Congratulations! You guessed the number!" << endl;
            cout << "Number of attempts: " << attempts << endl;
        }
    }

    return 0;
}
