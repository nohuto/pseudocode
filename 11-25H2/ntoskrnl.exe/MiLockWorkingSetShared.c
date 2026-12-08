/*
 * XREFs of MiLockWorkingSetShared
 * Callers:
 *     MiAddLoaderHalIoMappings
 *     MiAddPagesToEnclave
 *     MiAllocateKernelStackPages
 *     MiAllowProtectionChange
 *     MiBuildForkPageTable
 *     MiCheckCommitReleaseFromVad
 *     MiClearDriverTablePtes
 *     MiClearMappingAndDereferenceIoSpace
 *     MiClearNonPagedPtes
 *     MiCombineWorkingSet
 *     MiCommitEnclavePages
 *     MiCommitExistingVad
 *     MiCommitHotPatchTable
 *     MiComparePteProtections
 *     MiComputeIdealLargePage
 *     MiConvertAndFlushWsleVas
 *     MiCopyToUserVa
 *     MiCopyWorkingSetFields
 *     MiCountCommittedPages
 *     MiCountSharedPages
 *     MiCreateInitialSystemWsles
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitLockNewPageTable
 *     MiDeleteBootRange
 *     MiDeleteEmptyPageTableCommit
 *     MiDeleteEmptyPageTables
 *     MiDeletePagablePteRange
 *     MiDeleteShadowStackPtes
 *     MiDeleteSystemPageTables
 *     MiDeleteVaDirect
 *     MiDeprioritizeVirtualAddresses
 *     MiEmptyWorkingSetInitiate
 *     MiEncodeProtoFill
 *     MiExceptionForMappedVa
 *     MiFastTrimWorkingSet
 *     MiFaultInPagedPool
 *     MiFlushDirtyBitsToPfn
 *     MiGetFileOnlyRanges
 *     MiGetWorkingSetInfoEx
 *     MiGetWorkingSetInfoList
 *     MiGetWsAndMakePageTablesNx
 *     MiInitializeWorkingSetList
 *     MiInPagePageTable
 *     MiInsertViewOfPhysicalSection
 *     MiIsCfgBitMapPageShared
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPagedAddress
 *     MiLockPageTableRange
 *     MiLockStealUserVm
 *     MiMakeDriverPagesPrivate
 *     MiMakeHyperRangeAccessible
 *     MiMakeProtoLeafValid
 *     MiMakeVaRangePhysicallyContiguous
 *     MiMakeZeroedPageTablesEx
 *     MiMapKernelScp
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMapMdlCommon
 *     MiMapMdlWithLargePages
 *     MiMapUserLargePages
 *     MiMapWithLargePages
 *     MiMarkBootKernelStack
 *     MiMarkLargePageMappings
 *     MiMoveDirtyBitsToPfns
 *     MiObtainRotateProtectionRanges
 *     MiOutPageSingleKernelStack
 *     MiPageBootRegistry
 *     MiPrepareImagePagesForHotPatch
 *     MiProtectAweRegion
 *     MiProtectEnclavePages
 *     MiProtectLargeKernelHalRange
 *     MiProtectPrivateMemory
 *     MiQueryAddressSpan
 *     MiQueryAddressState
 *     MiQueryImageExtensionInformation
 *     MiQueryImageExtensionInformationOld
 *     MiQueryVaPhysicalContiguity
 *     MiReleaseLargePdeMappings
 *     MiRelockFaultState
 *     MiRemoveVad
 *     MiReplaceImportEntry
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiScrubLargeMappedPage
 *     MiSetGraphicsPtes
 *     MiSetPageProtection
 *     MiSetPagesModified
 *     MiSetPagingOfDriver
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 *     MiSetSystemCodeProtection
 *     MiSharePages
 *     MiSoftFaultMappedView
 *     MiSplitPrivatePage
 *     MiStoreDiscardPoisonedPage
 *     MiSwapStackPage
 *     MiSwitchToTransition
 *     MiSynchronizeSystemVa
 *     MiTranslatePageForCopy
 *     MiTrimOrAgeWorkingSet
 *     MiTrimSharedPageFromViews
 *     MiUnlockCodePage
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnlockPageTableRange
 *     MiUnlockWorkingSetExclusive
 *     MiUnmapKernelScp
 *     MiUnmapMdlCommon
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiUpdatePrivateDemandZeroView
 *     MiVadRangeIsIoSpace
 *     MiWalkPageTablesRecursively
 *     MiWalkResetCommitPages
 *     MiWalkVaRange
 *     MiWriteAwePtes
 *     MiWriteEnclavePte
 *     MiZeroAndFlushGoodCitizen
 *     MmAddRangeToCrashDump
 *     MmAdjustWorkingSetSizeEx
 *     MmCheckProcessShadow
 *     MmProtectDriverSection
 *     MmProtectPool
 *     MmQueryCommitReleaseState
 *     MmQuerySystemWorkingSetInformation
 *     MmRemoveExecuteGrants
 *     MmRemoveSystemCacheFromDump
 *     MmStoreIsVirtualAddressPoisoned
 *     MmUnlockPhysicalPagesByVa
 *     MmUpdateOldWorkingSetPages
 *     MmUpdateUserShadowStackValue
 *     NtGetWriteWatch
 *     NtLockVirtualMemory
 *     NtUnlockVirtualMemory
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiLockWorkingSetShared(_KPROCESS *a1)
{
  unsigned __int64 *Padding; // rax
  unsigned int v2; // ebx
  _DWORD *v3; // rdi
  unsigned __int8 v4; // si
  _DWORD *MmInternal; // rcx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  unsigned __int8 CurrentIrql; // bl

  if ( (unsigned __int64)((__int64)a1->IdealProcessorAssignmentBlock & 0xF) >= 6 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    return CurrentIrql;
  }
  else
  {
    if ( ((__int64)a1->IdealProcessorAssignmentBlock & 0xF) == 1 )
    {
      Padding = (unsigned __int64 *)&unk_140E389C0;
    }
    else
    {
      Padding = a1->Padding;
    }
    v2 = (KeGetPcr()->Prcb.Number >> 1) & 3;
    v3 = (_DWORD *)(*Padding + ((unsigned __int64)v2 << 6));
    v4 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v4, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v3);
      v7 = *v3 & 0x7FFFFFFF;
      while ( 1 )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange(v3, v7 + 1, v7);
        if ( v8 == v7 )
        {
          break;
        }
        if ( v7 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(v3, v4);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v3, v4);
    }
    MmInternal = KeGetCurrentPrcb()->MmInternal;
    if ( MmInternal )
    {
      MmInternal[81] = v2;
    }
    return v4;
  }
}
