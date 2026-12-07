/*
 * XREFs of VidMmFlushEvictQueue
 * Callers:
 *     VidMmFlushDeferredEvictions
 * Callees:
 *     ?VidMmReclaimPagingQueuePacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 *     VidMmSelectEvictPacket
 *     VidMmSubmitPacket
 */

// write access to const memory has been detected, the output may be wrong!
_QWORD *__fastcall VidMmFlushEvictQueue(VIDMM_GLOBAL **a1, struct VIDMM_PAGING_QUEUE *a2)
{
  _QWORD *result; // rax
  _QWORD *v5; // rbx
  int v6; // eax
  bool v7; // zf
  __int64 v8; // rdx
  VIDMM_GLOBAL *v9; // rcx
  bool v10; // [rsp+50h] [rbp+18h] BYREF
  struct VIDMM_ALLOC *v11; // [rsp+58h] [rbp+20h] BYREF

  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = a2;
    WdLogGlobalForLineNumber = 1074;
  }
  while ( 1 )
  {
    result = VidMmSelectEvictPacket((__int64)a1, (__int64)a2);
    v5 = result;
    if ( !result )
    {
      break;
    }
    v11 = 0LL;
    v10 = 0;
    v6 = VidMmSubmitPacket(a1, (__int64)a2, (__int64)result, 0, &v10, &v11);
    if ( v6 < 0 || v10 )
    {
      if ( *((_BYTE *)v5 + 24) )
      {
        v7 = v5[9] == 0LL;
      }
      else
      {
        v7 = v5[10] == 0LL;
      }
      v8 = *((int *)v5 + 12);
      if ( v7 )
      {
        v9 = *a1;
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 76LL, v6, (__int64)v9, v8);
        WdLogGlobalForLineNumber = 195;
        JUMPOUT(0x1400E6EB9LL);
      }
    }
    VidMmReclaimPagingQueuePacket((struct VIDMM_WORKER_THREAD *)a1, a2, (struct VIDMM_PAGING_QUEUE_PACKET *)v5);
  }
  return result;
}
