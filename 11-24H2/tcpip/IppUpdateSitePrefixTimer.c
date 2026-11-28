/*
 * XREFs of IppUpdateSitePrefixTimer @ 0x14004B498
 * Callers:
 *     IppRefreshSitePrefixLifetimeHelper @ 0x14004B75C (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppAddSitePrefixEntry @ 0x140116D98 (IppAddSitePrefixEntry.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x140047D24 (IppTimerUpdateNextExpirationTick.c)
 *     RtlUpdateNextExpirationTick @ 0x1400B6634 (RtlUpdateNextExpirationTick.c)
 */

void __fastcall IppUpdateSitePrefixTimer(int a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned int v5; // edx
  unsigned int v6; // r10d

  v4 = (unsigned int)(*(_DWORD *)(a3 + 24) + *(_DWORD *)(a3 + 28));
  if ( a1 - (int)v4 < 0 )
  {
    if ( (unsigned __int8)RtlUpdateNextExpirationTick(a2 + 32, v4) )
      IppTimerUpdateNextExpirationTick(v6, v5);
  }
}
