/*
 * XREFs of DbgUiStopDebugging
 * Callers:
 *     DbgUiDebugActiveProcess
 * Callees:
 *     ZwRemoveProcessDebug
 */

NTSTATUS DbgUiStopDebugging(HANDLE Process)
{
  return ZwRemoveProcessDebug(Process, NtCurrentTeb()->DbgSsReserved[1]);
}
