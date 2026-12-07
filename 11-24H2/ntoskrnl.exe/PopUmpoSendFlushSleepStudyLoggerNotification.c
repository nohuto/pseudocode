/*
 * XREFs of PopUmpoSendFlushSleepStudyLoggerNotification
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeQueryPerformanceCounter
 *     memset_0
 *     PopDiagTraceFlushSleepStudyLogger
 *     PopDiagTraceFlushSleepStudyLoggerEnd
 *     PopUmpoSendPowerMessage
 */

void PopUmpoSendFlushSleepStudyLoggerNotification()
{
  _DWORD Src[22]; // [rsp+20h] [rbp-58h] BYREF

  qword_140F0CAF8 = KeQueryPerformanceCounter(0LL).QuadPart;
  PopDiagTraceFlushSleepStudyLogger();
  memset_0(Src, 0, 0x48uLL);
  Src[0] = 13;
  PopUmpoSendPowerMessage(Src, 0x48uLL, 1);
  qword_140F0CB00 = KeQueryPerformanceCounter(0LL).QuadPart;
  PopDiagTraceFlushSleepStudyLoggerEnd();
}
