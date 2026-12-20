bool isPalindrome(int x) {
    
    int original = x ;
    int rem ;
    double reverse =0 ;
    while(x>0){
        rem = x % 10 ;
        reverse = reverse *10 + rem ;
        x =x/10;
    }
    if(reverse == original){
        return 1;
    }else {
        return 0;
    }
    
}