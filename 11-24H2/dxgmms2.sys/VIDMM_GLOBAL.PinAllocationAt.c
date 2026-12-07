/*
 * XREFs of ?PinAllocationAt@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@K_K@Z
 * Callers:
 *     VidMmPinAllocationAt
 * Callees:
 *     ?PinOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@K_KPEA_K@Z
 */

__int64 __fastcall VIDMM_GLOBAL::PinAllocationAt(
        struct VIDMM_WORKER_THREAD **this,
        struct VIDMM_MULTI_ALLOC *a2,
        int a3,
        unsigned __int64 a4)
{
  return VIDMM_GLOBAL::PinOneAllocation(this, a2, 0LL, a3, a4, 0LL);
}
