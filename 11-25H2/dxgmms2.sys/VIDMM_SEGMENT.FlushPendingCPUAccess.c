/*
 * XREFs of ?FlushPendingCPUAccess@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?VidMmFlushDmaBufferPendingCPUAccess@@YAXPEAUVIDMM_DMA_BUFFER@@@Z
 * Callees:
 *     ?FlushAllocationFromProcessorCache@VIDMM_GLOBAL@@QEAAXPEBUVIDMM_GLOBAL_ALLOC@@@Z
 */

void __fastcall VIDMM_SEGMENT::FlushPendingCPUAccess(VIDMM_SEGMENT *this, struct VIDMM_GLOBAL_ALLOC *a2, __int64 a3)
{
  VIDMM_GLOBAL *v3; // rcx

  if ( (*((_DWORD *)this + 26) & 0x10) == 0 )
  {
    v3 = (VIDMM_GLOBAL *)**((unsigned int **)a2 + 52);
    if ( ((unsigned __int8)v3 & 4) != 0 )
    {
      VIDMM_GLOBAL::FlushAllocationFromProcessorCache(v3, a2, a3);
    }
  }
}
