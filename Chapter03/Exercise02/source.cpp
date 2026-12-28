// Converts from miles to kilometers.
#include "../../std_lib_facilities.h"

int main()
{
	cout << "Please enter a distance in miles:\n";
	double distance{ 0.0 };
	cin >> distance;

	cout << distance << " miles are " << distance * 1.609 << " kilomters.\n";

	return 0;
}