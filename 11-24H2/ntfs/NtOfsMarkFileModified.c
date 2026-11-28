/*
 * XREFs of NtOfsMarkFileModified @ 0x14014E404
 * Callers:
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     EfsResetStreamTransition @ 0x1400576D0 (EfsResetStreamTransition.c)
 *     NtfsClearDesiredStorageClass @ 0x1400B989C (NtfsClearDesiredStorageClass.c)
 *     EfsSetStreamTransition @ 0x14012AC00 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x14012C254 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x14012C30C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x14012C458 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x14012CBF8 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x14014CD24 (SetEfsData.c)
 *     NtfsSetDesiredStorageClass @ 0x14014F974 (NtfsSetDesiredStorageClass.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateFcbTimestamps @ 0x140163F00 (NtfsUpdateFcbTimestamps.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtOfsMarkFileModified(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, a4, 0, 0LL, 0LL, 0LL);
  if ( (a4 & 0x40000) != 0 )
    NtfsUpdateFcbTimestamps(a2, 0x80000000LL);
  NtfsReleaseFcbEx(a1, a2, 0);
}
