/*
 * XREFs of MiMakeDemandZeroPte
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiAddMappedPtes
 *     MiAllocateDummyPage
 *     MiAllocateKernelStackPages
 *     MiBuildForkPageTable
 *     MiBuildImageControlArea
 *     MiChargeSegmentCommit
 *     MiClearDriverTablePtes
 *     MiClearMappingAndDereferenceIoSpace
 *     MiCoalesceFreeSmallPages
 *     MiCommitHotPatchTable
 *     MiConvertContiguousPages
 *     MiCopyOnWrite
 *     MiCreatePfnTemplate
 *     MiDecommitInitializePacket
 *     MiDeletePerSessionProtos
 *     MiDeleteSystemPageTable
 *     MiFreeLargePages
 *     MiGatherMappedPages
 *     MiInitializeDummyPages
 *     MiInitializeEnclavePfn
 *     MiInitializeLargeMdlLeafPfns
 *     MiInitializeMdlBatchPages
 *     MiInitializePfn
 *     MiInitializePfnForOtherProcess
 *     MiInitializePrototypePtes
 *     MiInitializeReadInProgressPfn
 *     MiInitializeSharedUserData
 *     MiInPagePageTable
 *     MiInPageSingleKernelStack
 *     MiInsertCachedPte
 *     MiInsertRegistryPageInModifiedList
 *     MiIsPdeOrAboveAccessible
 *     MiLinkPoolCommitChain
 *     MiLockDriverPageRange
 *     MiMakeGlobalSubsectionPte
 *     MiMakeHyperPteDemandZero
 *     MiMakeHyperRangeAccessible
 *     MiMakeLargePageTable
 *     MiMakeOutswappedPageResident
 *     MiMakeSystemLeavesNonZero
 *     MiOutPageSingleKernelStack
 *     MiPageFreeToZero
 *     MiParseImageSectionHeaders
 *     MiPrefetchDriverPages
 *     MiProtectPrivateMemory
 *     MiPurgeSubsection
 *     MiReleaseLargePdeMappings
 *     MiReservePageFileSpaceForPage
 *     MiResolvePageTablePage
 *     MiResolveProtoPteFault
 *     MiReturnPhysicalPoolPages
 *     MiRevertPfnActivePageTable
 *     MiSetPfnOwnedAndActive
 *     MiSplitDirectMapPage
 *     MiSplitPrivatePage
 *     MiStopPageAccessor
 *     MiStoreDiscardPoisonedPage
 *     MiSwitchToTransition
 *     MiUnmapFrameBuffer
 *     MiUnmapMdlCommon
 *     MiUpdateLargePageSectionPfns
 *     MiUpdatePfnProtection
 *     MiUpdatePrivateDemandZeroView
 *     MiWriteSharedDemandZeroPte
 *     MiWriteUselessChildPte
 *     MiZeroFault
 *     MmFreeNonCachedMemory
 *     MmMapDriverTablePage
 *     MxCreatePfn
 *     MxInsertEnclaveBootPages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMakeDemandZeroPte(char a1)
{
  __int64 result; // rax

  result = 32LL * (a1 & 0x1F);
  if ( qword_140E2DE00 )
  {
    if ( (qword_140E2DE00 & result) != 0 )
    {
      return result | 0x10;
    }
    else
    {
      return qword_140E2DE00 | result;
    }
  }
  return result;
}
