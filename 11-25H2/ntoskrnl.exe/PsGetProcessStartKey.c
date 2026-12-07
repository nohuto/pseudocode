/*
 * XREFs of PsGetProcessStartKey
 * Callers:
 *     EtwpInitStateChangeInfo
 *     EtwpWriteAppStateChangeWithStats
 *     EtwpWriteProcessStarted
 *     EtwpWriteUserEvent
 *     EtwQueryProcessTelemetryInfo
 *     NtTerminateProcess
 * Callees:
 *     <none>
 */

ULONGLONG PsGetProcessStartKey(PEPROCESS Process)
{
  return Process[3].CycleTime | ((unsigned __int64)SharedUserData.BootId << 48);
}
