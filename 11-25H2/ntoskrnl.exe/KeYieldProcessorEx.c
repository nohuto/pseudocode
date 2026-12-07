/*
 * XREFs of KeYieldProcessorEx
 * Callers:
 *     ?KiFlushScbReferences@@YAXPEAU_KPRCB@@PEAU_KSCB@@@Z
 *     ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     DpxAcquireSimpleRundown
 *     ExfWaitForRundownProtectionRelease
 *     IopLiveDumpCorralProcessors
 *     IopLiveDumpInitiateCorralStateChange
 *     IopMcAddMdlPagesToTable
 *     IopMcRemoveMdlPagesFromTable
 *     KeApplyWobBamQos
 *     KeBoostPriorityThread
 *     KeCheckForTimer
 *     KeResumeClockTimerFromIdle
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetBasePriorityThread
 *     KeSetPriorityThread
 *     KeSetSchedulingGroupCycleNotification
 *     KeStartAllProcessors
 *     KiAcquirePrcbLocksForGroupAffinity
 *     KiAddCpuToSystemCpuPartition
 *     KiAddProcessorToGroupSchedulingDatabase
 *     KiAdjustCoreIsolationReasonThread
 *     KiAdjustThreadTimer
 *     KiAdjustTimerDueTimes
 *     KiAdjustUserIsolationDomainThread
 *     KiCallInterruptServiceRoutine
 *     KiCpuPartitionUpdatePrcbs
 *     KiExecuteSmtIsolationThread
 *     KiFinalizeCoreControlBlockAssignment
 *     KiForceIdleInterruptNotify
 *     KiResetForceIdle
 *     KiRundownMutants
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSuspendThread
 *     KiSynchronizeIdleIsolationDomainEntry
 *     KiSynchronizeIdleIsolationDomainExit
 *     KiSynchronizeUserIsolationDomainExit
 *     KiVpBackingThreadYieldExecution
 *     MiActOnPartitionNodePages
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiClearDriverTablePtes
 *     MiConvertLockedSmallPageToLarge
 *     MiCopyPage
 *     MiCreateKernelHalSlabRange
 *     MiDbgTranslatePhysicalAddress
 *     MiDecommitFreePagesTail
 *     MiDecommitLargePte
 *     MiDeleteLargeUserPde
 *     MiDeleteSegmentPages
 *     MiDeleteSubsectionLargePages
 *     MiDemotePfnListChain
 *     MiDemoteValidLargePageOneLevel
 *     MiFillUserPhysicalMdl
 *     MiFlushDirtyBitsToPfn
 *     MiFlushFileOnlyDeleteChain
 *     MiFreeBootDriverPages
 *     MiFreeLargePageChain
 *     MiFreeLargePages
 *     MiFreeLargeZeroPages
 *     MiFreePagesFromMdl
 *     MiGetDanglingExtent
 *     MiGetLargePageChain
 *     MiGetPagePrivilege
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiIdealClusterPage
 *     MiInitializeAllResidentPageBasePfns
 *     MiInitializeCacheFlushing
 *     MiInitializeDynamicPfns
 *     MiInitializeNewPfns
 *     MiInitializeSystemPageTable
 *     MiInsertPossiblyBadPage
 *     MiJumpStackTarget
 *     MiLargeFreePageToMdl
 *     MiLockColorHeadHugeAtDpc
 *     MiLockDriverPageRange
 *     MiLockHugePfnInternal
 *     MiMakeDriverPageStayResident
 *     MiMakeLargePageTable
 *     MiMakeVaRangePhysicallyContiguous
 *     MiMapKernelScp
 *     MiMarkBootKernelStack
 *     MiMigratePfn
 *     MiPrepareImagePagesForHotPatch
 *     MiPreparePfnDatabasePageForFree
 *     MiPreparePhysicalPagesMdlForFree
 *     MiReapplyImportOptimizationWorker
 *     MiReplaceImportEntry
 *     MiRepointPteAtExtendedStandby
 *     MiReturnBadPagesToBadList
 *     MiReturnPagedPoolLockCharge
 *     MiRevertValidPte
 *     MiSetPageProtection
 *     MiSetProtectionOnTransitionPte
 *     MiSplitDirectMapPage
 *     MiStackTheftFreezeProcessors
 *     MiStealPage
 *     MiSwapStackPage
 *     MiTradeBootImagePage
 *     MiTransferPartitionPageRun
 *     MiTrimSharedPageFromViews
 *     MiTryUnlinkNodeLargePages
 *     MiUnlockWsle
 *     MiUnmapMdlCommon
 *     MiUpdateBootHpatPagesInUse
 *     MiUpdateEnclavePfnProtection
 *     MiValidateAndLockAweMapCountPage
 *     MiWaitForCollidedFaultComplete
 *     MiZeroPageCalibrateDpc
 *     MmAllocateSecureKernelPages
 *     MmInSwapProcess
 *     MmMapDriverTablePage
 *     MmOutSwapProcess
 *     MmProtectPool
 *     ViLockContextPointer
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __fastcall KeYieldProcessorEx(_DWORD *a1)
{
  if ( a1
    && (++*a1, (*a1 & HvlLongSpinCountMask) == 0)
    && (HvlEnlightenments & 0x40) != 0
    && KiCheckVpBackingLongSpinWaitHypercall() )
  {
    HvlNotifyLongSpinWait((unsigned int)*a1);
  }
  else
  {
    _mm_pause();
  }
}
