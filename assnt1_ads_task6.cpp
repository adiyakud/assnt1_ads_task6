// assnt1_ads_task6.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
// Task 6

#include <iostream>
using namespace std;

int moves = 0;

void hanoi(int n, char from, char to, char helper)
{
	if (n == 0) {
		return;
	}
		

	hanoi(n - 1, from, helper, to);
	cout << "disk " << n << " : " << from << " -> " << to << endl;
	moves++;
	hanoi(n - 1, helper, to, from);
}

int main()
{
    cout << "Enter a number" << endl;
	int n;
	cin >> n;
	hanoi(n, 'A', 'C', 'B');
	cout << "Total moves: " << moves << endl;

	return 0;
}
