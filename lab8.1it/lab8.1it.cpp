#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string.h>
using namespace std;


bool containsNoOrOn(const char* s)
{
	for(int i = 0;s[i + 1] != '\0'; i++)
	{ 
		if (s[i] == 'n' && s[i + 1] == 'o')
		{
			return true;
		}
		if (s[i] == 'o' && s[i + 1] == 'n')
		{
			return true;
		}
	}
	return false;
}
char* replaceNoWithStars(char* s)
{
	size_t len = strlen(s);

	char* temp = new char[len * 2 + 1];

    int i = 0;
	int j = 0;

	while (i < len)
	{
		if (i + 1 < len && s[i] == 'n' && s[i + 1] == 'o')
		{
			temp[j] = '*';
			j++;
			temp[j] = '*';
			j++;
			temp[j] = '*';
			j++;
			i = i + 2;
		}
		else
		{
			temp[j] = s[i];
			j++;
			i++;
		}
	}
	temp[j] = '\0';

	strcpy(s, temp);
	delete[] temp;
	return s;
}

int main()
{
	char s[101];

	cout << "Vvedit ryadok:" << endl;
	cin.getline(s, 101);

	if (containsNoOrOn(s))
	{
		cout << "V ryadky ye 'no' abo 'on'" << endl;
	}
	else
	{
		cout << "V ryadky nema 'no' abo 'on'" << endl;
	}

	replaceNoWithStars(s);

	cout << "Modufikovanui ryadok:  " << s << endl;

	return 0;
} 
