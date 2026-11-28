/*
 * XREFs of _local_unwind_0 @ 0x14005AA82
 * Callers:
 *     NtfsBuildAlignedMdl @ 0x140034A54 (NtfsBuildAlignedMdl.c)
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     NtfsSortFileNames @ 0x14005039C (NtfsSortFileNames.c)
 *     NtfsCorruptLogPeekRecord @ 0x1400C7C20 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogReadRecord @ 0x1400C85AC (NtfsCorruptLogReadRecord.c)
 *     NtfsTestTornWriteLru @ 0x1400D1F04 (NtfsTestTornWriteLru.c)
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1400D8AC4 (NtfsLockVolumeInternal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1400F0234 (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsDecryptFile @ 0x14012C01C (EfsDecryptFile.c)
 *     NtfsOpenNewAttr @ 0x14013E714 (NtfsOpenNewAttr.c)
 *     SetEfsData @ 0x14014CC44 (SetEfsData.c)
 *     NtfsReferenceMftView @ 0x1401591E0 (NtfsReferenceMftView.c)
 *     NtfsRemoveSupersededTarget @ 0x140164A80 (NtfsRemoveSupersededTarget.c)
 *     NtfsBuildRelativeName @ 0x1401693A0 (NtfsBuildRelativeName.c)
 *     NtfsCommonQueryInformation @ 0x14016C060 (NtfsCommonQueryInformation.c)
 *     NtfsTeardownTornWriteLru @ 0x14017F0F4 (NtfsTeardownTornWriteLru.c)
 *     NtfsSetEndOfFileInfo @ 0x140196F54 (NtfsSetEndOfFileInfo.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB480 (NtfsGetPurgeKernelEAState.c)
 *     NtfsQueryDirectoryGetEaSize @ 0x1401E3070 (NtfsQueryDirectoryGetEaSize.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsSetSparse @ 0x14025BA14 (NtfsSetSparse.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall local_unwind_0(__int64 a1, __int64 a2)
{
  return _local_unwind(a1, a2);
}
