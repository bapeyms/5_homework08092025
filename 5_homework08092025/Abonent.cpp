#include "Abonent.h"
#include <iostream>
using namespace std;

Abonent::Abonent()
{
	fullname = nullptr;
	homeNumber = nullptr;
	workNumber = nullptr;
	mobileNumber = nullptr;
	info = nullptr;
}
Abonent::Abonent(const char* i)
{
	info = new char[strlen(i) + 1];
	strcpy_s(info, strlen(i) + 1, i);
}
Abonent::Abonent(const char* m, const char* i) :Abonent(i)
{
	mobileNumber = new char[strlen(m) + 1];
	strcpy_s(mobileNumber, strlen(m) + 1, m);
}
Abonent::Abonent(const char* w, const char* m, const char* i) :Abonent(m, i)
{
	workNumber = new char[strlen(w) + 1];
	strcpy_s(workNumber, strlen(w) + 1, w);
}
Abonent::Abonent(const char* h, const char* w, const char* m, const char* i) :Abonent(w, m, i)
{
	homeNumber = new char[strlen(h) + 1];
	strcpy_s(homeNumber, strlen(h) + 1, h);
}
Abonent::Abonent(const char* f, const char* h, const char* w, const char* m, const char* i) :Abonent(h, w, m, i)
{
	fullname = new char[strlen(f) + 1];
	strcpy_s(fullname, strlen(f) + 1, f);
}

const char* Abonent::GetFullname()
{
	return fullname;
}
const char* Abonent::GetHomeNumber()
{
	return homeNumber;
}
const char* Abonent::GetWorkNumber()
{
	return workNumber;
}
const char* Abonent::GetMobileNumber()
{
	return mobileNumber;
}
const char* Abonent::GetInfo()
{
	return info;
}

void Abonent::SetFullname(const char* f)
{
	delete[] fullname;
	fullname = new char[strlen(f) + 1];
	strcpy_s(fullname, strlen(f) + 1, f);
}
void Abonent::SetHomeNumber(const char* h)
{
	delete[] homeNumber;
	homeNumber = new char[strlen(h) + 1];
	strcpy_s(homeNumber, strlen(h) + 1, h);
}
void Abonent::SetWorkNumber(const char* w)
{
	delete[] workNumber;
	workNumber = new char[strlen(w) + 1];
	strcpy_s(workNumber, strlen(w) + 1, w);
}
void Abonent::SetMobileNumber(const char* m)
{
	delete[] mobileNumber;
	mobileNumber = new char[strlen(m) + 1];
	strcpy_s(mobileNumber, strlen(m) + 1, m);
}
void Abonent::SetInfo(const char* i)
{
	delete[] info;
	info = new char[strlen(i) + 1];
	strcpy_s(info, strlen(i) + 1, i);
}

Abonent::~Abonent()
{
	delete[] fullname;
	delete[] homeNumber;
	delete[] workNumber;
	delete[] mobileNumber;
	delete[] info;
}


