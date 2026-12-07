/*
 * XREFs of IopErrorLogConnectSession
 * Callers:
 *     IopErrorLogThread
 * Callees:
 *     EtwQueryTraceHandleByLoggerName
 *     IopErrorLogQueueRequest
 *     RtlInitUnicodeString
 */

char IopErrorLogConnectSession()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( ErrorLogSessionOpened )
  {
    return 1;
  }
  RtlInitUnicodeString(&DestinationString, L"Eventlog-System");
  if ( (int)EtwQueryTraceHandleByLoggerName((__int64)&DestinationString, &IopErrorLogSession) >= 0 )
  {
    ErrorLogSessionOpened = 1;
    return 1;
  }
  IopErrorLogQueueRequest();
  return 0;
}
