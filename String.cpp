// #include <iostream>
// using namespace std;

// int main() {
//     char str[] = {'a', 'b', 'c', '\0'};

//     cout << str << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     char str[100];
//     cout << "enter char array : ";
//     cin >> str;

//     cout << "output : " << str << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     char str[6];

//     cout << "enter char array : ";
//     cin.getline(str, 6);

//     for(char ch : str) {
//         cout << ch << " ";
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main() {
//     char str[] = "apna college";    // ch arr se us ki str ki length 
//     int len = 0;

//     for(int i=0; i<str[i] != '\0'; i++) {
//         len++;
//     }
//     cout << "length of string : " << len << endl; 
//     return 0;
// }


// #include <iostream>
// #include <string>     // how to create a str
// using namespace std;

// int main() {
//     string str1 = "apna";
//     string str2 = "college";

//     string str3 = str1 + str2;

//     cout << str3 << endl;
//     return 0;
// }


// #include <iostream>
// #include <string>     
// using namespace std;

// int main() {
//     string str;

//     cin >> str;  //get input in str(if space occur it stop to take input)

//     cout << "output : " << str << endl;
//     return 0;
// }


// #include <iostream>
// #include <string>     
// using namespace std;

// int main() {
//     string str;

//     getline(cin, str);  //get input in str(overcome cin problem)
//     cout << "output : " << str << endl;
//     return 0;
// }


// #include <iostream>
// #include <string>
// using namespace std;

// int main() {
//     string str = "apna college.";

//     for(int i=0; i<str.length(); i++) { //0 se length tak loop chala kr print kre
//         cout << str[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }


// #include <iostream>
// #include <string>     
// using namespace std;

// int main() {
//     string str = "apna college";

//     for(char ch : str) { //for each loop se char print krva sakte hai
//         cout << ch << " ";
//     }
//     cout << endl;
//     return 0;
// }


#include <iostream>
#include <string>     
using namespace std;

int main() {
    string str = "apna college";

    //reverse(str.begin(), str.end());
    cout << str << endl;
    return 0;
}