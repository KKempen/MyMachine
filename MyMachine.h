#ifndef MYMACHINE_H
#define MYMACHINE_H

    enum EventType {
        EV_Startup,
        EV_Initialised,
        EV_Synchronised,
        EV_ButtonDown,
        EV_ButtonUp,
        // Voeg hier meer event types toe indien nodig
    };

    // Structuur voor de berichten
    struct Message {
        unsigned short id;
        unsigned long timestamp;
        EventType lastEvent;
        char message[32];
    };

#endif // MYMACHINE_H