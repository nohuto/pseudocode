/*
 * XREFs of NtfsUpdateDeleteNotificationVolumeSetting
 * Callers:
 *     NtfsCommonVolumeOpen
 *     NtfsDismountVolume
 *     NtfsLockVolume
 *     NtfsLockVolumeInternal
 * Callees:
 *     NtfsPurgeFileRecordCache
 */

__int64 __fastcall NtfsUpdateDeleteNotificationVolumeSetting(__int64 a1, __int64 a2)
{
  bool v2; // r8

  v2 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
  {
    if ( (dword_1400999B8 & 0x80000) == 0 )
    {
      v2 = (*(_DWORD *)(a2 + 24) & 0x40000) != 0;
    }
    *(_BYTE *)(a2 + 5521) = v2;
  }
  return NtfsPurgeFileRecordCache(a1);
}
