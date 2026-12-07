/*
 * XREFs of ?RecommitSystemFenceGpuVA@VIDMM_GLOBAL@@QEAAJI@Z
 * Callers:
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 * Callees:
 *     ?RecommitPagingQueueSystemGpuVAs@VIDMM_DEVICE@@QEAAJI@Z
 *     ?RecommitSystemGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@I@Z
 */

__int64 __fastcall VIDMM_GLOBAL::RecommitSystemFenceGpuVA(VIDMM_GLOBAL *this, unsigned int a2)
{
  VIDMM_DEVICE *v2; // rdi
  __int64 v3; // rbx
  __int64 result; // rax

  v2 = (VIDMM_DEVICE *)*((_QWORD *)this + 5049);
  v3 = a2;
  result = VIDMM_FENCE_STORAGE_PAGE::RecommitSystemGpuVA(
             *(VIDMM_FENCE_STORAGE_PAGE **)(*((_QWORD *)this + v3 + 740) + 64LL),
             this,
             *((struct VIDMM_DEVICE **)this + v3 + 740),
             *((struct VIDMM_PROCESS **)this + 5048),
             v3);
  if ( (int)result >= 0 )
  {
    return VIDMM_DEVICE::RecommitPagingQueueSystemGpuVAs(v2, v3);
  }
  return result;
}
