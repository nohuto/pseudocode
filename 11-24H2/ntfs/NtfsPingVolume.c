/*
 * XREFs of NtfsPingVolume @ 0x140204FF0
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1401B58E4 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsIsVolumeMounted @ 0x140204E3C (NtfsIsVolumeMounted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 */

bool __fastcall NtfsPingVolume(__int64 a1, __int64 a2, _BYTE *a3)
{
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    if ( a3 )
    {
      if ( !*a3 )
      {
        NtfsAcquireSharedVcb(a1, a2, 1);
        *a3 = 1;
        if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x230A76u);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2296438LL);
        }
      }
    }
  }
  return (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 2) == 0;
}
