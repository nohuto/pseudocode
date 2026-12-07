/*
 * XREFs of VidMmDestroyPagingQueue_0
 * Callers:
 *     ??1VIDMM_PAGING_QUEUE@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?RemovePagingQueueList@VIDMM_DEVICE@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?VidMmFlushPagingQueue@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidMmDestroyPagingQueue_0(struct VIDMM_PAGING_QUEUE *a1)
{
  struct VIDMM_WORKER_THREAD ***v1; // rax
  struct VIDMM_WORKER_THREAD *v3; // rdi
  char *v4; // rdi
  char *v5; // rcx
  __int64 v6; // rax
  struct VIDMM_PAGING_QUEUE *v7; // rax
  struct VIDMM_PAGING_QUEUE **v8; // rcx

  v1 = (struct VIDMM_WORKER_THREAD ***)*((_QWORD *)a1 + 12);
  v3 = **v1;
  if ( !v3 )
  {
    return;
  }
  if ( *((_QWORD *)a1 + 10) )
  {
    VidMmFlushPagingQueue(**v1, a1);
  }
  if ( *((_QWORD *)a1 + 6) )
  {
    VIDMM_DEVICE::RemovePagingQueueList(*((VIDMM_DEVICE **)a1 + 12), (struct _LIST_ENTRY *)a1 + 3);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v3 + 23, 0);
  *((_QWORD *)v3 + 24) = KeGetCurrentThread();
  if ( *((struct VIDMM_PAGING_QUEUE **)a1 + 4) != (struct VIDMM_PAGING_QUEUE *)((char *)a1 + 32) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 50LL, (__int64)a1, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
LABEL_19:
    v7 = *(struct VIDMM_PAGING_QUEUE **)a1;
    if ( *(struct VIDMM_PAGING_QUEUE **)(*(_QWORD *)a1 + 8LL) != a1
      || (v8 = (struct VIDMM_PAGING_QUEUE **)*((_QWORD *)a1 + 1), *v8 != a1) )
    {
LABEL_17:
      __fastfail(3u);
    }
    *v8 = v7;
    *((_QWORD *)v7 + 1) = v8;
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 1) = 0LL;
    goto LABEL_10;
  }
  if ( *((_DWORD *)a1 + 26) == 2 )
  {
    goto LABEL_19;
  }
  if ( *(_QWORD *)a1 || *((_QWORD *)a1 + 1) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 49LL, (__int64)a1, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
    JUMPOUT(0x1400C3A76LL);
  }
LABEL_10:
  *((_QWORD *)v3 + 24) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v3 + 23, 0);
  KeLeaveCriticalRegion();
  v4 = (char *)a1 + 16;
  while ( 1 )
  {
    v5 = *(char **)v4;
    if ( *(char **)(*(_QWORD *)v4 + 8LL) != v4 )
    {
      goto LABEL_17;
    }
    v6 = *(_QWORD *)v5;
    if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 )
    {
      goto LABEL_17;
    }
    *(_QWORD *)v4 = v6;
    *(_QWORD *)(v6 + 8) = v4;
    if ( v5 == v4 )
    {
      break;
    }
    operator delete(v5);
  }
  operator delete(*((void **)a1 + 10));
  *((_QWORD *)a1 + 10) = 0LL;
}
