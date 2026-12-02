#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

int* create_array1(int a, int b)
{
	//статический массив (на автоматической памяти)
	int arr[10];

	for (size_t i = 0; i < 10; ++i)
	{
		arr[i] = rand() % (b - a + 1) + a;
	}

	return arr;
}

int* create_array2(size_t n, int a, int b)
{
	int* arr = new int[n];

	for (size_t i = 0; i < n; ++i)
	{
		arr[i] = rand() % (b - a + 1) + a;
	}

	return arr;
}

int* create_copy(const int* original, size_t n)
{
	int* clone = new int[n];
	for (size_t i = 0; i < n; ++i)
	{
		clone[i] = original[i];
	}
	return clone;
}

void insert(int** arr, size_t* n, int x) {
	int* arr2 = new int[*n + 1];
	for (size_t i = 0; i < *n; ++i)
	{
		arr2[i] = (*arr)[i];
	}
	arr2[*n] = x;

	delete[](*arr);

	(*arr) = arr2;

	++(*n);
}

void insert(int*& arr, size_t& n, int x) {
	int* arr2 = new int[n + 1];
	for (size_t i = 0; i < n; ++i)
	{
		arr2[i] = arr[i];
	}
	arr2[n] = x;

	delete[](arr);

	arr = arr2;

	++n;
}

void print_array(const int* arr, size_t n, int width = 3)
{
	for (size_t i = 0; i < n; ++i)
	{
		std::cout << std::setw(width) << arr[i] << " ";
	}
	std::cout << std::endl;
}

int main()
{
	srand(time(nullptr));

	//при возврате статического массива мы всегда(!) допускаем ошибку
	int* a = create_array1(-5, 12); //a - висячий указатель
	print_array(a, 10);

	//возврат динамического массива:
	size_t n = 10;
	int* b = create_array2(n, -5, 12);

	//int* c = b; //НЕ КОПИРОВАНИЕ МАССИВА

	int* c = create_copy(b, n);

	b[0] = 100;
	std::cout << "b: ";
	print_array(b, n);
	std::cout << "c: ";
	print_array(c, n);

	insert(b, n, -9);
	std::cout << "b: ";
	print_array(b, n);

	delete[] b;
	delete[] c;

	return 0;
}