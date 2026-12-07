/*
 * XREFs of ExAcquireSpinLockSharedAtDpcLevel
 * Callers:
 *     CarAcquireDbLockAtDpcLevelSafe
 *     DbgEnumerateCallback
 *     DbgpRemoveDebugPrintCallback
 *     DifAcquireSpinLockAtDpcLevelSafe
 *     InsertEventEntryInLookUpTable
 *     KeQueryAffinityProcess
 *     KeSetUserGroupAffinityThread
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAbProcessPostContextSwitch
 *     KiActivateWaiterQueueWithThreadLock
 *     KiRundownMutants
 *     KiSetLegacyAffinityThread
 *     KiUpdateProcessAvailableCpuState
 *     KiVpBackingThreadYieldExecution
 *     MiAbortCombineScan
 *     MiAddZeroingThreads
 *     MiChargeCommit
 *     MiCheckSlabPage
 *     MiCompleteProtoPteFault
 *     MiCreateCombineAnchor
 *     MiDecommitHardwareEnclavePages
 *     MiDoesControlAreaHaveUserWritableReferences
 *     MiEmptyDecayClusterTimers
 *     MiFastLockLeafPageTable
 *     MiFindBestZeroingProcessor
 *     MiFindFreePageFileSpace
 *     MiFindPageFileMemoryExtent
 *     MiFinishMdlForMappedFileFault
 *     MiFreePageToSlabAllocator
 *     MiGenerateAccessViolation
 *     MiGetImageProtoProtection
 *     MiGetOptimalEngineMix
 *     MiGetPageFromSlabAllocator
 *     MiGetPageInHugePageBadStatus
 *     MiGetPartitionNodeInformation
 *     MiGetPrototypePteBoundaries
 *     MiGetPrototypePteRanges
 *     MiGetSharedProtosAtDpc
 *     MiGetSlabRepurposedStandbyListWorker
 *     MiInsertSlabEntry
 *     MiIsCalibrationWorthwhile
 *     MiKernelStackVaToStackNode
 *     MiLocateSubsectionNode
 *     MiLockIoPfnTree
 *     MiLockPageListAndFirstPage
 *     MiLockPageListAndLastPage
 *     MiLockPageTableInternal
 *     MiLockWorkingSetSharedAtDpc
 *     MiObtainPagefileHashes
 *     MiObtainParkedCoreMasks
 *     MiPageFileLargestBitmapsRun
 *     MiProcessorParked
 *     MiReacquireWalkLocks
 *     MiReassessZeroThreads
 *     MiReferenceControlAreaFileWithTag
 *     MiReferenceInPageFile
 *     MiStealPage
 *     MiStopHugePageAccessor
 *     MiSynchronizeFastPageInsert
 *     MiSystemImageHasPrivateFixups
 *     MiTransientCombineAddress
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmIsFileObjectAPagingFile
 *     MmLockLoadedModuleListShared
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapReservedMapping
 *     RtlpAcquirePropStoreLockShared
 *     vDbgPrintExWithPrefixInternalHelper
 *     ViAvlAcquireTableLockAtDpcLevel
 *     ViDeadlockDetectionLock
 *     ViPtAcquireTreeLockAtDpcLevelSafe
 *     VmpInvalidateOutstandingFaults
 *     VmpProcessContextLockShared
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 */

void __stdcall ExAcquireSpinLockSharedAtDpcLevel(PEX_SPIN_LOCK SpinLock)
{
  signed __int32 v1; // eax
  signed __int32 v2; // ett

  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(SpinLock);
    v1 = *SpinLock & 0x7FFFFFFF;
    while ( 1 )
    {
      v2 = v1;
      v1 = _InterlockedCompareExchange(SpinLock, v1 + 1, v1);
      if ( v2 == v1 )
      {
        break;
      }
      if ( v1 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(SpinLock, 0xFFu);
        return;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(SpinLock, 0xFFu);
  }
}
