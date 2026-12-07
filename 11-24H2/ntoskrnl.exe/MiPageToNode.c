/*
 * XREFs of MiPageToNode
 * Callers:
 *     ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 *     MiAddKernelStackToPrcbCache
 *     MiAddPhysicalMemoryChunks
 *     MiAddRuns
 *     MiAllocateMdlPagesByLists
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiCheckSlabPage
 *     MiCoalesceActivePagesIntoFree
 *     MiCoalesceFreeLargePages
 *     MiComputeHugeRangeColorHeadAtDpc
 *     MiCreateFreePfns
 *     MiCreateKernelHalSlabRange
 *     MiCreateSlabAllocationsFromLoaderBlock
 *     MiDeleteClusterPage
 *     MiDemoteLargeFreePage
 *     MiDemoteSlabEntriesDpc
 *     MiDemoteValidLargePageOneLevel
 *     MiDescribePageRun
 *     MiEnableNewPfns
 *     MiFindContiguousPagesEx
 *     MiFreeLargePageMemory
 *     MiFreeLargePages
 *     MiFreeLargeProcessPagesToCache
 *     MiFreePagesFromMdl
 *     MiGatherPagefilePages
 *     MiGetEnclavePageList
 *     MiGetPage
 *     MiGetPageChain
 *     MiGetPartitionNodeInformation
 *     MiGetWorkingSetInfoList
 *     MiGroupZeroHugeRange
 *     MiHotAddBootDeferredDescriptorsDiscardable
 *     MiHotRemoveHugeRange
 *     MiHugePageOperation
 *     MiHugeRangeFreeToZero
 *     MiIdealClusterPage
 *     MiInitializeDynamicPfns
 *     MiInitializeMdlBatchPages
 *     MiInsertHugeRangeInList
 *     MiKernelShadowStackIdealForCaching
 *     MiLargePagePromote
 *     MiLockStandbyLookasidePage
 *     MiMakeEntireHugePfnGood
 *     MiMapBackgroundPagesToZero
 *     MiMapContiguousMemoryLarge
 *     MiMapNewPfns
 *     MiMarkHugePfnBad
 *     MiMarkHugePfnGood
 *     MiMigratePfn
 *     MiMoveBadHugeRangeCrossPartition
 *     MiMoveBadPageChargesCrossPartition
 *     MiNextPhysicallyContiguousPfnWorthTrying
 *     MiPageFreeToZero
 *     MiPruneStandbyPages
 *     MiRecordLargePageCandidate
 *     MiReferenceIoPages
 *     MiRemoveLargeFreeLoaderDescriptors
 *     MiReplaceLockedPage
 *     MiSharePages
 *     MiStealPage
 *     MiSwapNumaStandbyPage
 *     MiTradeTransitionPage
 *     MiTryUnlinkNodeLargePages
 *     MiUnlinkHugeRange
 *     MiUpdateHugePageCounts
 *     MiUpdateLargePageCandidates
 *     MiUpdatePartitionChildPageCounts
 *     MiWaitForInPageComplete
 *     MiZeroHotAddMemory
 *     MiZeroLargePage
 *     MmDeleteKernelStack
 *     MmGrowKernelStackEx
 *     MmSetPfnListInfo
 *     MmUpdateSlabRangeType
 *     MxComputeFreeNodeDescriptorRequirements
 *     MxInitializeFreeNodeDescriptors
 *     MxInsertEnclaveBootPages
 *     MxInsertFreePages
 *     MxMapPfnRange
 * Callees:
 *     KeBugCheckEx
 */

__int64 __fastcall MiPageToNode(ULONG_PTR BugCheckParameter2)
{
  int v1; // eax
  char *v2; // rdx
  int i; // r9d
  int v4; // r8d

  v1 = dword_140E2DC44;
  if ( dword_140E2DC40 > (unsigned int)dword_140E2DC44
    || (v2 = (char *)qword_140E2DCA0 + 16 * dword_140E2DC40, BugCheckParameter2 < *(_QWORD *)v2)
    || dword_140E2DC40 != dword_140E2DC44 && BugCheckParameter2 >= *((_QWORD *)v2 + 2) )
  {
    for ( i = 0; ; i = v4 + 1 )
    {
      while ( 1 )
      {
        if ( v1 < i )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, 0LL, 0LL);
        }
        v4 = (i + v1) >> 1;
        v2 = (char *)qword_140E2DCA0 + 16 * v4;
        if ( BugCheckParameter2 >= *(_QWORD *)v2 )
        {
          break;
        }
        if ( !v4 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, (ULONG_PTR)qword_140E2DCA0, 0LL);
        }
        v1 = v4 - 1;
      }
      if ( v4 == dword_140E2DC44 || BugCheckParameter2 < *((_QWORD *)v2 + 2) )
      {
        break;
      }
    }
    dword_140E2DC40 = (i + v1) >> 1;
  }
  return *((unsigned int *)v2 + 2);
}
