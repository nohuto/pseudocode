/*
 * XREFs of NtfsUnlockVolumeInternal @ 0x1400E0D84
 * Callers:
 *     NtfsUnlockVolume @ 0x1400B8AE0 (NtfsUnlockVolume.c)
 *     NtfsCommonPnp @ 0x140268834 (NtfsCommonPnp.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1401887D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSendBeginDismountEvent @ 0x1402A6C28 (NtfsSendBeginDismountEvent.c)
 */

__int64 __fastcall NtfsUnlockVolumeInternal(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // edi

  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000) != 0 )
  {
    NtfsSendBeginDismountEvent(a1);
    v5 = 0;
    NtfsPerformDismountOnVcb(a1, 2, 0LL);
    ClearFlagInterlocked((unsigned int *)(a2 + 4), 32770);
    *(_QWORD *)(a2 + 1472) = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000002A, 0x120D93u);
    v5 = -1073741782;
  }
  NtfsReleaseVcb(a1, a2);
  return v5;
}
