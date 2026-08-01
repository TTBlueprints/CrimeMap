
#include <iostream>
#include "httplib.h"


int main(){
    httplib::Client client("localhost");

    if (auto response = client.Get("/hi")){
        std::cout << response->status << std::endl;
        std::cout << response->body << std::endl;
    } else{
        std::cout << "Dunno" << std::endl;
    }
}