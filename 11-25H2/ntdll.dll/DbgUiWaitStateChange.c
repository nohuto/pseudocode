/*
 * XREFs of DbgUiWaitStateChange
 * Callers:
 *     <none>
 * Callees:
 *     ZwWaitForDebugEvent
 */

NTSTATUS DbgUiWaitStateChange(PDBGUI_WAIT_STATE_CHANGE StateChange, PLARGE_INTEGER Timeout)
{
  return ZwWaitForDebugEvent(NtCurrentTeb()->DbgSsReserved[1], 1u, Timeout, StateChange);
}
