#include "main.h"

/**
 * print_triangle - prints a triangle, followed by a new line
 * @size: the size of the triangle
 *
 * Return: Nothing
 */
void print_triangle(int size)
{
	int row, col;

	if (size <= 0)
	{
		_putchar('\n');
		return;
	}
	row = 1;
	while (row <= size)
	{
		col = 1;
		while (col <= size - row)
		{
			_putchar(' ');
			col++;
		}
		col = 0;
		while (col < row)
		{
			_putchar('#');
			col++;
		}
		_putchar('\n');
		row++;
	}
}
