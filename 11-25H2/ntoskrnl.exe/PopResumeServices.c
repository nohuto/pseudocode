/*
 * XREFs of PopResumeServices
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     KeQueryPerformanceCounter
 *     PopCheckpointSystemSleep
 *     PopDiagTraceEventNoPayload
 *     PopDispatchStateCallout
 */

unsigned __int64 __fastcall PopResumeServices(__int64 a1)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *(_DWORD *)(a1 + 32) = 6;
  qword_140F0C960 = KeQueryPerformanceCounter(0LL).QuadPart;
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_RESUMESERVICES);
  PopCheckpointSystemSleep(39);
  PopDispatchStateCallout(a1, (__int64)&v3);
  qword_140F0C968 = KeQueryPerformanceCounter(0LL).QuadPart;
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_RESUMESERVICES_END);
  return PopCheckpointSystemSleep(40);
}
