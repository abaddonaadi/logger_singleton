/*
This file declares the class and its public interface
*/

#ifndef LOGGER_H
#define LOGGER_H

#include <string>
#include <fstream>
#include <mutex>

enum class LogLevel{
    DEBUG,
    INFO,
    WARNING,
    ERROR,
    FATAL
};

class Logger
{
    private:
        LogLevel minimumLevel;    //Setting the minimum loglevel to be printed
        std::ofstream logFile;  //File stream object for output

        std::mutex loggerMutex; //A mutex to prevent data race

        Logger(LogLevel level = LogLevel::DEBUG); //Private Constructor

        //To prevent copying - Without preventing copy someone could just create another logger object by copying the existing one.
        Logger(const Logger&) = delete;
        Logger& operator=(const Logger&) = delete;

    public:
        static Logger& getInstance(); //Singleton Access point

        void setLogLevel(LogLevel level);   //Function Prototype - Responsible to change minimum logging level

        void log(LogLevel level, const std::string& message);    // Logging Functionality - Parameters:- log severity, log message

        void debug(const std::string& message); //Convenience Function 
        void info(const std::string& message);  //Convenience Function
        void warning(const std::string& message);  //Convenience Function
        void error(const std::string& message);  //Convenience Function
        void fatal(const std::string& message);  //Convenience Function
};

#endif