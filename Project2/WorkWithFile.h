#pragma once
#include <iostream>
#include <string>
#include <cctype>
#include <fstream>
using namespace std;

class WorkWithFile
{
	string filename;
public:
	WorkWithFile(string f) :filename(f){}
	void Read();
	void LowerCase();
};

