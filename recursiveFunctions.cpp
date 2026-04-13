#include "recursiveFunctions.h"
#include <iostream>

/*
Name: Ashley Ball
Date: 4/13/2026
Purpose: Calculates factorial, fibonnaci number, sum of digits, and solves the tower of hanoi, for some reason
Assignment Name: Lab Activites: Recursion
*/

//The actual code
//Just copied the explanations from recursiveFunctions.h and pasted them here too



/**
 * @brief Calculates the factorial of a non-negative integer recursively.
 * @param n The number.
 * @return n! (n factorial)
 */
long long factorial(int n)
{
	if (n == 0 || n == 1)
		return 1;
	return n * factorial(n - 1);
}


/**
 * @brief Calculates the nth Fibonacci number recursively.
 * @param n The position in the sequence (0-indexed).
 * @return The Fibonacci number at position n.
 */
int fibonacci(int n)
{
	if (n == 0)
		return 0;
	if (n == 1)
		return 1;
	return fibonacci(n - 1) + fibonacci(n - 2);
}


/**
 * @brief Calculates the sum of the digits of a non-negative integer recursively.
 * @param n The number.
 * @return The sum of its digits.
 */
int sumDigits(int n)
{
	if (n < 10)
		return n;
	return (n % 10) + sumDigits(n / 10);
}


/**
 * @brief Solves the Tower of Hanoi puzzle recursively.
 *
 * Prints the steps required to move n discs from a source peg
 * to a destination peg using an auxiliary peg.
 *
 * @param n The number of discs.
 * @param source The source peg (e.g., 'A').
 * @param auxiliary The auxiliary peg (e.g., 'B').
 * @param destination The destination peg (e.g., 'C').
 */
void towerOfHanoi(int n, char source, char auxiliary, char destination)
{
	if (n == 1) {
		std::cout << "Move disc 1 from " << source << " to " << destination << std::endl;
		return;
	}

	towerOfHanoi(n - 1, source, destination, auxiliary);
	std::cout << "Move disc " << n << " from " << source << " to " << destination << std::endl;
	towerOfHanoi(n - 1, auxiliary, source, destination);
}
