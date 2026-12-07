/*
 * XREFs of ?VidMmReclaimPagingQueuePacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 * Callers:
 *     ExecutePagingCommand
 *     VidMmFlushEvictQueue
 *     VidMmWorkerThreadProc
 * Callees:
 *     <none>
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidMmReclaimPagingQueuePacket(
        struct VIDMM_WORKER_THREAD *a1,
        struct VIDMM_PAGING_QUEUE *a2,
        struct VIDMM_PAGING_QUEUE_PACKET *a3)
{
  unsigned __int64 *v4; // rbp
  struct VIDMM_PAGING_QUEUE **v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  struct VIDMM_PAGING_QUEUE *v11; // rax
  struct VIDMM_PAGING_QUEUE **v12; // rcx

  v4 = (unsigned __int64 *)((char *)a1 + 184);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v4[1] = (unsigned __int64)KeGetCurrentThread();
  v7 = (struct VIDMM_PAGING_QUEUE **)*((_QWORD *)a2 + 3);
  if ( *v7 != (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 16) )
  {
LABEL_2:
    __fastfail(3u);
  }
  *(_QWORD *)a3 = (char *)a2 + 16;
  *((_QWORD *)a3 + 1) = v7;
  *v7 = a3;
  *((_QWORD *)a2 + 3) = a3;
  if ( *((struct VIDMM_PAGING_QUEUE **)a2 + 4) == (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 32) )
  {
    v9 = *((int *)a2 + 26);
    if ( (_DWORD)v9 )
    {
      if ( (_DWORD)v9 != 1 )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 58LL, (__int64)a2, v9, 0LL);
        WdLogGlobalForLineNumber = 195;
        JUMPOUT(0x1400E713CLL);
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v9);
        v10[3] = a2;
        v10[4] = *((int *)a2 + 26);
        v10[5] = 0LL;
        WdLogGlobalForLineNumber = 691;
      }
      *((_DWORD *)a2 + 26) = 0;
      if ( (*(_BYTE *)(*(_QWORD *)a1 + 40937LL) & 0x10) == 0 )
      {
        v11 = *(struct VIDMM_PAGING_QUEUE **)a2;
        if ( *(struct VIDMM_PAGING_QUEUE **)(*(_QWORD *)a2 + 8LL) != a2 )
        {
          goto LABEL_2;
        }
        v12 = (struct VIDMM_PAGING_QUEUE **)*((_QWORD *)a2 + 1);
        if ( *v12 != a2 )
        {
          goto LABEL_2;
        }
        *v12 = v11;
        *((_QWORD *)v11 + 1) = v12;
        *(_QWORD *)a2 = 0LL;
        *((_QWORD *)a2 + 1) = 0LL;
        KeSetEvent(*((PRKEVENT *)a2 + 10), 0, 0);
      }
    }
  }
  --*(_DWORD *)(*((_QWORD *)a2 + 12) + 64LL);
  v8 = *(_QWORD *)a1;
  --*((_DWORD *)a1 + 52);
  if ( (*(_BYTE *)(v8 + 40937) & 0x10) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)a2 + 48);
  }
  v4[1] = 0LL;
  ExReleasePushLockExclusiveEx(v4, 0);
  KeLeaveCriticalRegion();
}
