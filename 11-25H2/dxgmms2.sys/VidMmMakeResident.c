/*
 * XREFs of VidMmMakeResident
 * Callers:
 *     <none>
 * Callees:
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 */

__int64 __fastcall VidMmMakeResident(
        struct VIDMM_WORKER_THREAD **a1,
        struct VIDMM_PAGING_QUEUE *a2,
        struct VIDMM_MULTI_ALLOC **a3,
        unsigned int a4,
        bool a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7)
{
  return VIDMM_GLOBAL::MakeResident(a1, a2, a3, (struct VIDMM_MULTI_ALLOC **)a4, a5, a6, a7);
}
