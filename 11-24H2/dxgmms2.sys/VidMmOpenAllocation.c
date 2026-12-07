/*
 * XREFs of VidMmOpenAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@IPEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_MULTI_ALLOC@@PEAIPEAE@Z
 */

__int64 __fastcall VidMmOpenAllocation(
        VIDMM_GLOBAL *a1,
        struct VIDMM_PROCESS **a2,
        struct VIDMM_MULTI_GLOBAL_ALLOC *a3,
        __int64 a4,
        void *a5,
        bool a6,
        struct DXGALLOCATION *a7,
        struct VIDMM_MULTI_ALLOC **a8,
        unsigned int *a9,
        unsigned __int8 *a10)
{
  return VIDMM_GLOBAL::OpenAllocation(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}
