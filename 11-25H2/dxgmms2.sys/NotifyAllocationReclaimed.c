/*
 * XREFs of NotifyAllocationReclaimed
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyAllocationReclaimed@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@_N@Z
 */

void __fastcall NotifyAllocationReclaimed(VIDMM_PHYSICAL_ADAPTER *a1, struct VIDMM_PHYSICAL_ALLOC *a2)
{
  VIDMM_PHYSICAL_ADAPTER::NotifyAllocationReclaimed(a1, a2, 1u);
}
