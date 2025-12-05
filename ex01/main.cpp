#include "Span.hpp"
#include <iostream>
#include <cstdlib>

int main()
{
	Span sp = Span(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);

	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;

	// Test avec 10000 nombres
	Span big(10000);
	std::srand(time(NULL));
	for (int i = 0; i < 10000; i++)
		big.addNumber(rand());

	std::cout << big.shortestSpan() << std::endl;
	std::cout << big.longestSpan() << std::endl;

	return 0;
}
