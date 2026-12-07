/*
 * XREFs of PopSuspendApps
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     PopCheckpointSystemSleep
 *     PopDiagTraceEventNoPayload
 *     PopDispatchStateCallout
 */

unsigned __int64 __fastcall PopSuspendApps(__int64 a1)
{
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_SUSPENDAPPS);
  PopCheckpointSystemSleep(2);
  *(_DWORD *)(a1 + 32) = 2;
  PopDispatchStateCallout(a1, 0LL);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_SUSPENDAPPS_END);
  return PopCheckpointSystemSleep(3);
}
