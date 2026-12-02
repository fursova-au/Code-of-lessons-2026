/*

#include <iostream>
#include <iomanip>

//рассматриваем реализацию задания #6.2

void read_line(int* mas, size_t n)
{
	for (size_t i = 0; i < n; ++i)
	{
		std::cin >> mas[i];
	}
}

void print_local_max(const int* mas, size_t n)
{
	for (size_t i = 1; i < n - 1; ++i)
	{
		if (mas[i - 1] < mas[i] && mas[i] > mas[i + 1])
		{
			std::cout << "Local max in " << i + 1 << std::endl;
		}
	}
}

void read_table1(int (*arr)[10], size_t n, size_t m)
{
	for (size_t i = 0; i < n; ++i)
	{
		read_line(arr[i], m);
	}
}

void read_table2(int (*arr)[10], size_t n, size_t m)
{
	for (size_t i = 0; i < n; ++i)
	{
		for (size_t j = 0; j < m; ++j)
		{
			std::cin >> arr[i][j];
		}
	}
}

void print_table(const int (*arr)[10], size_t n, size_t m)
{
	for (size_t i = 0; i < n; ++i)
	{
		for (size_t j = 0; j < m; ++j)
		{
			std::cout << std::setw(5) << arr[i][j];
		}

		std::cout << std::endl;
	}
}

void print_column_sum(const int (*arr)[10], size_t n, size_t m)
{
	for (size_t j = 0; j < m; ++j)
	{
		int sum = 0;

		for (size_t i = 0; i < n; ++i)
		{
			sum += arr[i][j];
		}

		std::cout << std::setw(5) << sum;
	}
	std::cout << std::endl;
}

int main()
{
	if (1)
	{
		int arr[100];
		size_t size;

		std::cout << "EXC. 1 \n";
		std::cout << "Enter size: \n";
		std::cin >> size;
		std::cout << "Enter " << size << " elements: \n";
		read_line(arr, size);

		print_local_max(arr, size);

		size_t NOT_A_POS = -1;
		for (size_t i = size - 1; i != NOT_A_POS; --i)
		{
			std::cout << arr[i] << " ";
		}
	}

	if (0)
	{
		std::cout << "EXC. 2 \n";
		int matr[10][10];
		size_t str, col;

		std::cout << "Enter amount of strings: \n";
		std::cin >> str;

		std::cout << "Enter amount of columns: \n";
		std::cin >> col;

		std::cout << "Enter elements of matrix: \n";
		read_table1(matr, str, col);

		std::cout << "\nMatrix:\n";
		print_table(matr, str, col);
		std::cout << "-------------------\n";
		std::cout << "Sum of columns:\n";
		print_column_sum(matr, str, col); //*

		// * не очень хороший вариант функции: 
		// т.к. она совмещает две задачи - посчитать и распечатать
	}

	return 0;
}

*/