/*
 * XREFs of ?VidMmFlushDmaBufferPendingCPUAccess@@YAXPEAUVIDMM_DMA_BUFFER@@@Z
 * Callers:
 *     VidSchiSubmitRenderCommand
 * Callees:
 *     ?FlushPendingCPUAccess@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall VidMmFlushDmaBufferPendingCPUAccess(struct VIDMM_DMA_BUFFER *a1)
{
  struct VIDMM_GLOBAL_ALLOC *v1; // rdx
  VIDMM_SEGMENT *v2; // rcx
  void (*v3)(void); // rax

  if ( *(_DWORD *)(*((_QWORD *)a1 + 16) + 32LL) )
  {
    v1 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)a1 + 6);
    v2 = *(VIDMM_SEGMENT **)(*(_QWORD *)v1 + 64LL);
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 56LL);
    if ( (char *)v3 == (char *)VIDMM_SEGMENT::FlushPendingCPUAccess )
    {
      VIDMM_SEGMENT::FlushPendingCPUAccess(v2, v1, (__int64)VIDMM_SEGMENT::FlushPendingCPUAccess);
    }
    else
    {
      v3();
    }
  }
}
