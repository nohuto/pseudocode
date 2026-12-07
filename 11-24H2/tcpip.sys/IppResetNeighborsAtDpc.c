/*
 * XREFs of IppResetNeighborsAtDpc
 * Callers:
 *     IppUpdateInterface
 * Callees:
 *     IppResetNeighborsUnderNSLock
 *     RtlAcquireWriteLockAtDpcLevel
 */

void __fastcall IppResetNeighborsAtDpc(__int64 *a1)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel((__int64)(a1 + 37), &LockHandle);
  IppResetNeighborsUnderNSLock(a1, 0LL, 0, 68);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
