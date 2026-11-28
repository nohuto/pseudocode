/*
 * XREFs of IppRefreshSitePrefixLifetimeHelper @ 0x14004B75C
 * Callers:
 *     IppSitePrefixSetTimeout @ 0x1400458B0 (IppSitePrefixSetTimeout.c)
 *     Ipv6pUpdateSitePrefix @ 0x14004B4D4 (Ipv6pUpdateSitePrefix.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x14009D068 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6SitePrefixMatch @ 0x14012F5C4 (Ipv6SitePrefixMatch.c)
 * Callees:
 *     IppUpdateSitePrefixTimer @ 0x14004B498 (IppUpdateSitePrefixTimer.c)
 *     IppRemainingLifetime @ 0x14004BAF0 (IppRemainingLifetime.c)
 *     IppRemoveSitePrefixEntry @ 0x140116E18 (IppRemoveSitePrefixEntry.c)
 */

char __fastcall IppRefreshSitePrefixLifetimeHelper(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // r11
  __int64 v7; // r8
  unsigned int v8; // r10d
  unsigned int v9; // ebx
  unsigned int v10; // eax
  unsigned int v11; // r9d
  _DWORD *v12; // r11

  v4 = a1;
  v5 = IppRemainingLifetime(a1, *(unsigned int *)(a3 + 24), *(unsigned int *)(a3 + 28));
  v7 = *(unsigned int *)(v6 + 32);
  *(_DWORD *)(v6 + 28) = v5;
  v9 = v5;
  v10 = IppRemainingLifetime(v4, v8, v7);
  v12[8] = v10;
  v12[6] = v4;
  if ( v9 > v11 )
  {
    v12[7] = v11;
    v9 = v11;
  }
  if ( v10 > v9 )
    v12[8] = v9;
  if ( v9 )
  {
    IppUpdateSitePrefixTimer(v4, a2, (__int64)v12);
    return 1;
  }
  else
  {
    IppRemoveSitePrefixEntry(v12);
    return 0;
  }
}
