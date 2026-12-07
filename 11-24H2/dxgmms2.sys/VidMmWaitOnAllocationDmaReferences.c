/*
 * XREFs of VidMmWaitOnAllocationDmaReferences
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitOnAllocationDmaReferences@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@IK@Z
 */

__int64 __fastcall VidMmWaitOnAllocationDmaReferences(
        VIDMM_GLOBAL *a1,
        struct VIDMM_MULTI_ALLOC *a2,
        __int64 a3,
        char a4)
{
  return VIDMM_GLOBAL::WaitOnAllocationDmaReferences(a1, a2, a3, a4);
}
