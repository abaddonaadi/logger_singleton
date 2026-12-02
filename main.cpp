#include "Logger.h"

int main()
{
    Logger& logger = Logger::getInstance();

    logger.debug("Application Started");  
    logger.info("System Initialized");
    logger.warning("Low Memory");
    logger.error("Connection Failed");
    
    //Change logging level
    logger.setLogLevel(LogLevel::WARNING);

    logger.debug("This message should not appear");
    logger.info("This message should not appear");
    logger.fatal("This message should appear");
    logger.error("This message should appear");
    logger.warning("This message should appear");


    return 0;
}