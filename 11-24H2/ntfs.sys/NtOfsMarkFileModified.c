/*
 * XREFs of NtOfsMarkFileModified
 * Callers:
 *     EfsDeleteEfsData
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     NtfsClearDesiredStorageClass
 *     NtfsSetDesiredStorageClass
 *     SetEfsData
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsReleaseFcbEx
 *     NtfsUpdateFcbTimestamps
 */

void __fastcall NtOfsMarkFileModified(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, a4, 0, 0LL, 0LL, 0LL);
  if ( (a4 & 0x40000) != 0 )
  {
    NtfsUpdateFcbTimestamps(a2, 0x80000000);
  }
  NtfsReleaseFcbEx(a1, a2, 0);
}
