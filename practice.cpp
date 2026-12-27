// #include <iostream>
// using namespace std;

// int sumOfArray(int arr[], int sz) {
//     int sum = 0;
//     for(int i=0; i<sz; i++) {
//         sum += arr[i];
//     }
//     return sum;
// }

// int productOfArray(int arr[], int sz) {
//     int product = 1;
//     for(int i=0; i<sz; i++) {
//         product *= arr[i];
//     } 
//     return product;
// }


// int main() {

//     int sz;
//     cout << "Enter the number of elements : ";
//     cin >> sz;


//     int arr[sz];
//     cout << "Enter the elements : ";
//     for(int i=0; i<sz; i++) {
//         cin >> arr[i];
//     }

//     cout << "Sum : " << sumOfArray(arr, sz) << endl;
//     cout << "Product : " << productOfArray(arr, sz) << endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// void swapMaxMin(int arr[], int sz) {
//     int maxIndex = 0, minIndex =0;
//     for(int i=0; i<sz; i++) {
//         if(arr[i] > arr[maxIndex]){
//             maxIndex = i;
//         }
//         if(arr[i] < arr[minIndex]) {
//             minIndex = i;
//         }
//     }
//     int temp = arr[maxIndex];
//     arr[maxIndex] = arr[minIndex];
//     arr[minIndex] = temp;
// }

// int main(){ 
//     int arr[] = {12, 45, 7, 89, 23};
//     int sz = sizeof(arr) / sizeof(arr[0]);

//     swapMaxMin(arr, sz);

//     cout << "Array after swapping max and min elements : \n";
//     for(int i=0; i<sz; i++){
//         cout << arr[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }


// #include <iostream>
// #include <vector>
// using namespace std;

// bool isPossible(vector<int> &arr, int n, int m, int maxAllowedTime) {
//     int painter = 1, time = 0;
//     for(int i=0; i<n; i++) {
//         if(time + arr[i] <= maxAllowedTime) {
//            time += arr[i]; 
//         } else {
//             painter++;
//             time = arr[i];
//         }
//     }
//     return painter <= m;
// }

// int minTimeToPaint(vector<int> &arr, int n, int m) {
//     int sum = 0, maxVal = INT16_MIN;
//     for(int i=0; i<n; i++) {
//         sum += arr[i];
//         maxVal = max(maxVal, arr[i]);
//     }
//     int st = maxVal, end = sum, ans = -1;
//     while(st <= end) {
//         int mid = st + (end-st)/2;

//         if(isPossible(arr, n, m, mid)) {
//             ans = mid;
//             end = mid-1;
//         } else {
//             st = mid+1;
//         }
//     }
//     return ans;
// }

// int main() {
//     vector<int> arr = {40, 30, 10, 20};
//     int n = 4, m = 2;

//     cout << minTimeToPaint(arr, n, m) << endl;
//     return 0;
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// bool isPossible(vector<int> &arr, int n, int m, int maxAllowedTime) {
//     int painter = 1, time = 0;
//     for(int i=0; i<n; i++) {
//         if(time + arr[i] <= maxAllowedTime) {
//             time += arr[i];
//         } else {
//             painter++;
//             time = arr[i];
//         }
//     }
//     return painter <= m;
// }

// int minTimeToPaint(vector<int> &arr, int n, int m) {
//     int sum = 0, maxVal = INT16_MIN;
//     for(int i=0; i<n; i++) {
//         sum += arr[i];
//         maxVal = max(maxVal, arr[i]);
//     }
//     int st = maxVal, end = sum, ans = -1;
//     while(st <= end) {
//         int mid = st + (end-st)/2;
//         if(isPossible(arr, n, m, mid)) {
//             ans = mid;
//             end = mid-1;
//         } else {
//             st = mid+1;
//         }
//     }
//     return ans;
// }

// int main() {
//     vector<int> arr = {40, 30, 10, 20};
//     int n = 4, m = 2;

//     cout << minTimeToPaint(arr, n, m) << endl;
//     return 0;
// }


// #include <iostream>
// using namespace std;

// void printNum(int n) {
//     if(n == 1) {
//         cout << "1\n";
//         return ;
//     }

