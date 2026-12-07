/*
 * XREFs of MiCheckLinearProtectedPteAccessedBit
 * Callers:
 *     MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED
 *     MiAllocateKernelStackPages
 *     MiAllocateProcessShadow
 *     MiAllocateWsle
 *     MiAssignNonPagedPoolPte
 *     MiBuildForkPte
 *     MiBuildReservationCluster
 *     MiChangePagingFileMaximum
 *     MiClearPteAccessedBitRange
 *     MiClearSystemAccessBits
 *     MiCombineInitialInstance
 *     MiCompletePrivateZeroFault
 *     MiComputeCombineHash
 *     MiConvertHiberPhasePte
 *     MiCopyKstack
 *     MiCopyMemoryPagefileData
 *     MiCopyOnWrite
 *     MiCopyPtes
 *     MiCopyTopLevelMappings
 *     MiCreateHardwareEnclave
 *     MiCreateSharedZeroPages
 *     MiDbgReleaseAddress
 *     MiDbgWriteCheck
 *     MiDeleteProcessShadow
 *     MiDemoteValidLargePageOneLevel
 *     MiEnableLargeSubsection
 *     MiFastLockLeafPageTable
 *     MiFillGapPtes
 *     MiFillPageWithImageExtentContents
 *     MiFillPhysicalPages
 *     MiFillSystemPtes
 *     MiGetPteFromCopyList
 *     MiGetUltraMapping
 *     MiInitializeBootShadowStackPage
 *     MiInitializeDynamicBitmap
 *     MiInitializeNewPfns
 *     MiInitializeSelfmap
 *     MiInitializeSharedUserData
 *     MiInitializeSlowPte
 *     MiInitializeSystemPageTable
 *     MiInitializeTbFlush
 *     MiInsertLargeVadMapping
 *     MiInsertPhysicalPteMapping
 *     MiIssueHardFault
 *     MiLinkPoolCommitChain
 *     MiLockLowestValidPageTableEx
 *     MiLockNestedPageTable
 *     MiLockPageTableInternal
 *     MiLockPte
 *     MiLockWorkingSetOptimal
 *     MiMakeFaultPfnActive
 *     MiMakeLargePageTable
 *     MiMakeOutswappedPageResident
 *     MiMakePageAvoidRead
 *     MiMakePteClean
 *     MiMakeSystemAddressValid
 *     MiMapArbitraryPage
 *     MiMapBackgroundPagesToZero
 *     MiMapDummyPages
 *     MiMapFrame
 *     MiMapKernelScp
 *     MiMapMdlCommon
 *     MiMapMemoryDumpMdl
 *     MiMapPageFileHash
 *     MiMapPageInHyperSpaceWorker
 *     MiMappingHasIoReferences
 *     MiMapSinglePage
 *     MiMapWithLargePages
 *     MiNoFaultFound
 *     MiPerformSafePdeWrite
 *     MiPrepareEnclaveMetadataPage
 *     MiPrepareToTradeUsingAccessedBit
 *     MiPrivateFixup
 *     MiProtectAweRegion
 *     MiProtectSharedUserPage
 *     MiReacquireWalkLocks
 *     MiReadWriteAnyLevelShadowPte
 *     MiRebaseDynamicRelocationRegions
 *     MiRelocateImagePfn
 *     MiRemoveWsleList
 *     MiReplacePageOfProtoPool
 *     MiReplacePageTablePage
 *     MiReplicatePteChangeToProcess
 *     MiResolvePageTablePage
 *     MiResolveProtoCombine
 *     MiResolveTransitionFault
 *     MiRewritePteWithLockBit
 *     MiScrubLargeMappedPage
 *     MiScrubLargePage
 *     MiScrubPage
 *     MiSetProtectionOnTransitionPte
 *     MiSetVaAgeList
 *     MiSetWsleProtection
 *     MiShadowTopLevelPxes
 *     MiStealPage
 *     MiSwapStackPageNoDpc
 *     MiTerminateWsle
 *     MiTradeActivePage
 *     MiTransformValidPteUsingAccessedBit
 *     MiUnlinkStandbyPfn
 *     MiUnlockNestedPageTableWritePte
 *     MiUnmapMdlCommon
 *     MiUpdateForkMaps
 *     MiUpdateImagePfnImportRelocations
 *     MiUpdateLargePageSectionPfns
 *     MiUpdateUserMappings
 *     MiValidateImagePfn
 *     MiValidateInPage
 *     MiWalkPageTablesRecursively
 *     MiWriteAweClusterPte
 *     MiWriteEnclavePte
 *     MiWriteLargePte
 *     MiWriteValidPteNewPage
 *     MiWriteValidPteNewProtection
 *     MiWriteValidPteVolatile
 *     MiWriteWsle
 *     MiZeroPhysicalPage
 *     MmAllocateIndependentPagesEx
 *     MmAllocateNonCachedMemory
 *     MmCheckCachedPageStates
 *     MmMapDriverTablePage
 *     MmMapLockedPagesSpecifyCache
 *     MmMapProtectedKernelPage
 *     MmProtectPool
 *     MmSetAddressRangeModifiedEx
 *     MmStealTopLevelPage
 *     MmUnmapViewInSystemCache
 *     MxCopyPage
 *     MxMapVa
 * Callees:
 *     KeBugCheckEx
 *     MiGetPagePrivilege
 *     MiGetSystemRegionType
 *     MiSystemVaTypeToVm
 */

__int64 __fastcall MiCheckLinearProtectedPteAccessedBit(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        char a3)
{
  __int64 result; // rax
  char v7; // dl

  result = MiGetSystemRegionType((__int64)(BugCheckParameter2 << 25) >> 16);
  if ( (_DWORD)result == 11 )
  {
    result = (__int64)MiSystemVaTypeToVm(11);
    if ( (*(_DWORD *)(result + 184) & 0x800) != 0 )
    {
      v7 = 2;
      if ( (a3 & 0x40) != 0 )
      {
        v7 = 3;
      }
      else if ( a3 < 0 )
      {
        v7 = 6;
      }
      result = MiGetPagePrivilege(48 * ((BugCheckParameter3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, v7, 0LL);
      if ( (result & 1) != 0 )
      {
        KeBugCheckEx(0x1Au, 0x51538uLL, BugCheckParameter2, BugCheckParameter3, 0LL);
      }
    }
  }
  return result;
}
