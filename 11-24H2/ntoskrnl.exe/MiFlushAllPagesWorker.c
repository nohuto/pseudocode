/*
 * XREFs of MiFlushAllPagesWorker
 * Callers:
 *     MiFlushAllPages
 * Callees:
 *     CcNotifyWriteBehindEx
 *     KeDelayExecutionThread
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     MiCanFlushMakeProgress
 *     MiStoreUpdateMemoryConditions
 *     MiWakeModifiedPageWriter
 */

__int64 __fastcall MiFlushAllPagesWorker(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 832));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 836));
  do
  {
    if ( !(unsigned int)MiCanFlushMakeProgress(a1, 0, 1uLL) || a4 && *(_DWORD *)(a4 + 4) )
    {
      break;
    }
    KeSetEvent((PRKEVENT)(a1 + 840), 0, 0);
    MiWakeModifiedPageWriter(a1, -1LL);
    CcNotifyWriteBehindEx(2, *(_QWORD *)(a1 + 184));
    if ( *(_DWORD *)(a1 + 1204) != -1 )
    {
      MiStoreUpdateMemoryConditions(a1);
    }
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi30Milliseconds);
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias - a2 > a3 )
    {
      break;
    }
  }
  while ( *(_QWORD *)(a1 + 19392) > 0x32uLL );
  _InterlockedAdd((volatile signed __int32 *)(a1 + 832), 0xFFFFFFFF);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 836), 0xFFFFFFFF);
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
