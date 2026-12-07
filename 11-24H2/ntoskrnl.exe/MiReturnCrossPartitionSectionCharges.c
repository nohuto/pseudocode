/*
 * XREFs of MiReturnCrossPartitionSectionCharges
 * Callers:
 *     MiAddViewsForSection
 *     MiAppendSubsectionChain
 *     MiChargeSegmentCommit
 *     MiCleanSection
 *     MiCreatePrototypePtes
 *     MiDecrementSubsection
 *     MiDeleteControlArea
 *     MiDeleteSubsectionPages
 *     MiDeleteTransitionPte
 *     MiDereferenceControlAreaPfnList
 *     MiExtendSection
 *     MiFlushRelease
 *     MiFlushSection
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiReferenceActiveSubsection
 *     MiReleaseFaultCharges
 *     MiRemoveMappedPtes
 *     MiRemoveSystemCacheReferences
 *     MiRemoveViewsFromSectionWithPfn
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiSegmentDelete
 *     MiSetDeleteOnClose
 *     MiTrimSection
 *     MiUpControlAreaRefs
 *     MiUpdateActiveSubsection
 *     MiUpdateLastSubsectionSize
 *     MmPurgeSection
 *     MmUnmapViewInSystemCache
 * Callees:
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiReturnResident
 */

LONG __fastcall MiReturnCrossPartitionSectionCharges(__int64 a1, int a2, unsigned __int64 a3)
{
  char v4; // si

  v4 = a2;
  if ( a2 )
  {
    MiReturnCommit(a1, a3, 0);
  }
  MiReturnResident(a1, a3);
  return MiReturnCrossPartitionCharges(a1, 0, v4, a3);
}
