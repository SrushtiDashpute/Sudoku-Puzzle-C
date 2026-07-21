# Sudoku-Puzzle-C
#include<stdio.h>
#define N 9
int isSafe(int grid[N][N], int row, int col, int num)
{
    int x, y;
	for (x = 0; x < N; x++)
		if (grid[row] [x] == num)
			return 0;
	for (x = 0; x < N; x++)
		if (grid[x] [col] == num)
			return 0;
	int startRow = row - row % 3;
	int startCol = col - col % 3;
	for (x = 0; x < 3; x++)
	{
		for (y = 0; y < 3; y++)
		{
			if (grid[startRow + x] [startCol + y] == num)
				return 0;
		}
	}
	return 1;
}
int solveSudoku(int grid[N] [N])
{
	int row, col, num;
	for (row = 0; row < N; row++)
	{
		for (col = 0; col < N; col++)
		{
			if (grid[row] [col] == 0)
			{
				for (num = 1; num <= 9; num++)
				{
					if (isSafe(grid, row, col, num))
					{
						grid[row] [col] = num;
						if (solveSudoku(grid))
							return 1;
						grid[row] [col] = 0;
					}
				}
				return 0;
			}
		}
	}
	return 1;
}
void printGrid(int grid[N] [N])
{
	int i, j;
	for (i = 0; i < N; i++)
	{
		for (j = 0; j < N; j++)
		{
			printf("%d ", grid[i] [j]);
		}
		printf("\n");
	}
}
int main()
{
	int grid[N] [N];
	int i, j;
	printf("Enter the Sudoku puzzle(use 0 for empty cells):\n");
	for (i = 0; i < N; i++)
	{
		for (j = 0; j < N; j++)
		{
			scanf("%d", &grid[i] [j]);
		}
	}
	if (solveSudoku(grid))
	{
		printf("\nsolved Sudoku:\n");
		printGrid(grid);
	}
	else
	{
		printf("No solution exists.\n");
	}
	return 0;
}
A C program that generates and displays a Sudoku puzzle, allowing users to solve it through a console-based interface.
