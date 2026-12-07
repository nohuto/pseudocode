/*
 * XREFs of PspPostFreezeOperationWorkEnqueue
 * Callers:
 *     PsFreezeProcess
 *     PsThawMultiProcess
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PsReferenceSiloContext
 */

void __fastcall PspPostFreezeOperationWorkEnqueue(char *SiloContext)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rdi
  _QWORD *v6; // rdi
  _QWORD *v7; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)&qword_140F069C8, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F069C8, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F069C8, (char *)v3, (__int64)&qword_140F069C8);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  v6 = SiloContext + 2056;
  if ( !*((_QWORD *)SiloContext + 257) )
  {
    PsReferenceSiloContext(SiloContext);
    v7 = (_QWORD *)qword_140F069D8;
    if ( *(__int64 **)qword_140F069D8 != &qword_140F069D0 )
    {
      __fastfail(3u);
    }
    *v6 = &qword_140F069D0;
    *((_QWORD *)SiloContext + 258) = v7;
    *v7 = v6;
    qword_140F069D8 = (__int64)(SiloContext + 2056);
    if ( (PsFreezeWorkGlobals & 1) == 0 )
    {
      ExQueueWorkItem(&stru_140F069E0, DelayedWorkQueue);
      PsFreezeWorkGlobals |= 1uLL;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F069C8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F069C8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F069C8);
  KeLeaveCriticalRegion();
}
