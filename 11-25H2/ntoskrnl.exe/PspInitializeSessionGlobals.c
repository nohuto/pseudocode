/*
 * XREFs of PspInitializeSessionGlobals
 * Callers:
 *     PsSessionCreate
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PsGetCurrentServerSiloGlobals
 *     PsGetServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     PspIsSessionLeaderProcess
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 */

__int64 PspInitializeSessionGlobals()
{
  struct _KTHREAD *CurrentThread; // rbx
  _KPROCESS *Process; // rdi

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->Process;
  if ( (CurrentThread->ApcState.Process[1].DirectoryTableBase & 0x1000000000000LL) != 0 )
  {
    return 3221225505LL;
  }
  if ( !PspIsSessionLeaderProcess((__int64)CurrentThread->Process) )
  {
    if ( PspSessionLeaderProcess )
    {
      if ( PsIsCurrentThreadInServerSilo() )
      {
        PspLockProcessListExclusive((__int64)CurrentThread);
        if ( !*((_QWORD *)PsGetCurrentServerSiloGlobals() + 105) )
        {
          *((_QWORD *)PsGetCurrentServerSiloGlobals() + 105) = Process;
          ObfReferenceObjectWithTag(Process, 'sSmM');
        }
        PspUnlockProcessListExclusive((__int64)CurrentThread);
      }
      if ( !PspIsSessionLeaderProcess((__int64)Process) )
      {
        return 3221225500LL;
      }
    }
    else
    {
      PspLockProcessListExclusive((__int64)CurrentThread);
      if ( PspSessionLeaderProcess )
      {
        PspUnlockProcessListExclusive((__int64)CurrentThread);
        return Process != (_KPROCESS *)PspSessionLeaderProcess ? 0xC000001C : 0;
      }
      PspSessionLeaderProcess = (__int64)Process;
      *((_QWORD *)PsGetServerSiloGlobals(0LL) + 105) = Process;
      PspUnlockProcessListExclusive((__int64)CurrentThread);
      ObfReferenceObjectWithTag(Process, 'sSmM');
    }
  }
  return 0LL;
}
