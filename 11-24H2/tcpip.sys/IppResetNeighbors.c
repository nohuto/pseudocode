/*
 * XREFs of IppResetNeighbors
 * Callers:
 *     IpSetAllNeighborParameters
 * Callees:
 *     IppResetNeighborsUnderNSLock
 *     RtlAcquireWriteLock
 */

void __fastcall IppResetNeighbors(__int64 *a1, __int64 a2)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock((__int64)(a1 + 37), &LockHandle);
  IppResetNeighborsUnderNSLock(a1, a2, 1, 64);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
