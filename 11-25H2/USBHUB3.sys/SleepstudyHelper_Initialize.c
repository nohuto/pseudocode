/*
 * XREFs of SleepstudyHelper_Initialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall SleepstudyHelper_Initialize(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax

  result = RtlRunOnceExecuteOnce(&SleepstudyHelperInitializeRunOnce, SleepstudyHelperInitializeOnce, 0LL, 0LL);
  if ( result >= 0 )
  {
    if ( qword_140070D00 )
    {
      return qword_140070D00(a1, a2);
    }
    else
    {
      return STATUS_NOT_SUPPORTED;
    }
  }
  return result;
}
