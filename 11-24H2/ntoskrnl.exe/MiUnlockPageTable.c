/*
 * XREFs of MiUnlockPageTable
 * Callers:
 *     MiAddPagesToEnclave
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAllocateKernelStackPages
 *     MiBuildForkPageTable
 *     MiCheckCommitReleaseFromVad
 *     MiCheckProcessShadow
 *     MiClearDriverTablePtes
 *     MiClearNonPagedPtes
 *     MiClearPteAccessed
 *     MiCommitEnclavePages
 *     MiCommitExistingVad
 *     MiCommitHotPatchTable
 *     MiCommitPoolMemory
 *     MiComputeIdealLargePage
 *     MiComputePageCommitment
 *     MiConvertAndFlushWsleVas
 *     MiCopyToUserVa
 *     MiCountSharedPages
 *     MiCreateSystemPageTable
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitLockNewPageTable
 *     MiDecommitPagesTail
 *     MiDeleteBootRange
 *     MiDeleteEmptyPageTableWorker
 *     MiDeleteShadowStackPtes
 *     MiDeleteVa
 *     MiDeleteVaDirect
 *     MiDeprioritizeVirtualAddresses
 *     MiEncodeProtoFill
 *     MiEvictPageTableLock
 *     MiFastLockLeafPageTable
 *     MiFastTrimWorkingSet
 *     MiFaultInPagedPool
 *     MiFillHyperPtes
 *     MiFillPoolCommitPageTable
 *     MiFinishPageTableForLargePage
 *     MiFinishPteChangesInPageTable
 *     MiFlushDirtyBitsToPfn
 *     MiGetNextNonGapPfnPage
 *     MiGetNextPageTablePte
 *     MiGetWorkingSetInfoList
 *     MiGetWsAndMakePageTablesNx
 *     MiInitializeSystemPageTable
 *     MiInitializeWorkingSetList
 *     MiInsertViewOfPhysicalSection
 *     MiIsCfgBitMapPageShared
 *     MiJumpStackTarget
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPagedAddress
 *     MiLockPageLeafPageTable
 *     MiLockPageTableRange
 *     MiLockPoolCommitPageTable
 *     MiMakeDriverPagesPrivate
 *     MiMakeHyperRangeAccessible
 *     MiMakeProtoLeafValid
 *     MiMakeProtoPrivate
 *     MiMakeSystemAddressValid
 *     MiMakeSystemLeavesNonZero
 *     MiMakeVaRangePhysicallyContiguous
 *     MiMapKernelScp
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMapMdlCommon
 *     MiMapMdlWithLargePages
 *     MiMapUserLargePages
 *     MiMarkBootKernelStack
 *     MiMoveDirtyBitsToPfns
 *     MiOutPageSingleKernelStack
 *     MiPageBootRegistry
 *     MiPrepareImagePagesForHotPatch
 *     MiProtectAweRegion
 *     MiProtectEnclavePages
 *     MiProtectLargeKernelHalRange
 *     MiProtectPrivateMemory
 *     MiQueryAddressState
 *     MiQueryImageExtensionInformation
 *     MiQueryImageExtensionInformationOld
 *     MiQueryVaPhysicalContiguity
 *     MiReacquireHigherPageTableLock
 *     MiReleaseLargePdeMappings
 *     MiRelockFaultState
 *     MiReplaceImportEntry
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiResolvePageTablePage
 *     MiScrubLargeMappedPage
 *     MiSetGraphicsPtes
 *     MiSetPageProtection
 *     MiSetPagesModified
 *     MiSetPagingOfDriver
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 *     MiSetSystemCodeProtection
 *     MiSetVaAgeList
 *     MiSharePages
 *     MiSoftFaultMappedView
 *     MiSplitPrivatePage
 *     MiStoreDiscardPoisonedPage
 *     MiSwapStackPage
 *     MiSwitchToTransition
 *     MiTerminateWsle
 *     MiTrimSharedPageFromViews
 *     MiUnlockCodePage
 *     MiUnlockNestedPageTableWritePte
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnlockPageTableRange
 *     MiUnlockPoolCommitWs
 *     MiUnmapKernelScp
 *     MiUnmapLegacyAwePage
 *     MiUnmapMdlCommon
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiUpdatePrivateDemandZeroView
 *     MiVadRangeIsIoSpace
 *     MiValidFault
 *     MiWalkPageTablesRecursively
 *     MiWalkVaRange
 *     MiWorkingSetInfoCheckPageTable
 *     MiWriteAwePtes
 *     MiWriteEnclavePte
 *     MiWsleFlush
 *     MiYieldPageTableWalk
 *     MiZeroAndFlushGoodCitizen
 *     MmMapDriverTablePage
 *     MmProtectPool
 *     MmStoreIsVirtualAddressPoisoned
 *     MmUpdateUserShadowStackValue
 *     NtGetWriteWatch
 *     NtLockVirtualMemory
 *     NtUnlockVirtualMemory
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 */

