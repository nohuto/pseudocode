/*
 * XREFs of SleepstudyHelperDestroyBlocker
 * Callers:
 *     PopPowerRequestDelete
 *     SleepstudyHelper_RegisterComponentEx
 *     SleepstudyHelper_RegisterPdoWithParentGuid
 *     SleepstudyHelper_RegisterPdoWithParentHandle
 *     SleepstudyHelper_RegisterPdoWithParentPdo
 *     SleepstudyHelper_UnregisterComponent
 * Callees:
 *     SshpDereferenceBlocker
 */

__int64 __fastcall SleepstudyHelperDestroyBlocker(KSPIN_LOCK *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 )
  {
    SshpDereferenceBlocker(a1, 0, 1);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
