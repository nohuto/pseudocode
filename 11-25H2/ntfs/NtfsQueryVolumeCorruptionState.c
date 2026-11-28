/*
 * XREFs of NtfsQueryVolumeCorruptionState @ 0x14019D47C
 * Callers:
 *     NtfsCorruptionHandling @ 0x140266F80 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryVolumeCorruptionState(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rbx
  int v8; // ecx

  v5 = a2[3];
  if ( *(_DWORD *)(a2[23] + 8LL) < 0x20u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x127AA9u);
    return 3221225507LL;
  }
  else
  {
    v6 = *(_QWORD *)(v5 + 12);
    v7 = *(_QWORD *)(a1 + 96);
    LOBYTE(a3) = 1;
    NtfsAcquireSharedVcb(a1, v7, a3);
    if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v7 + 6800), 1u);
      *(_OWORD *)v5 = 0LL;
      *(_OWORD *)(v5 + 16) = 0LL;
      *(_DWORD *)v5 = 32;
      if ( (v6 & 4) != 0 )
      {
        v8 = *(_DWORD *)(v7 + 6908);
        if ( (*(_DWORD *)(v7 + 6904) & 0x1000) != 0 && (v8 & 0xE) != 0 )
        {
          v8 |= 1u;
          if ( (v8 & 7) != 0 )
            v8 |= 0x10u;
        }
      }
      else
      {
        v8 = *(_DWORD *)(v7 + 6912);
      }
      *(_DWORD *)(v5 + 24) = v8;
      if ( (*(_DWORD *)(v7 + 6904) & 2) != 0 )
        *(_DWORD *)(v5 + 28) |= 1u;
      if ( (*(_DWORD *)(v7 + 24) & 0x20) != 0 )
        *(_DWORD *)(v5 + 28) |= 2u;
      if ( (*(_DWORD *)(v7 + 24) & 0x40) != 0 )
        *(_DWORD *)(v5 + 28) |= 4u;
      ExReleaseResourceLite((PERESOURCE)(v7 + 6800));
      NtfsReleaseVcb(a1, v7);
      a2[7] = 32LL;
      return 0LL;
    }
    else
    {
      NtfsReleaseVcb(a1, v7);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127AC1u);
      return 3221226094LL;
    }
  }
}
