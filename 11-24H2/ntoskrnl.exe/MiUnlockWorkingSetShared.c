/*
 * XREFs of MiUnlockWorkingSetShared
 * Callers:
 *     MiAddLoaderHalIoMappings
 *     MiAddPagesToEnclave
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAllocateKernelStackPages
 *     MiAllowProtectionChange
 *     MiBuildForkPageTable
 *     MiCheckCommitReleaseFromVad
 *     MiClearDriverTablePtes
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
 *     MiDecommitPagesTail
 *     MiDeleteBootRange
 *     MiDeleteEmptyPageTableCommit
 *     MiDeleteEmptyPageTables
 *     MiDeletePagablePteRange
 *     MiDeleteShadowStackPtes
 *     MiDeleteSystemPageTables
 *     MiDeprioritizeVirtualAddresses
 *     MiEmptyWorkingSetInitiate
 *     MiEncodeProtoFill
 *     MiExceptionForMappedVa
 *     MiFastTrimWorkingSet
 *     MiFaultInPagedPool
 *     MiFinishPteChangesInPageTable
 *     MiFlushDirtyBitsToPfn
 *     MiGetFileOnlyRanges
 *     MiGetNextPageTablePte
 *     MiGetWorkingSetInfoEx
 *     MiGetWorkingSetInfoList
 *     MiGetWsAndMakePageTablesNx
 *     MiInitializeWorkingSetList
 *     MiInsertViewOfPhysicalSection
 *     MiIsCfgBitMapPageShared
 *     MiJumpStackTarget
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPagedAddress
 *     MiLockPageTableRange
 *     MiMakeDriverPagesPrivate
 *     MiMakeHyperRangeAccessible
 *     MiMakeProtoLeafValid
 *     MiMakeProtoPrivate
 *     MiMakeSystemAddressValid
 *     MiMakeSystemCacheRangeValid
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
 *     MiProbeAndLockPages
 *     MiProtectAweRegion
 *     MiProtectEnclavePages
 *     MiProtectLargeKernelHalRange
 *     MiProtectPrivateMemory
 *     MiQueryAddressSpan
 *     MiQueryAddressState
 *     MiQueryImageExtensionInformation
 *     MiQueryImageExtensionInformationOld
 *     MiQueryVaPhysicalContiguity
 *     MiReacquireWalkLocks
 *     MiReleaseFaultState
 *     MiReleaseLargePdeMappings
 *     MiReleaseWalkLocks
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
 *     MiTrimOrAgeWorkingSet
 *     MiTrimSharedPageFromViews
 *     MiUnlockCodePage
 *     MiUnlockFaultWorkingSet
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnlockPageTableRange
 *     MiUnlockPoolCommitWs
 *     MiUnlockProbePacketWorkingSet
 *     MiUnlockStealVm
 *     MiUnlockSystemVa
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetOptimal
 *     MiUnmapKernelScp
 *     MiUnmapLegacyAwePage
 *     MiUnmapMdlCommon
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiUpdatePrivateDemandZeroView
 *     MiUserFault
 *     MiVadRangeIsIoSpace
 *     MiWalkResetCommitPages
 *     MiWalkVaRange
 *     MiWriteAwePtes
 *     MiWriteEnclavePte
 *     MiZeroAndFlushGoodCitizen
 *     MmAccessFault
 *     MmAddRangeToCrashDump
 *     MmAdjustWorkingSetSizeEx
 *     MmCheckProcessShadow
 *     MmMapDriverTablePage
 *     MmProtectDriverSection
 *     MmProtectPool
 *     MmQueryCommitReleaseState
 *     MmQuerySystemWorkingSetInformation
 *     MmQueryWorkingSetInformation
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
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCheckProcessShadow
 *     MiReduceWs
 *     MiSelfTrim
 */

char __fastcall MiUnlockWorkingSetShared(__int64 a1, unsigned __int8 a2)
{
  unsigned __int8 v2; // bl
  volatile signed __int32 *v4; // rax
  struct _KTHREAD *CurrentThread; // rsi
  int v6; // ebp
  _QWORD *v7; // rsi
  unsigned int *MmInternal; // rcx
  __int64 v9; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 17;
  if ( a2 != 2 )
  {
    v2 = a2;
  }
  LOBYTE(v4) = *(_DWORD *)(a1 + 184) & 0xF;
  if ( (unsigned __int8)v4 >= 6u )
  {
    if ( v2 == 17 )
    {
      return (char)v4;
    }
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 188) & 3) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 0x400000) == 0
        && (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0x2000) == 0 )
      {
        v6 = *(_DWORD *)(a1 + 188);
        if ( (v6 & 1) != 0 )
        {
          MiSelfTrim(a1, v2);
        }
        if ( (v6 & 2) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(a1 + 188), 0xFFFFFFFD);
          _interlockedbittestandset((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x16u);
          MiReduceWs(a1, v2, *(_QWORD *)(a1 + 120));
        }
        if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 0x400000) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x16u);
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
    {
      v7 = &unk_140E388C0;
    }
    else
    {
      v7 = (_QWORD *)(a1 + 192);
    }
    MiCheckProcessShadow(a1, 1);
    MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
    if ( MmInternal )
    {
      v9 = MmInternal[81];
    }
    else
    {
      v9 = 0LL;
    }
    v4 = (volatile signed __int32 *)(*v7 + (v9 << 6));
    if ( v2 == 17 )
    {
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd(v4, 0xBFFFFFFF);
        _InterlockedDecrement(v4);
      }
      else
      {
        LOBYTE(v4) = ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v4, retaddr);
      }
      return (char)v4;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v4, 0xBFFFFFFF);
      _InterlockedDecrement(v4);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v4, retaddr);
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  LOBYTE(v4) = v2;
  __writecr8(v2);
  return (char)v4;
}
