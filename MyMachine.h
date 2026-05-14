#ifndef MYMACHINE_H
#define MYMACHINE_H

    enum EventType {
        EV_Startup,
        EV_Initialise,
        EV_Synchronise,
        EV_ButtonDown,
        EV_ButtonUp,
        // Voeg hier meer event types toe indien nodig
    };

    // Structuur voor de berichten
    struct Message {
        unsigned short id;
        unsigned long timestamp;
        EventType event;
        char message[32];
    };

#endif // MYMACHINE_H
