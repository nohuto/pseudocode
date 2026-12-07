/*
 * XREFs of MI_READ_PTE_LOCK_FREE
 * Callers:
 *     MI_CLEAR_RESET_PTE
 *     MI_IS_PTE_IN_WS_SWAP_SET
 *     MI_SET_PTE_SHADOW_STACK
 *     MI_SET_SOFTWARE_PTE_SHADOW_STACK
 *     MI_WSLE_LOG_ACCESS
 *     MiAccessCheck
 *     MiActivePageClaimCandidate
 *     MiActOnPte
 *     MiAddPagesToEnclave
 *     MiAddWorkingSetEntries
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAgePteWorker
 *     MiAgeWorkingSetVpabCallback
 *     MiAllocateKernelStackPages
 *     MiAllocateWsle
 *     MiBitmapRangeZeroEx
 *     MiCheckCommitReleaseFromVad
 *     MiCheckProcessShadow
 *     MiCheckReservePageFileSpace
 *     MiClearDriverTablePtes
 *     MiClearNonPagedPtes
 *     MiClearPteAccessed
 *     MiCommitEnclavePages
 *     MiCommitExistingVad
 *     MiCompletePrivateZeroFault
 *     MiCompleteRestrictedImageFault
 *     MiCompleteSecureProcessFault
 *     MiComputeFaultCluster
 *     MiComputePageCommitment
 *     MiConvertHiberPhasePte
 *     MiCopyDataPageToImagePage
 *     MiCopyPfnEntryEx
 *     MiCountSharedPages
 *     MiCountWslesInPageTableRange
 *     MiCreateSharedZeroPages
 *     MiDbgCopyMemoryTarget
 *     MiDecommitAddToList
 *     MiDecommitFreePage
 *     MiDecommitHandlePageFileFormatPte
 *     MiDecommitHandleTransitionPte
 *     MiDecommitHardwareEnclavePages
 *     MiDecrementShareCountEx
 *     MiDeleteBootRange
 *     MiDeleteEmptyPageTableWorker
 *     MiDeleteFinalPageTables
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteProcessShadow
 *     MiDeleteTransitionPte
 *     MiDeleteVa
 *     MiDeleteVadAwePtes
 *     MiDemoteValidLargePageOneLevel
 *     MiDeprioritizeVirtualAddresses
 *     MiDispatchFault
 *     MiEmptyPte
 *     MiEmptyWorkingSetHelper
 *     MiEvictPageTableLock
 *     MiExpandSharedZeroCluster
 *     MiFastLockLeafPageTable
 *     MiFastReadLeafPte
 *     MiFastTrimWorkingSet
 *     MiFillHyperPtes
 *     MiFilterCrashDumpPte
 *     MiFindActualFaultingPte
 *     MiFindFreePageFileSpace
 *     MiFinishPageTableForLargePage
 *     MiFinishPteChangesInPageTable
 *     MiGetNextPageTablePte
 *     MiGetPageProtection
 *     MiGetPhysicalAddress
 *     MiGetVaAge
 *     MiGetWorkingSetInfoList
 *     MiHandleForkTransitionPte
 *     MiInitializeBootShadowStackPage
 *     MiInitializeShadowPageTable
 *     MiInitializeTbFlushStamps
 *     MiInitializeTopLevelBitmap
 *     MiInitializeTransitionPfn
 *     MiInitNucleus
 *     MiInPagePageTable
 *     MiInvalidateCollidedIos
 *     MiIsFaultPteIntact
 *     MiIsPageTableLocked
 *     MiIssueHardFault
 *     MiKernelWriteToExecutableMemory
 *     MiLargePageFault
 *     MiLinkPoolCommitChain
 *     MiLockedPageTableHasActiveLargeEntries
 *     MiLockPageLeafPageTable
 *     MiLockStealUserVm
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetOptimal
 *     MiLogPageAccess
 *     MiMakeFaultPfnActive
 *     MiMakeHyperRangeAccessible
 *     MiMakeProtoReadOnly
 *     MiMakePteClean
 *     MiMakeSystemLeavesNonZero
 *     MiMakeTransitionHeatBatch
 *     MiMapProcessExecutable
 *     MiMapWithLargePages
 *     MiMigratePfn
 *     MiOutSwapWorkingSetPte
 *     MiPageBootRegistry
 *     MiPfnShareCountIsZero
 *     MiPrepareToTradeUsingAccessedBit
 *     MiProcessVpabAccessedInfo
 *     MiProcessWsInSwapFault
 *     MiProtectAweRegion
 *     MiProtectEnclavePages
 *     MiReadWriteAnyLevelShadowPte
 *     MiRebuildPageTableAges
 *     MiRemoveWsle
 *     MiReplacePageTablePage
 *     MiReplaceTransitionPage
 *     MiReplicatePteChangeToProcess
 *     MiReservePageFileSpaceForPage
 *     MiResetAccessBitPte
 *     MiResetAccessBitsVpabCallback
 *     MiResolveDemandZeroFault
 *     MiResolvePageFileFault
 *     MiResolvePageTablePage
 *     MiResolveProtoPteFault
 *     MiResolveSharedZeroFault
 *     MiResolveTransitionFault
 *     MiRestoreTransitionPte
 *     MiRevokeExecutePte
 *     MiRewritePteWithLockBit
 *     MiSetProtectionOnTransitionPte
 *     MiSetSystemCodeProtection
 *     MiSetVaAgeList
 *     MiSetWsleProtection
 *     MiShadowTopLevelPxes
 *     MiSharedVaToPartition
 *     MiSharePages
 *     MiSimpleAgePte
 *     MiSmallVaStillMapsFrame
 *     MiStealPage
 *     MiSwapHardFaultPage
 *     MiSwapNumaStandbyPage
 *     MiSynchronizeSystemVa
 *     MiTerminateWsle
 *     MiTradeActivePage
 *     MiTranslatePageForCopy
 *     MiTrimPte
 *     MiTrimThisWsle
 *     MiTrimWorkingSetVpabCallback
 *     MiTryDeleteTransitionPte
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnlockPhysicalPageByVa
 *     MiUnmapLockedPagesInUserSpace
 *     MiUpdateAwePageTable
 *     MiUpdateOldPagesVpabCallback
 *     MiUpdateOldPte
 *     MiUpdatePfnBackingStore
 *     MiUpdatePfnForPrefetchByPte
 *     MiUpdatePrefetchPriority
 *     MiUpdateUserMappings
 *     MiUpdateWsleAge
 *     MiUserFault
 *     MiValidVirtualizationFault
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForInPageComplete
 *     MiWalkPageTablesRecursivelyNoSynch
 *     MiWalkVaCheckCommon
 *     MiWorkingSetInfoCheckPageTable
 *     MiWriteCompletePfn
 *     MiWriteEnclavePte
 *     MiWritePteHighLevel
 *     MiWriteValidPteNewPage
 *     MiWsleFlush
 *     MiWsleFree
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 *     MmGrowKernelStackEx
 *     MmMapDriverTablePage
 *     MmProbeAndLockSelectedPages
 *     MmProtectPool
 *     MmSetAddressRangeModifiedEx
 *     MmStealTopLevelPage
 *     MmUnmapViewInSystemCache
 *     MmUpdateUserShadowStackValue
 *     MxZeroBootMappings
 * Callees:
 *     <none>
 */

__int64 __fastcall MI_READ_PTE_LOCK_FREE(unsigned __int64 a1)
{
  __int64 result; // rax
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx

  result = *(_QWORD *)a1;
  if ( a1 >= 0xFFFFF6FB7DBED000uLL
    && a1 <= 0xFFFFF6FB7DBED7F8uLL
    && (result & 1) != 0
    && ((result & 0x42) == 0 || (result & 0x20) == 0)
    && (MiFlags & 0x600000) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v4 = *(_QWORD *)(KernelWaitTime + 8 * ((a1 >> 3) & 0x1FF));
        if ( (v4 & 0x20) != 0 )
        {
          result |= 0x20uLL;
        }
        v5 = result | 0x42;
        if ( (v4 & 0x42) == 0 )
        {
          return result;
        }
        return v5;
      }
    }
  }
  return result;
}
