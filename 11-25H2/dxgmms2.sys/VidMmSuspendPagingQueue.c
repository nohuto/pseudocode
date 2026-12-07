/*
 * XREFs of ?VidMmSuspendPagingQueue@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 * Callers:
 *     ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?VidMmDequeueTask@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_TASK@@@Z
 *     ?VidMmSetPagingQueueStatus@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@W4VIDMM_PAGING_QUEUE_STATUS@@@Z
 */

void __fastcall VidMmSuspendPagingQueue(struct VIDMM_WORKER_THREAD *a1, struct VIDMM_PAGING_QUEUE *a2)
{
  unsigned __int64 *v3; // rsi
  __int64 v5; // r8
  unsigned __int64 *v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (unsigned __int64 *)((char *)a1 + 184);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v3[1] = (unsigned __int64)KeGetCurrentThread();
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 40937LL) & 0x10) != 0 && *((_DWORD *)a2 + 26) == 1 )
  {
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v6,
      (struct VIDMM_WORKER_THREAD *)((char *)a1 + 5392),
      1);
    VidMmDequeueTask(a1, (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 120), v5);
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v6);
  }
  VidMmSetPagingQueueStatus((__int64 *)a1, (__int64 *)a2, 2);
  v3[1] = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
}
