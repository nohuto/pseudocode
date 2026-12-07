/*
 * XREFs of MiGetControlAreaPartition
 * Callers:
 *     MiAllocatePerSessionProtos
 *     MiAllocateVirtualMemory
 *     MiChargeSegmentCommit
 *     MiCreateFileOnlyImageFixupList
 *     MiCreateFileOnlyPfns
 *     MiCreateImageOrDataSection
 *     MiExtendSection
 *     MiFreeInitializationCode
 *     MiMapImageInSystemSpace
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiSegmentDelete
 *     MmQueryVirtualMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetControlAreaPartition(__int64 a1)
{
  return *((_QWORD *)qword_140E30208 + (*(_WORD *)(a1 + 60) & 0x3FF));
}
