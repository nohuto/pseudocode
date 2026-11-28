/*
 * XREFs of WfpRefOrderEntry @ 0x14015CC30
 * Callers:
 *     WfpAssociatePacketQueueContextToNbl @ 0x14015C17C (WfpAssociatePacketQueueContextToNbl.c)
 *     WfpPacketQueueEventNotifyFn @ 0x14015C640 (WfpPacketQueueEventNotifyFn.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1400BE144 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C082C (WfpAcquireSpinLock.c)
 */

void __fastcall WfpRefOrderEntry(__int64 a1)
{
  __int64 v2; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&qword_140230E58, &LockHandle);
  ++*(_DWORD *)(a1 + 40);
  WfpReleaseSmallWriteLock(v2, &LockHandle);
}
