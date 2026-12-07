/*
 * XREFs of WfpCompleteOrderEntry
 * Callers:
 *     WfpAssociatePacketQueueContextToNbl
 *     WfpSignalIPsecDecryptCompleteInternal
 * Callees:
 *     WfpAcquireSpinLock
 *     WfpDrainOrderList
 *     WfpReleaseSmallWriteLock
 */

void __fastcall WfpCompleteOrderEntry(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v9; // rcx
  _KLOCK_QUEUE_HANDLE v10; // [rsp+20h] [rbp-28h] BYREF

  memset(&v10, 0, sizeof(v10));
  WfpAcquireSpinLock(&qword_140230E58, &v10);
  *(_DWORD *)(a1 + 28) = a5;
  *(_DWORD *)(a1 + 36) = 1;
  *(_DWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 24) = a4;
  *(_QWORD *)(a1 + 16) = a2;
  WfpReleaseSmallWriteLock(v9, &v10);
  WfpDrainOrderList();
}
