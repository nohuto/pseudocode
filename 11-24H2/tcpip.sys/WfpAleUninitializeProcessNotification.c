/*
 * XREFs of WfpAleUninitializeProcessNotification
 * Callers:
 *     WfpAleInitialize
 *     WfpAleUninitialize
 * Callees:
 *     WfpExitProcessNotifyRoutine
 */

void WfpAleUninitializeProcessNotification()
{
  PsSetCreateProcessNotifyRoutineEx2(PsCreateProcessNotifySubsystems, CreateProcessNotifyRoutineEx, 1u);
  WfpExitProcessNotifyRoutine(systemProcess);
}
