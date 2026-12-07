/*
 * XREFs of ExTryAcquireSpinLockExclusiveAtDpcLevel
 * Callers:
 *     CcBcbProfiler
 *     IvtHandleInterrupt
 *     KiForceSymbolReferences
 *     MiCanFileBeTruncatedInternal
 *     MiComputeFlushRange
 *     MiConvertWorkingSetLockSharedToExclusive
 *     MiCopyDataPageToImagePage
 *     MiDeleteCachedEntries
 *     MiDeleteDeleteOnCloseSubsections
 *     MiDeleteEmptyControlAreas
 *     MiDeleteEmptySubsections
 *     MiDeleteVaDirect
 *     MiFastLockLeafPageTable
 *     MiFreezeIoPfnNode
 *     MiGetPerfectColorHeadPage
 *     MiLockPageTableInternal
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiPrepareDeleteOnClose
 *     MiProcessDeleteOnClose
 *     MiReacquireHigherPageTableLock
 *     MiReferenceControlArea
 *     MiReferencePfBackedSection
 *     MiSynchronizeFastPageInsert
 *     MmDoesFileHaveUserWritableReferences
 *     MmFlushImageSection
 *     PspIumReplenishPartitionPages
 *     RtlpHpTryAcquireQueuedLockExclusive
 *     sub_14070FF20
 * Callees:
 *     ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     TRY_ACQUIRE_EXLOCK_EXCLUSIVE
 */

LOGICAL ExTryAcquireSpinLockExclusiveAtDpcLevel(PEX_SPIN_LOCK SpinLock)
{
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    return TRY_ACQUIRE_EXLOCK_EXCLUSIVE(SpinLock);
  }
  else
  {
    return ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented(SpinLock);
  }
}
