/*
 * XREFs of VidMmQueryAllocationResidency
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryAllocationResidency@VIDMM_GLOBAL@@QEAA?AW4_D3DKMT_ALLOCATIONRESIDENCYSTATUS@@PEBUVIDMM_MULTI_ALLOC@@@Z
 */

__int64 __fastcall VidMmQueryAllocationResidency(VIDMM_GLOBAL *a1, const struct VIDMM_LOCAL_ALLOC **a2)
{
  return VIDMM_GLOBAL::QueryAllocationResidency(a1, a2);
}
