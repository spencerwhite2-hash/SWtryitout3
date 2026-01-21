/*
Make a program where you enter the height of a pyramid
and the program will print out that pyramid.

For example, if I was to type 5, it would show
     *
    * *
   * * *
  * * * *
* * * * * *

If I was to type 3 it would show
   *
  * *
* * * *

*/
using namespace std;
#include <iostream>

int main() {
	std::cout << "Enter the height of the pyramid: ";
	int height;
	std::cin >> height;

	for (int row = 1; row <= height; row++) {
		for (int space = 1; space <= height - row; space++) {
			cout << " ";
		}

		for (int star = 1; star <= row; star++) {
			cout << "* ";
		}
		cout << endl;
	}
	return 0;
}