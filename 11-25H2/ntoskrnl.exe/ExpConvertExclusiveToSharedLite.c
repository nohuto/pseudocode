/*
 * XREFs of ExpConvertExclusiveToSharedLite
 * Callers:
 *     ExConvertExclusiveToSharedLite
 * Callees:
 *     ExpApplyPriorityBoost
 *     KeReleaseInStackQueuedSpinLock
 *     KeWakeWaitChain
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

char __fastcall ExpConvertExclusiveToSharedLite(__int64 a1)
{
  volatile __int64 *v1; // rbx
  unsigned __int8 CurrentIrql; // si
  _QWORD *v4; // rdx
  __int64 v5; // rax
  int v6; // ebx
  char v7; // si
  char result; // al
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = (volatile __int64 *)(a1 + 96);
  LockHandle.LockQueue.Next = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 96);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v4 = (_QWORD *)_InterlockedExchange64(v1, (__int64)&LockHandle);
    if ( v4 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v4);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v1);
  }
  *(_WORD *)(a1 + 26) &= ~0x80u;
  v5 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  v6 = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 64) += v6;
  v7 = *(_BYTE *)(a1 + 27);
  v10 = v5;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = KeWakeWaitChain(&v10, 0LL, 0);
  if ( v6 && v7 )
  {
    result = ExpApplyPriorityBoost(a1, 65280, (__int64)KeGetCurrentThread());
  }
  __incgsdword(0x9074u);
  return result;
}
