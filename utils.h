#include "stdlib.h"
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

inline int cal(const string &a) {
  return (a[0] - '0') * 7 + (a[1] - '0') * 9 + (a[2] - '0') * 10 +
         (a[3] - '0') * 5 + (a[4] - '0') * 8 + (a[5] - '0') * 4 +
         (a[6] - '0') * 2 + (a[7] - '0') * 1 + (a[8] - '0') * 6 +
         (a[9] - '0') * 3 + (a[10] - '0') * 7 + (a[11] - '0') * 9 +
         (a[12] - '0') * 10 + (a[13] - '0') * 5 + (a[14] - '0') * 8 +
         (a[15] - '0') * 4 + (a[16] - '0') * 2;
}

inline char s(const string &a) {
  int k = cal(a) % 11;
  if (k == 0)
    return '1';
  else if (k == 1)
    return '0';
  else if (k == 2)
    return 'X';
  else
    return '0' + 12 - k;
}

inline bool isNumber(const string &str) {
  for (int i = 0; i < str.length() - 1; i++)
    if (!isdigit(str[i]))
      return false;
  if ((isdigit(str[str.length() - 1])) || str[str.length() - 1] == 'X')
    return true;
  else
    return false;
}

inline bool isID(string &number) {
  do {
    if (18 == number.length() && isNumber(number))
      if (number[17] == s(number))
        return true;
      else
        return false;
    else
      cout << "输入格式不正确,请重新输入：" << endl;
  } while (cin >> number);
  return false;
}

inline vector<string> split(string str, string token) {
  vector<string> result;
  while (str.size()) {
    int index = str.find(token);
    if (index != string::npos) {
      result.push_back(str.substr(0, index));
      str = str.substr(index + token.size());
      if (str.size() == 0)
        result.push_back(str);
    } else {
      int index = str.find("\r");
      if (index != string::npos) {
        result.push_back(str.substr(0, index));
      } else {
        result.push_back(str);
      }
      str = "";
    }
  }
  return result;
}

inline float CalculatePoints(float amount) { return (amount / 100.0); }
