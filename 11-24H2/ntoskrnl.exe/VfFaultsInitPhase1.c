/*
 * XREFs of VfFaultsInitPhase1
 * Callers:
 *     VerifierInitSystem
 *     VfRlrsEntry
 * Callees:
 *     PsSetCreateProcessNotifyRoutine
 */

NTSTATUS VfFaultsInitPhase1()
{
  NTSTATUS result; // eax

  result = PsSetCreateProcessNotifyRoutine((PCREATE_PROCESS_NOTIFY_ROUTINE)VfCreateProcessCallback, 0);
  ViFaultsProcessNotifyRoutineSet = 1;
  return result;
}
