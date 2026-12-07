/*
 * XREFs of ?VidMmTerminateCompanionContext@VIDMM_GLOBAL@@SAXPEAUVIDMM_COMPANION_CONTEXT@@@Z
 * Callers:
 *     VidMmTerminateCompanionContext
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?VidMmFlushPagingQueue@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 */

void __fastcall VIDMM_GLOBAL::VidMmTerminateCompanionContext(struct VIDMM_COMPANION_CONTEXT *a1)
{
  if ( KeReadStateSemaphore((PRKSEMAPHORE)((char *)a1 + 24)) )
  {
    VidMmFlushPagingQueue(
      ***((struct VIDMM_WORKER_THREAD ****)a1 + 2),
      *(struct VIDMM_PAGING_QUEUE **)(32LL * *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 96LL) + 6LL)
                                    + *(_QWORD *)(*((_QWORD *)a1 + 2) + 72LL)));
  }
  operator delete(a1);
}
