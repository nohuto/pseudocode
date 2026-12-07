/*
 * XREFs of VidMmGetAllocationInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAllocationInstance@VIDMM_GLOBAL@@QEAAKPEAUVIDMM_MULTI_ALLOC@@@Z
 */

__int64 __fastcall VidMmGetAllocationInstance(VIDMM_GLOBAL *a1, struct VIDMM_MULTI_ALLOC *a2)
{
  return VIDMM_GLOBAL::GetAllocationInstance(a1, a2);
}
