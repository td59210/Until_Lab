#include <iostream>
#include <functional>
#include <cassert>

using namespace std;

int until(int x, function<int(int)> f, function<bool(int)> g) {
	while (!g(x)) {
		x = f(x);
	}
	return x;
	cout << "\n";
}

int doubleNum(int x) {
	return x * 2; 
}

int squareNum(int x) {
	return x * x;
}

int addFour(int x) {
	return x + 4;
}

int subFour(int x) {
	return x - 4;
}

bool negativeNum(int x) {
	return x < 0; 
}

bool greater_than_100(int x) {
	return x > 100;
}

int main() {

	//example from assignment
	assert(until(1, doubleNum, greater_than_100) == 128);

	//subtract 4 until negative
	assert(until(10, subFour, negativeNum) == -2);

	//square until > 100
	assert(until(2, squareNum, [](int x) { return x > 100; }) == 256);

	cout << "All tests passed\n";


}