/*
 * XREFs of ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 * Callers:
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 *     ExDeleteResourceLite
 *     ExpAddResourceToSystemResourceList
 *     ExpAddTagForBigPages
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     IopProcessWorkItem
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryRemoveFromTree
 *     KiReleaseProcessLockExclusive
 *     MiAddPageToFlushMdl
 *     MiAddViewsForSection
 *     MiAttachThreadDone
 *     MiCaptureDeleteHierarchy
 *     MiCheckControlArea
 *     MiCheckPurgeAndUpMapCount
 *     MiComputeAgingAmount
 *     MiComputeFlushRange
 *     MiCreateDecayPfn
 *     MiDecayNodeNowEmpty
 *     MiDecrementModifiedWriteCount
 *     MiDeleteVaDirect
 *     MiGetUltraMapping
 *     MiIncrementSubsectionViewCount
 *     MiInsertDecayClusterTimer
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockLowestValidPageTableEx
 *     MiLockSectionControlArea
 *     MiMakeSystemAddressValid
 *     MiObtainSystemCacheView
 *     MiPostInsertVad
 *     MiPreventControlAreaDeletion
 *     MiReacquireHigherPageTableLock
 *     MiReacquireWalkLocks
 *     MiReferenceActiveSubsection
 *     MiReferenceControlArea
 *     MiReleaseFaultState
 *     MiReleasePageFileInfo
 *     MiReleasePageListLock
 *     MiReleaseSpinLockExclusive
 *     MiRemoveDecayClusterTimer
 *     MiRemoveUnusedSubsection
 *     MiTrimSection
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlockFaultPageTable
 *     MiUnlockPageTable
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetCoreExclusive
 *     MiUnlockWorkingSetExclusive
 *     MiUpdateSystemProtoPtesTree
 *     MiUpdateWorkingSetAgeDistribution
 *     MiWalkPageTablesRecursively
 *     MmDoesFileHaveUserWritableReferences
 *     MmEnoughMemoryForWrite
 *     PfSnGetFileInformation
 *     PfSnNameRemove
 *     PopPepProcessEvent
 *     PopPepReleaseActivityLink
 *     PopPepWork
 *     PspRevertContainerImpersonation
 *     PspUpdateContainerImpersonation
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpSegPageRangeShrink
 * Callees:
 *     PerfLogSpinLockRelease
 */

__int64 __fastcall ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(_DWORD *a1, __int64 a2)
{
  *a1 = 0;
  return PerfLogSpinLockRelease(a1, a2, __rdtsc());
}
