#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int FindThirdComma(char* S)
{
	int comma_count = 0, pos = 0;
	char* t = S;

	while ((t = strchr(t, ',')))
	{
		comma_count++;
		if (comma_count == 3)
			return static_cast<int>(t - S);
		t++;
	}
	return -1;
}

char* Change(char* S)
{
	char t[202];
	t[0] = '\0';

	char* p;
	int pos1 = 0, pos2 = 0;

	while ((p = strchr(S + pos1, ',')))
	{
		pos2 = static_cast<int>(p - S);
		strncat(t, S + pos1, pos2 - pos1);
		strcat(t, "**");
		pos1 = pos2 + 1;
	}

	strcat(t, S + pos1);
	strcpy(S, t);
	return S;
}

int main()
{
	char str[101];
	cout << "Enter string(with commas): ";
	cin.getline(str, 100);

	int index = FindThirdComma(str);
	if (index != -1)
		cout << "Index of the third comma: " << index << endl;
	else
		cout << "String contains less than three commas." << endl;

	Change(str);
	cout << "Modified string: " << str << endl;

	return 0;
}
