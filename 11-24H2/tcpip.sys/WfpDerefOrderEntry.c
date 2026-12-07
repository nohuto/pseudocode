/*
 * XREFs of WfpDerefOrderEntry
 * Callers:
 *     WfpDrainOrderList
 *     WfpPacketQueueEventNotifyFn
 * Callees:
 *     WfpAcquireSpinLock
 *     WfpDrainOrderList
 *     WfpPoolFree
 *     WfpReleaseSmallWriteLock
 */

void __fastcall WfpDerefOrderEntry(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  int v4; // eax
  _KLOCK_QUEUE_HANDLE v5; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = (void *)a1;
  memset(&v5, 0, sizeof(v5));
  v2 = 0;
  WfpAcquireSpinLock(&qword_140230F78, &v5);
  v3 = 1LL;
  v4 = *(_DWORD *)(a1 + 40) - 1;
  *(_DWORD *)(a1 + 40) = v4;
  if ( v4 == 1 && *(_DWORD *)(a1 + 44) )
  {
    *(_DWORD *)(a1 + 24) = 0;
    *(_DWORD *)(a1 + 28) = 0;
    *(_QWORD *)(a1 + 16) = 0LL;
    v2 = 1;
    *(_DWORD *)(a1 + 36) = 1;
    *(_DWORD *)(a1 + 32) = -1073741823;
  }
  if ( !v4 && !*(_DWORD *)(a1 + 44) )
  {
    WfpPoolFree(&v6);
  }
  WfpReleaseSmallWriteLock(v3, &v5);
  if ( v2 )
  {
    WfpDrainOrderList();
  }
}
