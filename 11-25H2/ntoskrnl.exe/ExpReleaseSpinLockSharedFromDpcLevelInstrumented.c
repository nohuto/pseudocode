/*
 * XREFs of ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 * Callers:
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExpAddTagForBigPages
 *     ExpAllocatePoolWithQuotaTag
 *     ExpRemoveTagForBigPages
 *     ExReferenceCallBackBlock
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     ExReturnPoolQuota
 *     IoFreeIrp
 *     IopFreeIrp
 *     IopMcFindNextTableEntryForUnlock
 *     IopQueueWorkItemProlog
 *     KeQueryBasePriorityThread
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryRemoveFromTree
 *     KiActivateWaiterQueueWithNoLocks
 *     KiReleaseProcessLockShared
 *     KiSelectCandidateProcessor
 *     MiAcquirePageListLock
 *     MiAddWorkingSetEntries
 *     MiCaptureDeleteHierarchy
 *     MiCheckProtoAccess
 *     MiCheckVirtualAddress
 *     MiComputeFaultNode
 *     MiDeleteVaDirect
 *     MiEndingOffsetWithLock
 *     MiFindLastSubsection
 *     MiGetControlAreaPtes
 *     MiInsertPageInList
 *     MiInsertPagesInList
 *     MiLocateSubsectionNode
 *     MiLockLowestValidPageTableEx
 *     MiMakeSystemAddressValid
 *     MiOffsetToProtos
 *     MiReacquireHigherPageTableLock
 *     MiReacquireWalkLocks
 *     MiReleaseFaultState
 *     MiReleasePageListLock
 *     MiReleaseSpinLockShared
 *     MiReturnLockedVadOrNextVa
 *     MiSetVaAgeList
 *     MiSharedVaToPartition
 *     MiTrimSection
 *     MiUnlinkPageFromListEx
 *     MiUnlinkStandbyPage
 *     MiUnlockFaultPageTable
 *     MiUnlockPageTable
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetCoreShared
 *     MiUnlockWorkingSetShared
 *     MiUpdateWorkingSetPrivateSize
 *     MiWalkPageTablesRecursively
 *     MiZeroFault
 *     MmIsFileObjectAPagingFile
 *     MmUnlockLoadedModuleListShared
 *     PopPepReleaseActivityLink
 * Callees:
 *     PerfLogSpinLockRelease
 */

__int64 __fastcall ExpReleaseSpinLockSharedFromDpcLevelInstrumented(volatile signed __int32 *a1, __int64 a2)
{
  _InterlockedAnd(a1, 0xBFFFFFFF);
  _InterlockedDecrement(a1);
  return PerfLogSpinLockRelease((__int64)a1, a2, __rdtsc());
}
