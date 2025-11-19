#ifndef REMOTECONTROLLER_H
#define REMOTECONTROLLER_H

class RemoteController{
public:
    virtual ~RemoteController()=default;

    virtual turnOn() const=0;
    virtual turnOff() const=0;
    virtual voiceUp() const=0;
    virtual voiceDown() const=0;
    virtual youtube() const=0;

};

#endif // REMOTECONTROLLER_H