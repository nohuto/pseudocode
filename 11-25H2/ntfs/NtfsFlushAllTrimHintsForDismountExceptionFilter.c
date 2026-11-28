/*
 * XREFs of NtfsFlushAllTrimHintsForDismountExceptionFilter @ 0x1400D86B0
 * Callers:
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsFlushAllTrimHintsForDismountExceptionFilter(unsigned int a1, __int64 a2)
{
  int v4; // ecx

  if ( NtfsStatusDebugFlags )
  {
    if ( a1 == 294 || !a1 || a1 - 298 <= 1 )
      return 0LL;
    if ( a1 < 0xFFFFFFED )
    {
      if ( a1 == -1073741608 || a1 == -1073741802 || a1 == -1073741807 || a1 + 2147483643 <= 1 || a1 == 259 )
        return 0LL;
      NtfsStatusTraceAndDebugInternal(0LL, a1, 0x120EEBu);
    }
  }
  if ( a1 == -1073741432 )
  {
    v4 = *(_DWORD *)(a2 + 12);
    if ( (v4 & 0x40000) != 0 )
      return 1LL;
    *(_DWORD *)(a2 + 384) = 8;
    *(_DWORD *)(a2 + 12) = v4 | 0x40000;
  }
  return 0LL;
}
