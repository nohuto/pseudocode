/*
 * XREFs of VidMmWaitOnAllocationPresentQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitOnAllocationPresentQueue@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@I@Z
 */

__int64 __fastcall VidMmWaitOnAllocationPresentQueue(VIDMM_GLOBAL *a1, struct VIDMM_MULTI_ALLOC *a2)
{
  return VIDMM_GLOBAL::WaitOnAllocationPresentQueue(a1, a2);
}
