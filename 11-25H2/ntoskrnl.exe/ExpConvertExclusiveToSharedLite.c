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

char __fastcall ExpConvertExclusiveToSharedLite(PERESOURCE a1)
{
  KSPIN_LOCK *p_SpinLock; // rbx
  unsigned __int8 CurrentIrql; // si
  _QWORD *v4; // rdx
  PVOID SharedWaiters; // rax
  ULONG NumberOfSharedWaiters; // ebx
  UCHAR WaiterPriority; // si
  char result; // al
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  PVOID v10; // [rsp+50h] [rbp+8h] BYREF

  p_SpinLock = &a1->SpinLock;
  LockHandle.LockQueue.Next = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  LockHandle.LockQueue.Lock = &a1->SpinLock;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v4 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)p_SpinLock, (__int64)&LockHandle);
    if ( v4 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v4);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)p_SpinLock);
  }
  a1->Flag &= ~0x80u;
  SharedWaiters = a1->SharedWaiters;
  a1->SharedWaiters = 0LL;
  NumberOfSharedWaiters = a1->NumberOfSharedWaiters;
  a1->NumberOfSharedWaiters = 0;
  a1->ActiveEntries += NumberOfSharedWaiters;
  WaiterPriority = a1->WaiterPriority;
  v10 = SharedWaiters;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = KeWakeWaitChain(&v10, 0LL, 0);
  if ( NumberOfSharedWaiters && WaiterPriority )
  {
    result = ExpApplyPriorityBoost(a1, 65280, (__int64)KeGetCurrentThread());
  }
  __incgsdword(0x9074u);
  return result;
}
