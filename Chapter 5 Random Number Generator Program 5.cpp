/* Program File Name: Chapter5. Random Number Guessing Program
Programmer: Autayshia Jones-Meekins
Date: 12/08/2025
Requirements:
Write a program that generates a random number and asks the user to guess what the number is. 
If the user’s guess is higher than the random number, the program should display “Too high, try again.” 
If the user’s guess is lower than the random number, the program should display “Too low, try again.” 
The program should use a loop that repeats until the user correctly guesses the random number. 
Make the program keep a count of the number of guesses the user makes. When the user correctly guesses the 
random number, the program should display the number of guesses.
*/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	srand(time(0));

	int number = rand() % 100 + 1;
	int guess = 0;
	int count = 0;

	while (guess != number)
	{
		cout << "Enter your guess: ";
		cin >> guess;
		count++;

		if (guess > number)
			cout << "Too high. Try again. \n";
		else if (guess < number)
			cout << "Too low. Try again. \n";
	}

	cout << "Correct! You have guessed the number in " << count << " attempts. \n";

	return 0;
}