char __fastcall MiUnlockPageTable(__int64 a1, unsigned __int64 a2)
{
  signed __int64 v3; // rax
  unsigned __int64 v4; // rcx
  __int64 v5; // rdx
  volatile signed __int32 *v6; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  char v8; // al
  __int64 v9; // rdx
  volatile signed __int64 **v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  bool v14; // di
  __int64 v15; // rcx
  struct _KPRCB *v16; // rcx
  _DWORD *SchedulerAssist; // r8
  char v18; // cl
  __int64 v19; // rdx
  int v20; // ett
  signed __int32 v22[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 == 0xFFFFF6FB7DBEDF68uLL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v8 = *(_DWORD *)(a1 + 184) & 0xF;
    if ( v8 )
    {
      if ( v8 == 7 )
      {
        v9 = 1LL;
      }
      else
      {
        v9 = 3LL;
        if ( v8 == 5 )
        {
          v9 = 0LL;
        }
      }
    }
    else
    {
      v9 = 2LL;
    }
    v10 = (volatile signed __int64 **)&CurrentPrcb->SelfmapLockHandle[v9];
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
    {
      LOBYTE(v3) = KiReleaseQueuedSpinLockInstrumented(v10, retaddr);
      return v3;
    }
    _m_prefetchw(v10);
    v3 = (signed __int64)*v10;
    if ( !*v10 )
    {
      v3 = _InterlockedCompareExchange64(v10[1], 0LL, (signed __int64)v10);
      if ( v10 == (volatile signed __int64 **)v3 )
      {
        return v3;
      }
      v3 = KxWaitForLockChainValid((__int64 *)v10);
    }
    *v10 = 0LL;
    v11 = (__int64)v10[1];
    LOBYTE(v3) = v11 ^ _InterlockedExchange64((volatile __int64 *)(v3 + 8), v11);
    if ( (v3 & 4) != 0 )
    {
      _InterlockedOr(v22, 0);
      v14 = KeDisableInterrupts();
      LOBYTE(v3) = (unsigned __int8)KiHaltOnAddressWakeEntireList(
                                      v15,
                                      _InterlockedExchange64((volatile __int64 *)(v13 + 8 * v12 + 15867616), 0LL));
      if ( v14 )
      {
        v16 = KeGetCurrentPrcb();
        SchedulerAssist = v16->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          LODWORD(v3) = *SchedulerAssist;
          do
          {
            v19 = (unsigned int)v3;
            LODWORD(v19) = v3 & 0xFFDFFFFF;
            v20 = v3;
            LODWORD(v3) = _InterlockedCompareExchange(SchedulerAssist, v3 & 0xFFDFFFFF, v3);
          }
          while ( v20 != (_DWORD)v3 );
          if ( (v3 & 0x200000) != 0 )
          {
            LOBYTE(v3) = KiRemoveSystemWorkPriorityKick(v16, v19, SchedulerAssist);
          }
        }
        _enable();
      }
    }
  }
  else if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0
         || a2 < 0xFFFFF6FB7DBED000uLL
         || a2 > 0xFFFFF6FB7DBEDFFFuLL
         || (v4 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      v18 = (2 * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F;
      v3 = (unsigned __int64)(2 * (unsigned int)((__int64)(a2 + 0x90482413000LL) >> 3)) >> 5;
      _InterlockedAnd(&dword_140E2F22C[v3], ~(2 << v18) & ~(1 << v18));
    }
    else
    {
      LOBYTE(v3) = -1;
      _InterlockedAnd64((volatile signed __int64 *)a2, 0xCFFFFFFFFFFFFFFFuLL);
    }
  }
  else
  {
    v5 = (a2 >> 3) & 0x1FF;
    LODWORD(v3) = *(_DWORD *)(v4 + 4 * v5);
    v6 = (volatile signed __int32 *)(v4 + 4 * v5);
    if ( (v3 & 0x3FFFFFFF) != 0 )
    {
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || (LOBYTE(v3) = PopHibernateInProgress, PopHibernateInProgress) )
      {
        _InterlockedAnd(v6, 0xBFFFFFFF);
        _InterlockedDecrement(v6);
      }
      else
      {
        LOBYTE(v3) = ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v6, retaddr);
      }
    }
    else
    {
      if ( (int)v3 >= 0 )
      {
        KeBugCheckEx(0x10u, (ULONG_PTR)v6, 0x100uLL, 0LL, 0LL);
      }
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || (LOBYTE(v3) = PopHibernateInProgress, PopHibernateInProgress) )
      {
        *v6 = 0;
      }
      else
      {
        LOBYTE(v3) = ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v6, retaddr);
      }
    }
  }
  return v3;
}
