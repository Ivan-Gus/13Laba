#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int main() {
	system("chcp 1251");
	system("cls");
	setlocale(LC_ALL, "RUS");
	char str[100];
	int i = 0;
	int j = 0;
	int n = 1;
	printf("введите строку: ");
	fgets(str, sizeof(str), stdin);
	int len = 0;
	while (str[len] != '\0' && str[len] != '\n') {
		len++; //удаляем символ новой строки
	}
	for (i = 0; str[i] != '\0'; i++) {
		if (str[i] == ' ') {
			str[j] = str[i];
			j++;
			n = 1;
		}
		else {
			if (n) {
				n = 0;
			}
			else {
				str[j] = str[i];
				j++;
			}
		}
	}
		printf("Результат: %s \n", str);
	return 0;
}