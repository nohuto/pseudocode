/*
 * XREFs of SleepstudyHelper_UnregisterComponent
 * Callers:
 *     <none>
 * Callees:
 *     SleepstudyHelperDestroyBlocker
 */

__int64 __fastcall SleepstudyHelper_UnregisterComponent(KSPIN_LOCK *a1)
{
  if ( a1 == (KSPIN_LOCK *)&SleepstudyHelperUnsupportedHandle )
  {
    return 0LL;
  }
  else
  {
    return SleepstudyHelperDestroyBlocker(a1);
  }
}
