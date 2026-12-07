/*
 * XREFs of VidMmIsAllocationPinned
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAllocationPinned@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_MULTI_ALLOC@@@Z
 */

bool __fastcall VidMmIsAllocationPinned(struct _KTHREAD **a1, struct VIDMM_MULTI_ALLOC *a2)
{
  return VIDMM_GLOBAL::IsAllocationPinned(a1, a2);
}
