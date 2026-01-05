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
	
	printf("\n Ââåäèòå íîìåð ìåñÿöà");
	scanf_s("%i", &num);
	
	switch (num)
	{
	case 1:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][0];
		}
		printf("\nÑð.Çàðïëàòà çà ÿíâàðü: %.2f", sum / n);
		break;
	case 2:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][1];
		}
		printf("\nÑð.Çàðïëàòà çà ôåâðàëü: %.2f", sum / n);
		break;
	case 3:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][2];
		}
		printf("\nÑð.Çàðïëàòà çà ìàðò: %.2f", sum / n);
		break;
	case 4:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][3];
		}
		printf("\nÑð.Çàðïëàòà çà àïðåëü: %.2f", sum / n);
		break;
	case 5:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][4];
		}
		printf("\nÑð.Çàðïëàòà çà ìàé: %.2f", sum / n);
		break;
	case 6:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][5];
		}
		printf("\nÑð.Çàðïëàòà çà èþíü: %.2f", sum / n);
		break;
	case 7:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][6];
		}
		printf("\nÑð.Çàðïëàòà çà èþëü: %.2f", sum / n);
		break;
	case 8:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][7];
		}
		printf("\nÑð.Çàðïëàòà çà àâãóñò: %.2f", sum / n);
		break;
	case 9:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][8];
		}
		printf("\nÑð.Çàðïëàòà çà ñåíòÿáðü: %.2f", sum / n);
		break;
	case 10:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][9];
		}
		printf("\nÑð.Çàðïëàòà çà îêòÿáðü: %.2f", sum / n);
		break;
	case 11:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][10];
		}
		printf("\nÑð.Çàðïëàòà çà íîÿáðü: %.2f", sum / n);
		break;
	case 12:
		sum = 0.0;
		for (i = 0; i < n; i++)
		{
			sum += mas[i][11];
		}
		printf("\nÑð.Çàðïëàòà çà äåêàáðü: %.2f", sum / n);
		break;
	default:
		printf("\nÍåâåðíûé íîìåð ìåñÿöà");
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

	printf("\nÂâåäèòå íîìåð ñòîëáöà");
	scanf_s("%i", &num);
	if (num <= m)
	{
		maxi = 0;
		for (i = 0; i < n; i++)
		{
			if (mas[i][num] >= mas[maxi][num])
				maxi = i;
		}
		printf("\nÌàêñèìàëüíûé ýëåìåíò %i â ñòðîêå:%i",mas[maxi][num],maxi+1);
	}
	else
		printf("\nÍåâåðíûé íîìåð ñòîëáöà");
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

	printf("\n Ââåäèòå ñóììó");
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
	printf("\n Äîõîä çà ñåíüòÿáðü: %i", s);
	
	if (s>sum)
		printf("\n Äîõîä çà ñåíüòÿáðü ïðåâûñèë %.3lf", sum);
	else
		printf("\n Äîõîä çà ñåíüòÿáðü íå ïðåâûñèë %.3lf", sum);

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

	printf("\nÂâåäèòå íîìåð ñòîëáöà");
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
			printf("\nÏîñëåäîâàòåëüíîñòü íå óïîðÿäî÷åííà");
			printf("\níàðóøàþùèé ýëåìåíò :%i", mas[i][num]);
			printf("\nÊîîðäèíàòû: (%i;%i)", i, num);
		}
		else
			printf("\nÏîñëåäîâàòåëüíîñòü óïîðÿäî÷åííà");

	}
	else
		printf("\nÍåâåðíûé íîìåð ñòîëáöà");
	_getch();
}
//TTJTJTJTJTJTJTJTJJT

