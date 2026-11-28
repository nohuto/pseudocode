/*
 * XREFs of WfpRefOrderEntry @ 0x14015CE50
 * Callers:
 *     WfpAssociatePacketQueueContextToNbl @ 0x14015C39C (WfpAssociatePacketQueueContextToNbl.c)
 *     WfpPacketQueueEventNotifyFn @ 0x14015C860 (WfpPacketQueueEventNotifyFn.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1400BDD84 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C046C (WfpAcquireSpinLock.c)
 */

void __fastcall WfpRefOrderEntry(__int64 a1)
{
  __int64 v2; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&qword_140230F78, &LockHandle);
  ++*(_DWORD *)(a1 + 40);
  WfpReleaseSmallWriteLock(v2, &LockHandle);
}
