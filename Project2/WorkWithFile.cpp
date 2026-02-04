#include "WorkWithFile.h"

void WorkWithFile::Read()
{
	ifstream readFile(filename);
	string line;
	cout << "- GIVEN TEXT -" << endl;
	while (getline(readFile, line))
	{
		cout << line << endl;
	}
	cout << endl;
}

void WorkWithFile::LowerCase()
{
	ifstream lowerCaseFile(filename);

}
