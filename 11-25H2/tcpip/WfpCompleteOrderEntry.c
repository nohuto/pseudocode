/*
 * XREFs of WfpCompleteOrderEntry @ 0x14015C21C
 * Callers:
 *     WfpSignalIPsecDecryptCompleteInternal @ 0x1400FB1A4 (WfpSignalIPsecDecryptCompleteInternal.c)
 *     WfpAssociatePacketQueueContextToNbl @ 0x14015C17C (WfpAssociatePacketQueueContextToNbl.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1400BE144 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C082C (WfpAcquireSpinLock.c)
 *     WfpDrainOrderList @ 0x14015C408 (WfpDrainOrderList.c)
 */

__int64 __fastcall WfpCompleteOrderEntry(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v9; // rcx
  struct _KLOCK_QUEUE_HANDLE v11; // [rsp+20h] [rbp-28h] BYREF

  memset(&v11, 0, sizeof(v11));
  WfpAcquireSpinLock(&qword_140230E58, &v11);
  *(_DWORD *)(a1 + 28) = a5;
  *(_DWORD *)(a1 + 36) = 1;
  *(_DWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 24) = a4;
  *(_QWORD *)(a1 + 16) = a2;
  WfpReleaseSmallWriteLock(v9, &v11);
  return WfpDrainOrderList();
}
