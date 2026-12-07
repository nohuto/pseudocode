/*
 * XREFs of MiVadDeleted
 * Callers:
 *     MiAllocateFromSubAllocatedRegion
 *     MiCleanVad
 *     MiCommitFileBackedSection
 *     MiFinishPlaceholderVadReplacement
 *     MiGetVadForHotPatchInProgress
 *     MiHotPatchProcess
 *     MiLoadSectionIntoVsmEnclave
 *     MiLockVadRange
 *     MiMarkSharedImageCfgBits
 *     MiPopulateCfgBitMap
 *     MiPrepareToHotPatchVad
 *     MiPrepareVadDelete
 *     MiProcessPatchImageCfg
 *     MiQuerySingleLoadedPatch
 *     MiReturnPageTablePageCommitment
 *     MmCleanProcessAddressSpace
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmIsFileMapped
 *     NtAreMappedFilesTheSame
 * Callees:
 *     <none>
 */

__int64 __fastcall MiVadDeleted(__int64 a1)
{
  return (*(_DWORD *)(a1 + 48) >> 2) & 1;
}
