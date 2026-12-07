/*
 * XREFs of PsSetCreateThreadNotifyRoutine
 * Callers:
 *     DifPsSetCreateThreadNotifyRoutineWrapper
 * Callees:
 *     PspSetCreateThreadNotifyRoutine
 */

NTSTATUS __stdcall PsSetCreateThreadNotifyRoutine(PCREATE_THREAD_NOTIFY_ROUTINE NotifyRoutine)
{
  return PspSetCreateThreadNotifyRoutine((__int64)NotifyRoutine, 0);
}
