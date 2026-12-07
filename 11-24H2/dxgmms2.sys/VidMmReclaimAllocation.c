/*
 * XREFs of VidMmReclaimAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ?ReclaimAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 */

__int64 __fastcall VidMmReclaimAllocation(
        VIDMM_GLOBAL *a1,
        struct VIDMM_PAGING_QUEUE *a2,
        struct VIDMM_GLOBAL_ALLOC ***a3,
        unsigned __int64 *a4,
        enum _D3DDDI_RECLAIM_RESULT *a5)
{
  return VIDMM_GLOBAL::ReclaimAllocation(a1, a2, a3, a4, a5);
}
