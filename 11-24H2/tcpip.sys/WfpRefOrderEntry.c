/*
 * XREFs of WfpRefOrderEntry
 * Callers:
 *     WfpAssociatePacketQueueContextToNbl
 *     WfpPacketQueueEventNotifyFn
 * Callees:
 *     WfpAcquireSpinLock
 *     WfpReleaseSmallWriteLock
 */

void __fastcall WfpRefOrderEntry(__int64 a1)
{
  __int64 v2; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&qword_140230F78, &LockHandle);
  ++*(_DWORD *)(a1 + 40);
  WfpReleaseSmallWriteLock(v2, &LockHandle);
}
