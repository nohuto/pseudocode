/*
 * XREFs of PopDiagTraceFlushSleepStudyLogger
 * Callers:
 *     PopUmpoSendFlushSleepStudyLoggerNotification
 * Callees:
 *     PopDiagTraceEventNoPayload
 */

void PopDiagTraceFlushSleepStudyLogger()
{
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_FLUSHSLEEPSTUDYLOGGER_START);
}
