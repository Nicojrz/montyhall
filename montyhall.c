#include <stdlib.h>
#include <stdio.h>
#include <time.h>

#define MAX 3
#define MIN 1

typedef struct Game {
	int winner;
	int chosen;
	int opened;
} Game;

int randint(int min, int max);

int main(int argc, char* argv[])
{
	int i, j;
	srand(time(NULL));
	
	int f = 0;
	int n = atoi(argv[1]);
	double res = 0.0;
	
	Game* games = (Game*)malloc(n * sizeof(Game));
	for(i = 0; i<n; i++)
	{
		games[i].winner = randint(MIN, MAX);	
		games[i].chosen = randint(MIN, MAX);
		games[i].opened = 0;
		do {
			games[i].opened = randint(MIN, MAX);
		} while (games[i].opened == games[i].winner || games[i].opened == games[i].chosen);
	}

	for(i = 0; i<n; i++)
	{
		int temp = games[i].chosen;
		
		do {
			games[i].chosen = randint(MIN, MAX);
		} while (games[i].chosen == games[i].opened || games[i].chosen == temp);
	
		if(games[i].chosen == games[i].winner)
			f++;
	}
	
	res = (double)f / n;
	
	printf("# Casos favorables : [%d]\n# Casos totales : [%d]\nCociente : [%1.6f]", f, n, res);
	
	free(games);
	
	return 0;
}

int randint(int min, int max)
{
	return (rand() % (max - min + 1)) + min;
}