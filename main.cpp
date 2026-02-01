#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));  // Initialize random seed
    int randomNumber = rand() % 100 + 1;  // Generate random number between 1 and 100
    int guess;

    cout << "Lets play a guessing game, where you guess my favorite number between 1 and 100 "<< endl;
    

    while (true) {
        cout << "Enter your guess: ";
        while (!(cin >> guess)) {  // Input validation
            cin.clear();  
            cin.ignore(INT_MAX, '\n');  // Discard invalid input
            cout << "Invalid input. Please enter a number between 1 and 100: ";
        }

        if (guess < 1 || guess > 100) {
            cout << "Please enter a number between 1 and 100." << endl;
            continue;
        }

        if (guess > randomNumber) {
            cout << "Too high. Try again." << endl;
        }
        else if (guess < randomNumber) {
            cout << "Too low. Try again." << endl;
        }
        else {
            cout << "Congratulations! You figured out my number!" << endl;
            break;
        }
    }

    return 0;
}