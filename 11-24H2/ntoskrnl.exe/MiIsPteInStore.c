/*
 * XREFs of MiIsPteInStore
 * Callers:
 *     MiCheckCommitReleaseFromVad
 *     MiComputeFaultCluster
 *     MiIsStandbyPageCorrupted
 *     MiMakeFaultPfnActive
 *     MiPfPutPagesInTransition
 *     MiReadPagefilePage
 *     MiRemoveLowestPriorityStandbyPage
 *     MiResolvePageFileFault
 *     MiResolveProtoCombine
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsPteInStore(__int64 a1, unsigned __int16 a2)
{
  return (a2 & 4) != 0 && a2 >> 12 == *(_DWORD *)(a1 + 1204);
}
