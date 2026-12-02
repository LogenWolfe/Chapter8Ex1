// Name: Logen N. Wolfe
// Date: 8/2/2026
// Program: Chapter 8 Exercise 1
// Description: This program will accept up to 20 integer test scores in the range of 0 to 100 from the user and store them in an array. 
// Then main should report how many perfect scores were entered (i.e., scores of 100), using a value-returning countPerfect function to help it.

#include <iostream>
using namespace std;

int countPerfect(int scores[], int size);





const int numberofscores = 5;



int main()
{
	cout << "Welcome to Logen's Perfect Test Score Counter!" << endl;
    int scores[numberofscores];
	for (int i = 0; i < numberofscores; i++)
	{
		cout << "Let's see those scores!" << endl;
		cin >> scores[i];
		
	}
	int perfectscores;
	perfectscores = countPerfect(scores, numberofscores);
	if (perfectscores == 0)
	{
		cout << "NO perfect scores?! You REALLY gotta lock in.." << endl;
	}
	else if(perfectscores == 5)
	{
		cout << "ALL PERFECT SCORES?! Sheesh, you deserve a break.." << endl;
	}
	else if (perfectscores > 1)
	{
		cout << "Looks like the scores you entered had " << perfectscores << " perfect scores!" << endl;
	}
	
	
}

int countPerfect(int scores[], int size)
{
	int perfectscores = 0;
	for (int count = 0; count < numberofscores; count++)
	{if (scores[count] == 100)
		
			perfectscores++;
		}
	return perfectscores;
} 
	