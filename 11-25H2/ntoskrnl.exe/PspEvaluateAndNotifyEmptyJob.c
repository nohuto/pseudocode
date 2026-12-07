/*
 * XREFs of PspEvaluateAndNotifyEmptyJob
 * Callers:
 *     PspNotifyEmptyJobsInJobChain
 *     PspTerminateAllProcessesInJobHierarchy
 * Callees:
 *     KeSetEvent
 *     PspHardDereferenceSiloWorker
 *     PspLockJobExclusive
 *     PspSendReliableJobNotification
 *     PspUnlockJob
 */

void __fastcall PspEvaluateAndNotifyEmptyJob(char *Object, char a2, char a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  _DWORD *v7; // rcx

  CurrentThread = KeGetCurrentThread();
  PspLockJobExclusive((__int64)Object, (__int64)CurrentThread);
  v7 = Object + 1456;
  if ( a2 )
  {
    --*v7;
  }
  if ( !*v7 )
  {
    if ( _interlockedbittestandreset((volatile signed __int32 *)Object + 388, 7u) )
    {
      KeSetEvent((PRKEVENT)Object, 0, 0);
    }
    if ( !_interlockedbittestandset((volatile signed __int32 *)Object + 388, 0x15u) )
    {
      if ( a3 && *((_QWORD *)Object + 69) && (*((_DWORD *)Object + 276) & 0x10) != 0 )
      {
        PspSendReliableJobNotification((__int64)Object, 4uLL);
      }
      if ( (*((_DWORD *)Object + 64) & 0x400000) != 0
        && !_interlockedbittestandset((volatile signed __int32 *)Object + 388, 0x1Du)
        && (*((_DWORD *)Object + 388) & 0x40000000) != 0 )
      {
        PspHardDereferenceSiloWorker((__int64)Object);
      }
    }
  }
  PspUnlockJob((__int64)Object, (__int64)CurrentThread);
}
