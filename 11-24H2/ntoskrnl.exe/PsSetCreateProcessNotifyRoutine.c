/*
 * XREFs of PsSetCreateProcessNotifyRoutine
 * Callers:
 *     DifPsSetCreateProcessNotifyRoutineWrapper
 *     VfFaultsInitPhase1
 *     VfFaultsSetParameters
 *     VfInitSystemNoRebootNeeded
 *     ViRlrsUnload
 * Callees:
 *     PspSetCreateProcessNotifyRoutine
 */

NTSTATUS __stdcall PsSetCreateProcessNotifyRoutine(PCREATE_PROCESS_NOTIFY_ROUTINE NotifyRoutine, BOOLEAN Remove)
{
  return PspSetCreateProcessNotifyRoutine((unsigned __int64)NotifyRoutine, Remove != 0);
}
