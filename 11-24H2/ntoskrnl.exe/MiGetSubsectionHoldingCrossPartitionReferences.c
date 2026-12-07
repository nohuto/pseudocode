/*
 * XREFs of MiGetSubsectionHoldingCrossPartitionReferences
 * Callers:
 *     MiDecrementSubsections
 *     MiDecrementSubsectionViewCount
 *     MiFlushRelease
 *     MiGetSubsectionCrossPartitionReferences
 *     MiIncrementSubsectionViewCount
 *     MiReferenceActiveSubsection
 *     MiReferenceSubsection
 *     MiRemoveViewsFromSection
 *     MiRemoveViewsFromSectionWithPfn
 *     MiTrimSection
 *     MiUnmapViewSubsections
 *     MiUpdateControlAreaCommitCount
 *     MiUpdateLastSubsectionSize
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetSubsectionHoldingCrossPartitionReferences(__int64 a1)
{
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 56LL) & 0xA0) != 0x80 )
  {
    return *(_QWORD *)a1 + 128LL;
  }
  return a1;
}
