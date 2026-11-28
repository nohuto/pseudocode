/*
 * XREFs of NtfsUpdateLockSystemFilePagesVolumeSetting @ 0x1400C5920
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsLockUnlockSystemFilePages @ 0x1402A94AC (NtfsLockUnlockSystemFilePages.c)
 */

__int64 __fastcall NtfsUpdateLockSystemFilePagesVolumeSetting(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
  {
    LOBYTE(a3) = 1;
    NtfsLockUnlockSystemFilePages(a1, a2, a3);
  }
  return NtfsPurgeFileRecordCache(a1);
}
