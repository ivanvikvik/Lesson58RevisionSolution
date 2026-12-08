#include "test.h"

void test01() {
	int count = 30;
	int marks[]{ 5, 4, 4, 5, 3, 4, 3, 4, 5, 3, 4, 4, 3, 4, 4, 3, 5, 3, 3, 4, 5, 5, 5, 5, 4, 5, 5, 5, 2, 5 };
	double expected[]{ 3.4, 23.3, 33.3, 40 };
	print_test(marks, count, expected, "test01");
}

void test02() {
	int count = 4;
	int marks[]{ 5, 4, 3, 2 };
	double expected[]{ 25.0, 25.0, 25.0, 25.0 };
	print_test(marks, count, expected, "test02");
}

void test03() {
	int count = 4;
	int marks[]{ 5, 5, 5, 5 };
	double expected[]{ 0.0, 0.0, 0.0, 100.0 };
	print_test(marks, count, expected, "test03");
}

void test04() {
	int count = 4;
	int marks[]{ 4, 4, 4, 4 };
	double expected[]{ 0.0, 0.0, 100.0, 0.0 };
	print_test(marks, count, expected, "test04");
}

void test05() {
	int count = 4;
	int marks[]{ 3, 3, 3, 3 };
	double expected[]{ 0.0, 100.0, 0.0, 0.0 };
	print_test(marks, count, expected, "test05");
}

void test06() {
	int count = 4;
	int marks[]{ 2, 2, 2, 2 };
	double expected[]{ 100.0, 0.0, 0.0, 0.0 };
	print_test(marks, count, expected, "test06");
}

void test07() {
	int count = 4;
	int marks[]{ 3, 4, 4, 5 };
	double expected[]{ 0.0, 25.0, 50.0, 25.0 };
	print_test(marks, count, expected, "test07");
}

void test08() {
	int count = -1;
	int marks[]{0};
	double expected[]{ 0 };
	print_test(marks, count, expected, "test08");
}

void run_all_tests() {
	cout << "\033[1;36mTOTAL 21 tests:\n\033[1;33m";
	print_line();
	cout << "\033[0m";

	test01();
	test02();
	test03();
	test04();
	test05();
	test06();
	test07();
	test08();
}