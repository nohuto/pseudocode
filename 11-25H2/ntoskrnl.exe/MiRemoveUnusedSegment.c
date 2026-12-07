/*
 * XREFs of MiRemoveUnusedSegment
 * Callers:
 *     MiAttemptSectionDelete
 *     MiComputeDataFlushRange
 *     MiEntireSubsectionIsPurged
 *     MiPrepareSegmentForDeletion
 *     MiPreventControlAreaDeletion
 *     MiReferenceControlArea
 *     MiReferenceExistingControlArea
 *     MiReferencePfBackedSection
 *     MiSetDeleteOnClose
 *     MmGetImageFileSignatureInformation
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiUnlinkUnusedControlArea
 */

void __fastcall MiRemoveUnusedSegment(__int64 a1)
{
  __int64 v2; // rbx

  if ( (*(_DWORD *)(a1 + 56) & 0x10000000) != 0 )
  {
    v2 = *((_QWORD *)qword_140E30208 + (*(_WORD *)(a1 + 60) & 0x3FF));
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 1728));
    MiUnlinkUnusedControlArea(a1);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 1728));
  }
}
