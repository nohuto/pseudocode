/*
 * XREFs of SleepstudyHelper_Initialize @ 0x140032C58
 * Callers:
 *     DriverEntry @ 0x140014E20 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall SleepstudyHelper_Initialize(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax

  result = RtlRunOnceExecuteOnce(
             &SleepstudyHelperInitializeRunOnce,
             (PRTL_RUN_ONCE_INIT_FN)SleepstudyHelperInitializeOnce,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    if ( qword_14002D220 )
      return qword_14002D220(&g_SleepstudyLibraryHandle, a2);
    else
      return -1073741637;
  }
  return result;
}
