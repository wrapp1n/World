#include <iostream> //cpp standard
#include <conio.h> //c standard


using namespace std;

//**********
//*        *
//*        *
//*        *
//*        *
//*        *
//*        *
//*        *
//*        * 
//**********

bool bIsRunning = true;

int PlayerX = 1;
int PlayerY = 1;
char PlayerShape = 'P';

int World[10][10] =
{
	{1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 1, 1, 1, 1, 1, 1, 1, 1, 1}
};

//사상(Mapping)
char Sprites[10] = { ' ', '*', };

int KeyCode;

void Input()
{
	//Input
	KeyCode = _getch();
}

void Process()
{
	//Process
	if (KeyCode == 'w')
	{
		if (World[PlayerY - 1][PlayerX] != 1)
		{
			PlayerY--;
		}

	}
	else if (KeyCode == 's')
	{

		if (World[PlayerY + 1][PlayerX] != 1)
		{
			PlayerY++;
		}

	}
	else if (KeyCode == 'a')
	{

		if (World[PlayerY][PlayerX - 1] != 1)
		{
			PlayerX--;
		}

	}
	else if (KeyCode == 'd')
	{
		if (World[PlayerY][PlayerX + 1] != 1)
		{
			PlayerX++;
		}

	}
	else if (KeyCode == 'q')
	{
		bIsRunning = false;
	}
}

void Render()
{
	//Render();
	system("cls");
	for (int Y = 0; Y < 10; ++Y)
	{
		for (int X = 0; X < 10; ++X)
		{
			if (PlayerX == X && PlayerY == Y)
			{
				cout << PlayerShape;
			}
			else //other
			{
				cout << Sprites[World[Y][X]]; //그림으로 바꾸기
			}

		}
		cout << endl;
	}
}

int main()
{

	//frame, deltaseconds
	while (bIsRunning)
	{
		Input();
		Process();
		Render();
	}

	return 0;
}