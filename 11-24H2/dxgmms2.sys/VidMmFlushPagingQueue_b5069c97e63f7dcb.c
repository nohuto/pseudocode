/*
 * XREFs of ?VidMmFlushPagingQueue@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 * Callers:
 *     ?VidMmTerminateCompanionContext@VIDMM_GLOBAL@@SAXPEAUVIDMM_COMPANION_CONTEXT@@@Z
 *     FlushDevicePagingQueue
 *     VidMmDestroyPagingQueue_0
 *     VidMmFlushPagingQueue
 * Callees:
 *     ?EnsureSchedulable@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?VidMmWaitForTask@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_TASK@@@Z
 *     IsIdle
 */

void __fastcall VidMmFlushPagingQueue(struct VIDMM_WORKER_THREAD *a1, struct VIDMM_PAGING_QUEUE *a2)
{
  VIDMM_DEVICE *v4; // rcx
  struct VIDMM_WORKER_THREAD *v5; // rcx

  if ( a1 )
  {
    v4 = (VIDMM_DEVICE *)*((_QWORD *)a2 + 12);
    if ( v4 )
    {
      VIDMM_DEVICE::EnsureSchedulable(v4, 0);
      v5 = a1;
      if ( (*(_BYTE *)(*(_QWORD *)a1 + 40937LL) & 0x10) != 0 )
      {
        VidMmWaitForTask(a1, (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 120));
      }
      else
      {
        while ( !IsIdle((__int64)v5, (__int64)a2) )
        {
          KeWaitForSingleObject(*((PVOID *)a2 + 10), Executive, 0, 0, 0LL);
          v5 = a1;
        }
      }
    }
  }
}
