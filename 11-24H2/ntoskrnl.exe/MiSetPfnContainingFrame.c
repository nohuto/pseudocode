/*
 * XREFs of MiSetPfnContainingFrame
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiAllocateDummyPage
 *     MiAllocateTopLevelPage
 *     MiBuildForkPageTable
 *     MiBuildForkPte
 *     MiChangePagingFileMaximum
 *     MiClearAweLargePageMetadata
 *     MiClearDriverTablePtes
 *     MiCombineInitialInstance
 *     MiCopyOnWrite
 *     MiCreatePfnTemplate
 *     MiDeleteSectionCluster
 *     MiDemoteCombinedPte
 *     MiDemoteValidLargePageOneLevel
 *     MiExclusiveInsertPfnChainInList
 *     MiHandleForkTransitionPte
 *     MiInitializeAwePfn
 *     MiInitializeDecayPfns
 *     MiInitializeHardFaultPfn
 *     MiInitializeLargeNonPagedPoolLeafFrames
 *     MiInitializeMdlPfn
 *     MiInitializeMdlSinglePage
 *     MiInitializeNewPfns
 *     MiInitializePfnForOtherProcess
 *     MiInitializeTransitionPfn
 *     MiMakeLargePageTable
 *     MiReplacePageOfProtoPool
 *     MiReplacePageTablePage
 *     MiReplaceTransitionPage
 *     MiReturnBadPagesToBadList
 *     MiSetPfnOwnedAndActive
 *     MiStealPage
 *     MiSwapNumaStandbyPage
 *     MiSwitchToPfns
 *     MiSwitchToTransition
 *     MiUnmapMdlCommon
 *     MiUpdateLargePageSectionPfns
 *     MmInSwapProcess
 *     MmMapDriverTablePage
 *     MmMarkPhysicalMemoryAsBad
 *     MxInsertEnclaveBootPages
 * Callees:
 *     <none>
 */

signed __int64 __fastcall MiSetPfnContainingFrame(__int64 a1, __int64 a2)
{
  signed __int64 v2; // r8
  signed __int64 result; // rax
  signed __int64 v5; // rcx

  v2 = *(_QWORD *)(a1 + 40);
  result = _InterlockedCompareExchange64(
             (volatile signed __int64 *)(a1 + 40),
             a2 ^ (a2 ^ v2) & 0xFFFFFF0000000000uLL,
             v2);
  if ( v2 != result )
  {
    do
    {
      v5 = result;
      result = _InterlockedCompareExchange64(
                 (volatile signed __int64 *)(a1 + 40),
                 a2 ^ (a2 ^ result) & 0xFFFFFF0000000000uLL,
                 result);
    }
    while ( v5 != result );
  }
  return result;
}
