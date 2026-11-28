/*
 * XREFs of SleepstudyHelperEnsureRoutineBlockLoaded @ 0x140050E28
 * Callers:
 *     PciDiagInitialize @ 0x140089800 (PciDiagInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS SleepstudyHelperEnsureRoutineBlockLoaded()
{
  return RtlRunOnceExecuteOnce(&SleepstudyHelperInitializeRunOnce, SleepstudyHelperInitializeOnce, 0LL, 0LL);
}
