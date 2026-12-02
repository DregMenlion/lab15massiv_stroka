#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <windows.h>
#include <string.h>
#include <ctype.h>
int main() {
	setlocale(LC_ALL, "Russian_Russia.1251");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	char str[200];
	printf("Введите предложение: ");
	fgets(str, 200, stdin);
	int len = strlen(str);
	int letter = 0;
	int count = 0;
	for (int i = 0; i <= len; i++)
	{
		if (isalpha((unsigned char)str[i]))
		{
			letter++;
		}
		else
		{
			if (letter == 2)
			{
				count++;
			}

			letter = 0;
		}
	}


	printf("Ваше предложение: %s", str);
	printf("Слов из 2 букв: %d", count);

	return 0;
}