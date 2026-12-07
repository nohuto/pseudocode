/*
 * XREFs of RtlPcToFilePath
 * Callers:
 *     EtwpProviderArrivalCallback
 *     KitLogFeatureUsage
 * Callees:
 *     MmLockLoadedDataTableEntryShared
 *     MmUnlockLoadedDataTableEntryShared
 *     RtlCopyUnicodeString
 */

__int64 __fastcall RtlPcToFilePath(unsigned __int64 a1, UNICODE_STRING *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rbx

  v3 = MmLockLoadedDataTableEntryShared(a1);
  v4 = (__int64)v3;
  if ( !v3 )
  {
    return 3221226021LL;
  }
  RtlCopyUnicodeString(a2, (PCUNICODE_STRING)(v3 + 9));
  MmUnlockLoadedDataTableEntryShared(v4);
  return 0LL;
}
