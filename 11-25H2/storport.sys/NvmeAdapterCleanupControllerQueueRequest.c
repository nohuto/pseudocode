/*
 * XREFs of NvmeAdapterCleanupControllerQueueRequest
 * Callers:
 *     NvmeAdapterCompleteControllerQueueRequest
 *     NvmeAdapterProcessControllerQueueRequestAsync
 *     NvmeAdapterProcessControllerQueueRequestSync
 * Callees:
 *     NvmeAdapterDetachXrbFromSrb
 *     NvmeAdapterReleaseControllerQueueSlot
 */

void __fastcall NvmeAdapterCleanupControllerQueueRequest(__int64 a1, __int64 a2)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 104), &LockHandle);
  NvmeAdapterReleaseControllerQueueSlot(a1, *(_WORD *)(a2 + 780));
  NvmeAdapterDetachXrbFromSrb(a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
