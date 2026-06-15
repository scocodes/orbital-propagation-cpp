#include <iostream>

template <typename Function, typname Args>

double Rk4(Function fun, double t, double y, double dt, const Args& args){
    double k1 = fun(t, y, args);
    double k2 = fun(t + dt/2.0, y + dt/2.0 * k1,  args);
    double k3 = fun(t + dt/2.0, y + dt/2.0 * k2,  args);
    double k4 = fun(t + dt, y + dt * k3,  args);

    double kavg = (1.0/6.0) * (k1 + 2.0*k2 + 2.0*k3 + k4);

    return y + dt * kavg;
};


