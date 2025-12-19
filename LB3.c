/*
*/LAB8/*
#include <stdio.h>
#include <conio.h>
#define _USE_MATH_DEFINES
#include <math.h>
#include <time.h>
#include <stdlib.h>
#include <locale.h>
#define n 5
#define m 12
void main(void)
{
	srand(time(NULL));
	setlocale(LC_ALL, "rus");

	int mas[n][m];
	int i, j, num;
	float sum = 0.0;

	for (i = 0; i < n; i++)
	{
		printf("\n");
		for (j = 0; j < m; j++)
		{
			mas[i][j] = rand() % 50;
			printf("%i \t", mas[i][j]);
		}
		printf("\n");
	}
	
	printf("\n Введите номер месяца");
	scanf_s("%i", &num);
	
	switch (num)
	{
	case 1:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][0];
		}
		printf("\nСр.Зарплата за январь: %.2f", sum / n);
		break;
	case 2:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][1];
		}
		printf("\nСр.Зарплата за февраль: %.2f", sum / n);
		break;
	case 3:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][2];
		}
		printf("\nСр.Зарплата за март: %.2f", sum / n);
		break;
	case 4:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][3];
		}
		printf("\nСр.Зарплата за апрель: %.2f", sum / n);
		break;
	case 5:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][4];
		}
		printf("\nСр.Зарплата за май: %.2f", sum / n);
		break;
	case 6:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][5];
		}
		printf("\nСр.Зарплата за июнь: %.2f", sum / n);
		break;
	case 7:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][6];
		}
		printf("\nСр.Зарплата за июль: %.2f", sum / n);
		break;
	case 8:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][7];
		}
		printf("\nСр.Зарплата за август: %.2f", sum / n);
		break;
	case 9:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][8];
		}
		printf("\nСр.Зарплата за сентябрь: %.2f", sum / n);
		break;
	case 10:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][9];
		}
		printf("\nСр.Зарплата за октябрь: %.2f", sum / n);
		break;
	case 11:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][10];
		}
		printf("\nСр.Зарплата за ноябрь: %.2f", sum / n);
		break;
	case 12:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][11];
		}
		printf("\nСр.Зарплата за декабрь: %.2f", sum / n);
		break;
	default:
		printf("\nНеверный номер месяца");
		break;
	}
	_getch();
}
*/
/*
#include <stdio.h>
#include <conio.h>
#define _USE_MATH_DEFINES
#include <math.h>
#include <time.h>
#include <stdlib.h>
#include <locale.h>
#define n 5
#define m 5
void main(void)
{
	srand(time(NULL));
	setlocale(LC_ALL, "rus");

	int mas[n][m];
	int i, j, maxi, num;
	
	for (i = 0; i < n; i++)
	{
		printf("\n");
		for (j = 0; j < m; j++)
		{
			mas[i][j] = rand() % 50;
			printf("%i \t", mas[i][j]);
		}
		printf("\n");
	}

	printf("\nВведите номер столбца");
	scanf_s("%i", &num);
	if (num <= m)
	{
		maxi = 0;
		for (i = 0; i < n; i++)
		{
			if (mas[i][num] >= mas[maxi][num])
				maxi = i;
		}
		printf("\nМаксимальный элемент %i в строке:%i",mas[maxi][num],maxi+1);
	}
	else
		printf("\nНеверный номер столбца");
	_getch();
}
*/
/*
#include <stdio.h>
#include <conio.h>
#define _USE_MATH_DEFINES
#include <math.h>
#include <time.h>
#include <stdlib.h>
#include <locale.h>
#define n 10
#define m 12
void main(void)
{
	srand(time(NULL));
	setlocale(LC_ALL, "rus");

	int mas[n][m];
	int i, j, s=0;
	double sum;

	printf("\n Введите сумму");
	scanf_s("%lf", &sum);

	for (i = 0; i < n; i++)
	{

		for (j = 0; j < m; j++)
		{
			mas[i][j] = rand() % 50;
			printf("%i \t", mas[i][j]);
		}
		printf("\n");
	}
	
	for (i = 0; i < n; i++)
	{

		for (j = 0; j < m; j++)
		{
			if (j == 8)
				s += mas[i][j];
		}
		
	}
	printf("\n Доход за сеньтябрь: %i", s);
	
	if (s>sum)
		printf("\n Доход за сеньтябрь превысил %.3lf", sum);
	else
		printf("\n Доход за сеньтябрь не превысил %.3lf", sum);

	_getch();
}
*/
#include <stdio.h>
#include <conio.h>
#define _USE_MATH_DEFINES
#include <math.h>
#include <time.h>
#include <stdlib.h>
#include <locale.h>
#define n 5
#define m 5
void main(void)
{
	srand(time(NULL));
	setlocale(LC_ALL, "rus");

	int mas[n][m];
	int i, j, min, num, fl = 0;

	for (i = 0; i < n; i++)
	{
		printf("\n");
		for (j = 0; j < m; j++)
		{
			mas[i][j] = rand() % 50;
			printf("%i \t", mas[i][j]);
		}
		printf("\n");
	}

	printf("\nВведите номер столбца");
	scanf_s("%i", &num);
	if (num <= m)
	{
		min = mas[0][num];
		for (i = 0; i < n; i++)
		{
			if (fl == 0)
			{
				if (mas[i][num] < min)
					min = mas[i][num];
				else
					fl++;
			}
			else
				break;

		}
		if (fl > 0)
		{
			printf("\nПоследовательность не упорядоченна");
			printf("\nнарушающий элемент :%i", mas[i][num]);
			printf("\nКоординаты: (%i;%i)", i, num);
		}
		else
			printf("\nПоследовательность упорядоченна");

	}
	else
		printf("\nНеверный номер столбца");
	_getch();
}
//TTJTJTJTJTJTJTJTJJT