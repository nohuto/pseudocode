/*
 * XREFs of SleepstudyHelper_Initialize @ 0x14002EAD8
 * Callers:
 *     DriverEntry @ 0x14002F13C (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014EE0 (_guard_dispatch_icall.c)
 */

NTSTATUS SleepstudyHelper_Initialize()
{
  __int64 v0; // rbx
  NTSTATUS result; // eax

  v0 = g_DriverObject;
  result = RtlRunOnceExecuteOnce(
             &SleepstudyHelperInitializeRunOnce,
             (PRTL_RUN_ONCE_INIT_FN)SleepstudyHelperInitializeOnce,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    if ( qword_14001C480 )
      return qword_14001C480(&g_SleepstudyLibraryHandle, v0);
    else
      return -1073741637;
  }
  return result;
}
