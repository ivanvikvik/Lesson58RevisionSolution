#include "util.h"

void print_line() {
	cout << "---------------------------------------------------------------------" << endl;
}

string convert(int* marks, int count) {
	if (count <= 0) {
		return "";
	}

	string s = to_string(*marks);

	for (int i = 1; i < count; i++)
	{
		s += " " + to_string(*(marks + i));
	}

	return s;
}

string convert_statistics(double* stats) {
	string s = "{ " + to_string(2) + " mark - " + to_string(*stats) + "%";

	for (int i = 1; i < MARK_NUMBER; i++)
	{
		s += ", " + to_string(i + 2) + " mark - " + to_string(*(stats + i)) + "%";
	}

	s += " }";

	return s;
}

void print_test(int* marks, int count, double* expected, string test_name) {
	double* actual = get_mark_statistics(marks, count);

	bool result = true;

	if (marks != nullptr && expected != nullptr && count > 0) {

		for (int i = 0; i < MARK_NUMBER; i++)
		{
			if (*(actual + i) != *(expected + i)) {
				result = false;
				break;
			}
		}

	}
	else {
		result = false;
	}

	cout << test_name << " - " << (result ? "completed successfully. Well DONE!!!\033[1;32m [PASS]"
		: "was not running successfully. ERROR!\033[1;31m [FAIL]") << endl;

	cout << "\033[0m";

	if (!result && count > 0) {
		cout << "Current marks: " << convert(marks, count) << endl;
		cout << "Your mark statistics: " << convert_statistics(actual) << endl;
		cout << "Expected mark statistics: " << convert_statistics(expected) << endl;
	}

	cout << "\033[1;33m";
	print_line();
	cout << "\033[0m";
}