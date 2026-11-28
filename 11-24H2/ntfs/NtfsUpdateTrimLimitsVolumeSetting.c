/*
 * XREFs of NtfsUpdateTrimLimitsVolumeSetting @ 0x1400E73E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1402A2274 (NtfsComputeTrimLimitsForVolume.c)
 */

__int64 __fastcall NtfsUpdateTrimLimitsVolumeSetting(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
    NtfsComputeTrimLimitsForVolume(a2);
  return NtfsPurgeFileRecordCache(a1);
}
