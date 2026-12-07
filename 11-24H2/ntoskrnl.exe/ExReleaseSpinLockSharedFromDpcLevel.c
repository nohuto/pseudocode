/*
 * XREFs of ExReleaseSpinLockSharedFromDpcLevel
 * Callers:
 *     CarReleaseDbLockFromDpcLevel
 *     DbgEnumerateCallback
 *     DbgpRemoveDebugPrintCallback
 *     DifReleaseSpinLockFromDpcLevelSafe
 *     ExProtectPoolEx
 *     InsertEventEntryInLookUpTable
 *     IopFindDiskIoAttribution
 *     IopReferenceIoAttributionFromProcess
 *     IopSetDiskIoAttributionFromProcess
 *     IoReferenceIoAttributionFromThread
 *     IoSetDiskIoAttributionFromThread
 *     KeSetSelectedCpuSetsThread
 *     KeSetUserGroupAffinityThread
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAbEntryRemoveFromTree
 *     KiAbProcessPostContextSwitch
 *     KiAbReleaseLocksForEntry
 *     KiActivateWaiterQueueWithThreadLock
 *     KiRundownMutants
 *     KiSetLegacyAffinityThread
 *     KiUpdateProcessAvailableCpuState
 *     KiVpBackingThreadYieldExecution
 *     MiAbortCombineScan
 *     MiAddZeroingThreads
 *     MiChargeCommit
 *     MiCompleteProtoPteFault
 *     MiCreateCombineAnchor
 *     MiDbgUnTranslatePhysicalAddress
 *     MiDecayPfnFullyInitialized
 *     MiDecommitHardwareEnclavePages
 *     MiDereferenceIoPages
 *     MiDoesControlAreaHaveUserWritableReferences
 *     MiEmptyDecayClusterTimers
 *     MiEndingOffsetWithLock
 *     MiFindPageFileMemoryExtent
 *     MiFinishMdlForMappedFileFault
 *     MiFreePageToSlabAllocator
 *     MiFreezeIoPfnNode
 *     MiGetControlAreaPtes
 *     MiGetImageProtoProtection
 *     MiGetPageInHugePageBadStatus
 *     MiGetPartitionNodeInformation
 *     MiGetPrototypePteBoundaries
 *     MiGetPrototypePteRanges
 *     MiGetSharedProtosAtDpc
 *     MiGetSlabRepurposedStandbyListWorker
 *     MiInPagePageTable
 *     MiInsertSlabEntry
 *     MiIsFaultPteIntact
 *     MiLocateSubsectionNode
 *     MiLockPageListAndFirstPage
 *     MiLockPageListAndLastPage
 *     MiLockStealUserVm
 *     MiObtainPagefileHashes
 *     MiObtainReferencedVadEx
 *     MiOffsetToProtos
 *     MiProcessorParked
 *     MiPurgeSlabEntries
 *     MiReassessZeroThreads
 *     MiReferenceIoPages
 *     MiReferencePfBackedSection
 *     MiResolvePrivateZeroFault
 *     MiReturnLockedVadOrNextVa
 *     MiSharePages
 *     MiStartingOffsetNeedLock
 *     MiStealPage
 *     MiStopHugePageAccessor
 *     MiSystemImageHasPrivateFixups
 *     MiTrimSection
 *     MiUnlockIoPfnTree
 *     MiUpdatePrefetchPriority
 *     MiVadSupportsCombine
 *     MiWalkLeap
 *     MiWalkPageTablesRecursively
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmIsFileObjectAPagingFile
 *     MmReadProcessPageTables
 *     PfSnGetFileInformation
 *     PopPepComponentSetLatency
 *     PopPepProcessEvent
 *     RtlpReleasePropStoreLockShared
 *     vDbgPrintExWithPrefixInternalHelper
 *     ViAvlReleaseTableLockFromDpcLevel
 *     ViDeadlockDetectionUnlock
 *     ViPtReleaseTreeLockFromDpcLevel
 *     VmpInvalidateOutstandingFaults
 *     VmpProcessContextUnlockShared
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 */

void __stdcall ExReleaseSpinLockSharedFromDpcLevel(PEX_SPIN_LOCK SpinLock)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd(SpinLock, 0xBFFFFFFF);
    _InterlockedDecrement(SpinLock);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(SpinLock, retaddr);
  }
}
