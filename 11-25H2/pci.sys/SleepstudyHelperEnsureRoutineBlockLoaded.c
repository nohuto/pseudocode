/*
 * XREFs of SleepstudyHelperEnsureRoutineBlockLoaded
 * Callers:
 *     PciDiagInitialize
 * Callees:
 *     <none>
 */

NTSTATUS SleepstudyHelperEnsureRoutineBlockLoaded()
{
  return RtlRunOnceExecuteOnce(&SleepstudyHelperInitializeRunOnce, SleepstudyHelperInitializeOnce, 0LL, 0LL);
}
