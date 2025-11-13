/*
*Carter Pride
* Professor Schaffner
* Write a program that generates a random number and asks the user to guess what the number is. If the user’s guess is higher than the random number, the program should display “Too high, try again.” If the user’s guess is lower than the random number, the program should display “Too low, try again.” The program should use a loop that repeats until the user correctly guesses the random number. Make the program keep a count of the number of guesses the user makes. When the user correctly guesses the random number, the program should display the number of guesses.
Hint - Review the Random Numbers.pptx file on the Canvas assignment to remember how to use the random library to generate random numbers. 
*11/2025
*/

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
	srand(static_cast<unsigned int>(time(0)));

	int secretNumber = rand() % 100 + 1, guess, guessCount = 0;

	cout << " I have chosen a number between 1 and 100." << endl;
	cout << " Try to guess the number!" << endl;

    do {
        cout << "Enter your guess: ";
        cin >> guess;
        ++guessCount;

        if (guess > secretNumber) {
            cout << " Too high, guess again." << endl;
        }
        else if (guess < secretNumber) {
            cout << " Too low, guess again." << endl;
        }
        else {
            cout << " Nice Job! You guessed the number in "
                << guessCount << " guesses." << endl;
        }
    } 
    while (guess != secretNumber);

	
	return 0;
}

