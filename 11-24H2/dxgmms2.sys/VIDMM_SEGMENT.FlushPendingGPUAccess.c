/*
 * XREFs of ?FlushPendingGPUAccess@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ?FlushAllocationFromProcessorCache@VIDMM_GLOBAL@@QEAAXPEBUVIDMM_GLOBAL_ALLOC@@@Z
 */

void __fastcall VIDMM_SEGMENT::FlushPendingGPUAccess(VIDMM_SEGMENT *this, struct VIDMM_GLOBAL_ALLOC *a2, __int64 a3)
{
  if ( (*((_DWORD *)this + 26) & 0x10) == 0 )
  {
    VIDMM_GLOBAL::FlushAllocationFromProcessorCache(this, a2, a3);
  }
}
