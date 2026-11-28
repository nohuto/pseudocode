/*
 * XREFs of IppResetNeighborsAtDpc @ 0x140178D40
 * Callers:
 *     IppUpdateInterface @ 0x140103AD8 (IppUpdateInterface.c)
 * Callees:
 *     IppResetNeighborsUnderNSLock @ 0x140099BF0 (IppResetNeighborsUnderNSLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD890 (RtlAcquireWriteLockAtDpcLevel.c)
 */

void __fastcall IppResetNeighborsAtDpc(_QWORD *a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel((__int64)(a1 + 37), &LockHandle);
  IppResetNeighborsUnderNSLock(a1, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
