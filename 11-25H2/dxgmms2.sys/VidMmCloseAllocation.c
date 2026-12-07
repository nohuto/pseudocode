/*
 * XREFs of VidMmCloseAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@_NPEAPEAUVIDMM_LOCAL_ALLOC@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 */

__int64 __fastcall VidMmCloseAllocation(
        VIDMM_GLOBAL *a1,
        _EX_RUNDOWN_REF *a2,
        struct VIDMM_LOCAL_ALLOC **a3,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a4)
{
  return VIDMM_GLOBAL::CloseAllocation(a1, a2, 0, a3, a4, 0LL);
}
