/*
 * XREFs of MiIsDecayPfn
 * Callers:
 *     MiAddKernelStackToPrcbCache
 *     MiIdentifyPfnWrapper
 *     MiInsertPagesInList
 *     MiLockProtoPoolPage
 *     MiLockStandbyLookasidePage
 *     MiLockStandbyOldestPage
 *     MiMirrorReduceBlackWrites
 *     MiReplaceSecondaryListStandbyPage
 *     MiReplaceTransitionPage
 *     MiResolveTransitionFault
 *     MiSafeLockPage
 *     MiSafeLockPageAtDpc
 *     MiSafeTryLockNestedPageAtDpc
 *     MiSetPageZeroInProgress
 *     MiSharedInsertPfnChainInList
 *     MiSwapNumaStandbyPage
 *     MiSynchronizeFastPageInsert
 *     MiUpdatePfnPriority
 *     MiWalkPagesOnLists
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsDecayPfn(ULONG_PTR a1)
{
  return a1 >= qword_140E35C80 && a1 < qword_140E35C80 + 2048;
}