//     cout << n << " ";
//     return printNum(n-1);
// }
// int main() {
//     printNum(4);
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int numSum(int n) {
//     if(n == 1) {
//         return 1;
//     }

//     return n + numSum(n-1);
// }
// int main() {
//     cout << numSum(4) << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Node {
// public:

//     int data;
//     Node* next;  

//     Node(int val) {
//         data = val;
//         next = NULL;
//     }
// };

// class List {
//     Node* head;
//     Node* tail;

// public:
//     List() {
//         head = tail = NULL;
//     }
//     void push_front(int val) {
//         Node* newNode = new Node(val);

//         if(head == NULL) {
//             head = tail = newNode;
//             return;
//         } else {
//             newNode->next = head;
//             head = newNode;
//         }
//     }
//     void push_back(int val) {
//         Node* newNode = new Node(val);

//         if(head == NULL) {
//             head = tail = newNode;
//             return;
//         } else {
//             tail->next = newNode;
//             tail = newNode;
//         }
//     }

    
//     void printLL() {
//         Node* temp = head;

//         while(temp != NULL) {
//             cout << temp->data << " ";
//             temp = temp->next;

//         }
//         cout << "NULL" << endl;
//     }
// };


// int main() {
//     List ll;

//     ll.push_front(1);
//     ll.push_front(2);
//     ll.push_front(3);

//     ll.push_back(4);
    
//     ll.printLL();
// }


// #include <iostream>
// using namespace std;

// class Node {
// public :
    
//     int data;
//     Node* next;

//     Node(int val) {
//         data = val;
//         next = NULL;
//     }
// };

// class List {
//     Node* head;
//     Node* tail;

// public :
//     List() {
//         head = tail = NULL;
//     }

//     void push_front(int val) {
//         Node* newNode = new Node(val);

//         if(head == NULL) {
//             head = tail = newNode;
//             return;
//         } else {
//             newNode->next = head;
//             head = newNode;
//         }
//     }

//     void push_back(int val) {
//         Node* newNode = new Node(val);

//         if(head == NULL) {
//             head = tail = newNode;
//             return;
//         } else {
//             tail->next = newNode;
//             tail = newNode;
//         }
//     }

//     void pop_front() {
//         if(head == NULL) {
//             cout << "List is empty\n";
//             return;
//         }
//         Node* temp = head;
//         head = head->next;
//         temp->next = NULL;

//         delete temp;
//     }

//     void pop_back() {
//         if(head == NULL) {
//             cout << "list is empty\n";
//             return;
//         }
//         Node* temp = head;
//     }

//     void printLL() {
//         Node* temp = head;

//         while(temp != NULL) {
//             cout << temp->data << " ";
//             temp = temp->next;
//         }
//         cout << "NULL" << endl;
//     }

// };

// int main() {
//     List ll;

//     ll.push_front(3);
//     ll.push_front(2);
//     ll.push_front(1);

//     ll.push_back(4);

//     ll.pop_front();

//     ll.printLL();

//     return 0;
// }

// #include <iostream>
// #include <list>
// #include <queue>
// using namespace std;

// class Graph {
//     int V;
//     list<int> *l;
// public :
//     Graph(int V) {
//         this->V = V;
//         l = new list<int> [V];
//     }
//     void addEdge(int u, int v) {
//         l[u].push_back(v);
//         l[v].push_back(u);
//     }
//     void printAdjList() {
//         for(int i=0; i<V; i++) {
//             cout << i << " ";
//             for(int neigh : l[i]) {
//                 cout << neigh << " ";
//             }
//             cout << endl;
//         }
//     }
//     void bfs() {
//         queue<int> Q;
//         vector<bool> vis(V, false);

//         Q.push(0);
//         vis[0] = true;

//         while(Q.size() > 0) {
//             int u = Q.front();
//             Q.pop();

//             cout << u << " ";
//             for(int v : l[u]) {
//                 if(!vis[v]) {
//                     vis[v] = true;
//                     Q.push(v);
//                 }
//             }
//         }
//         cout << endl;

//     }
// };
// int main() {
//     Graph g(5);
//     g.addEdge(0, 1);
//     g.addEdge(1, 2);
//     g.addEdge(1, 3);
//     g.addEdge(2, 4);
    
//     g.bfs();
//     return 0;
// }


#include <iostream>
#include <list>
#include <queue>
using namespace std;

class Graph {
    int V;
    list<int> *l;
public :

    Graph(int V) {
        this->V = V;
        l = new list<int> [V];
    }
    void addEdge(int u, int v) {
        l[u].push_back(v);
        l[v].push_back(u);
    }
    // void printAdjList() {
    //     for(int i=0; i<V; i++) {
    //         cout << i << " ";
    //         for(int neigh : l[i]) {
    //             cout << neigh << " ";
    //         }
    //         cout << endl;
    //     }
    // }
    void bfs() {
        queue<int> Q;
        vector<bool> vis(V, false);

        Q.push(0);
        vis[0] = true;

        while(Q.size() > 0) {
            int u = Q.front();
            Q.pop();

            cout << u << " ";
            for(int v : l[u]) {
                if(!vis[v]) {
                    vis[v] = true;
                    Q.push(v);
                }
            }
        }
        cout << endl;
    }
    void dfsHelper(int u, vector<bool> &vis) {
        cout << u << " ";
        vis[0] = true;

        for(int v : l[u]) {
            if(!vis[v]) {
                vis[v] = true;
                dfsHelper(v, vis);
            }
        }
    }
    void dfs() {
        int src = 0;
        vector<bool> vis(V, false);

        dfsHelper(src, vis);
        cout << endl;
    }
};

int main() {
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);

    //g.printAdjList();
    cout << "bfs : " << endl;
    g.bfs();

    cout << "dfs : " << endl;
    g.dfs();

    return 0;
}