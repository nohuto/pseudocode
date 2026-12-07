/*
 * XREFs of PopDispatchSuperfetchNotification
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     PfPowerActionNotify
 *     PopCheckpointSystemSleep
 *     PopDiagTraceEventNoPayload
 */

unsigned __int64 __fastcall PopDispatchSuperfetchNotification(int a1, int a2)
{
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_SUPERFETCH_START);
  PopCheckpointSystemSleep(6);
  PfPowerActionNotify(1, (a1 >> 31) & 2, a2);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_SUPERFETCH_STOP);
  return PopCheckpointSystemSleep(7);
}
