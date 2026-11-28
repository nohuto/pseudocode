/*
 * XREFs of IppResetNeighbors @ 0x140178CD8
 * Callers:
 *     IpSetAllNeighborParameters @ 0x1401206C0 (IpSetAllNeighborParameters.c)
 * Callees:
 *     IppResetNeighborsUnderNSLock @ 0x140099BF0 (IppResetNeighborsUnderNSLock.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 */

void __fastcall IppResetNeighbors(_QWORD *a1, __int64 a2)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock((__int64)(a1 + 37), &LockHandle);
  IppResetNeighborsUnderNSLock(a1, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
