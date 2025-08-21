#include "stdafx.h"
#include <iostream>
#include <stdio.h>
#include <stdlib.h>
#include <string>

using namespace std;


void print_pyramid(int* ar, int n, int i) {
	int s = (int)log2(i + 1);
	if (i == 0) {
		std::cout << s << "  root  " << ar[i] << std::endl;
	}
	else if ((i % 2 != 0) && (i != 0)) {
		std::cout << s << "  left( " << ar[(i - 1) / 2] << " )  " << ar[i] << std::endl;
	}
	else if ((i % 2 == 0) && (i != 0)) {
		std::cout << s << "  right( " << ar[(i - 2) / 2] << " )  " << ar[i] << std::endl;
	}

}

void Left(int* Arr, int& l, int& L) {
	int left = (l * 2) + 1;
	int s = (int)log2(l + 1) + 1;
	if (l * 2 + 1 < L) {
		std::cout << "ОK! " << std::endl;
		std::cout << "Вы находитесь здесь: " << s << "  left (" << Arr[l] << ")  " << Arr[left] << std::endl;
		l += l;
	}
	else {
		std::cout << "Ошибка! Отсутствует левый потомок " << std::endl;
		l = l / 2;
		s -= 1;
		left = (l * 2) + 1;
		std::cout << "Вы находитесь здесь: " << s << "  left (" << Arr[l] << ")  " << Arr[left] << std::endl;
	}
}

void right(int* Arr1, int& m, int& M) {
	int right = (m * 2) + 2;
	int s = (int)log2(m + 1) + 1;
	if ((m * 2) + 3 < M) {
		std::cout << "ОK! " << std::endl;
		std::cout << "Вы находитесь здесь: " << s << "  right (" << Arr1[m] << ")  " << Arr1[right] << std::endl;
		m += m + 1;
	}
	else {
		std::cout << "Ошибка! Отсутствует правый потомок " << std::endl;
		m = m / 2 - 1;
		s -= 1;
		right = (m * 2) + 2;
		std::cout << "Вы находитесь здесь: " << s << "  right (" << Arr1[m] << ")  " << Arr1[right] << std::endl;
	}
}

void perent(int* Arr2, int& o, int& O) {

	int s = (int)log2(o);
	int lr = o / 2;
	o = o / 2;
	if (o < 0) {
		s = 2 ^ s;
		std::cout << "Ошибка! Отсутствует родитель " << std::endl;
		std::cout << "Вы находитесь здесь: " << 0 << "  root " << Arr2[lr] << std::endl;
	}
	else if ((o * 2 + 2) % 2 == 0 && (o != 0) && (o * 2 + 2 != 0)) {
		if (o % 2 == 0) {
			std::cout << "ОK! " << std::endl;
			std::cout << "Вы находитесь здесь: " << s << "  right (" << Arr2[o] << ")  " << Arr2[lr] << std::endl;
			o--;
			lr = lr - 2;
			s--;
		}
		else if (o % 2 != 0) {
			s = 2 ^ s;
			std::cout << "ОK! " << std::endl;
			std::cout << "Вы находитесь здесь: " << s << "  left (" << Arr2[o] << ") " << Arr2[lr] << std::endl;
			o--;
			lr = lr - 1;
			s--;
		}
	}
	else if ((o * 2 + 1) % 2 != 0 && (o != 0) && (o * 2 + 1 != 0)) {
		if (o % 2 == 0) {
			std::cout << "ОK! " << std::endl;
			std::cout << "Вы находитесь здесь: " << s << "  right (" << Arr2[o] << ") " << Arr2[lr] << std::endl;
			o--;
			lr = lr - 2;
			s--;
		}
		else if (o % 2 != 0) {
			std::cout << "ОK! " << std::endl;
			std::cout << "Вы находитесь здесь: " << s << "  left (" << Arr2[o] << ") " << Arr2[lr] << std::endl;
			o--;
			lr = lr - 1;
			s--;
		}
	}
	else if (o = 0 && (o * 2 + 1 != 0)) {
		std::cout << "ОK! " << std::endl;
		std::cout << "Вы находитесь здесь: " << s << "  root  " << Arr2[o] << std::endl;
	}
}

int main()
{
	setlocale(LC_ALL, "russian");
	std::string kom;
	int N = 10;
	int* arr = new int[N] { 16, 11, 9, 10, 5, 6, 8, 1, 2, 4 };
	for (int j = 0; j < N; j++) {
		print_pyramid(arr, N, j);
	}
	std::cout << "Вы находитесь здесь: " << 0 << "  root  " << arr[0] << std::endl;
	for (int k = 0; k < N - 1; k++) {
		std::cout << "Введите команду (up, left, right, exit):  ";
		std::cin >> kom;
		std::cout << std::endl;
		if (kom == "up") {
			perent(arr, k, N);
		}
		else if (kom == "left") {
			Left(arr, k, N);
		}
		else if (kom == "right") {
			right(arr, k, N);
		}
		else if (kom == "exit") { exit(k); }
		else  if (kom != "exit" && kom != "left" && kom != "right" && kom != "up") {
			std::cout << "Ошибка! Неправильная команда" << std::endl;
			k = k - 1;
		}
	}
	for (int i = N; i <= N - 1 > 0; --i) {
		std::cout << "Введите команду (up, left, right, exit):  ";
		std::cin >> kom;
		std::cout << std::endl;
		if (kom == "up") {
			perent(arr, i, N);
		}
	}

	delete[] arr;
}