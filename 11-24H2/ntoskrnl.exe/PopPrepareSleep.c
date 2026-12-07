/*
 * XREFs of PopPrepareSleep
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     PopCheckpointSystemSleep
 *     PopDiagTracePrepareSleep
 *     PopDiagTracePrepareSleepEnd
 *     PopDispatchStateCallout
 */

unsigned __int64 __fastcall PopPrepareSleep(__int64 a1)
{
  PopDiagTracePrepareSleep();
  PopCheckpointSystemSleep(54);
  *(_DWORD *)(a1 + 32) = 13;
  PopDispatchStateCallout(a1, 0LL);
  PopDiagTracePrepareSleepEnd();
  return PopCheckpointSystemSleep(55);
}
