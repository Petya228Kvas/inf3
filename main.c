int inc(int *num){
    int ans = ++*num;
    return ans;
}
int dec(int *num){
    int ans = --*num;
    return ans;
}
int main(){
    int num1, num2, ans;
    num1 = 5;
    num2 = 10;
    inc(&num1);
    dec(&num2);
}
