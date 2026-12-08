/*
 * XREFs of CcUpdateSharedCacheMapFlag
 * Callers:
 *     CcApplyLowIoPriorityToThread
 *     CcBoostLowPriorityWorkerThread
 *     CcMapAndCopyFromCache
 *     CcMdlRead
 *     CcPurgeAndClearCacheSection
 *     CcUnmapVacb
 *     CcUpdateReadHistory
 * Callees:
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

void __fastcall CcUpdateSharedCacheMapFlag(__int64 a1, int a2, char a3)
{
  unsigned __int64 *v3; // rdi
  unsigned __int8 CurrentIrql; // bp
  _QWORD *v8; // rdx
  int v9; // eax
  int v10; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = (unsigned __int64 *)(*(_QWORD *)(a1 + 536) + 768LL);
  LockHandle.LockQueue.Next = 0LL;
  LockHandle.LockQueue.Lock = v3;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v8 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v3, (__int64)&LockHandle);
    if ( v8 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v8);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v3);
  }
  v9 = *(_DWORD *)(a1 + 152);
  if ( a3 )
  {
    v10 = a2 | v9;
  }
  else
  {
    v10 = ~a2 & v9;
  }
  *(_DWORD *)(a1 + 152) = v10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
