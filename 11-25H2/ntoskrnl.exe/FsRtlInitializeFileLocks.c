/*
 * XREFs of FsRtlInitializeFileLocks
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializePagedLookasideList
 */

LIST_ENTRY *FsRtlInitializeFileLocks()
{
  LIST_ENTRY *result; // rax

  ExInitializeNPagedLookasideListInternal(&FsRtlSharedLockLookasideList, 0LL, 0LL, 512, 56, 1752386630, 16, 0);
  ExInitializeNPagedLookasideListInternal(&FsRtlExclusiveLockLookasideList, 0LL, 0LL, 512, 72, 2019904582, 16, 0);
  ExInitializeNPagedLookasideListInternal(&FsRtlWaitingLockLookasideList, 0LL, 0LL, 512, 32, 1819757638, 16, 0);
  ExInitializeNPagedLookasideListInternal(&FsRtlLockTreeNodeLookasideList, 0LL, 0LL, 512, 56, 1852591174, 16, 0);
  ExInitializeNPagedLookasideListInternal(&FsRtlLockInfoLookasideList, 0LL, 0LL, 512, 64, 1768705094, 8, 0);
  ExInitializePagedLookasideList(&FsRtlFileLockLookasideList, 0LL, 0LL, 0, 0x60uLL, 'lfLF', 8u);
  FsRtlCreateLockInfo.Owner = 0LL;
  result = &FsRtlCreateLockInfo.Event.Header.WaitListHead;
  FsRtlCreateLockInfo.Contention = 0;
  FsRtlCreateLockInfo.Event.Header.SignalState = 0;
  FsRtlFileLockCancelCollideLock = 0LL;
  FsRtlFileLockCancelCollideList = 0LL;
  FsRtlCreateLockInfo.Event.Header.WaitListHead.Blink = &FsRtlCreateLockInfo.Event.Header.WaitListHead;
  FsRtlCreateLockInfo.Event.Header.WaitListHead.Flink = &FsRtlCreateLockInfo.Event.Header.WaitListHead;
  FsRtlCreateLockInfo.Count = 1;
  LOWORD(FsRtlCreateLockInfo.Event.Header.Lock) = 1;
  FsRtlCreateLockInfo.Event.Header.Size = 6;
  return result;
}
