/*
 * XREFs of NtfsIsVcbAvailableForThisRequest @ 0x14003CFE4
 * Callers:
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x14027768C (NtfsCheckpointForVolumeSnapshot.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsVcbAvailableForThisRequest(__int64 a1, __int64 a2)
{
  char v2; // r8
  int v3; // eax

  v2 = 1;
  v3 = *(_DWORD *)(a2 + 4) & 0x8000823;
  if ( v3 != 1
    && (v3 != 3
     || (*(_QWORD *)(a2 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL)) )
  {
    return 0;
  }
  return v2;
}
