/*
 * XREFs of IppRemainingLifetime @ 0x14004BAF0
 * Callers:
 *     IppRefreshSitePrefixLifetimeHelper @ 0x14004B75C (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppRefreshAddressLifetimes @ 0x14004BA68 (IppRefreshAddressLifetimes.c)
 *     Ipv6GetAllRouterInformation @ 0x140095D40 (Ipv6GetAllRouterInformation.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x14009CD0C (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pTraceRaDnsEvent @ 0x14009D804 (Ipv6pTraceRaDnsEvent.c)
 *     Ipv6pUpdateRDNSS @ 0x14009DBFC (Ipv6pUpdateRDNSS.c)
 *     Ipv6pFindLeastLifetimeDNSSLEntryUnderLock @ 0x140195848 (Ipv6pFindLeastLifetimeDNSSLEntryUnderLock.c)
 *     Ipv6pFindLeastLifetimeRDNSSEntryUnderLock @ 0x1401958D4 (Ipv6pFindLeastLifetimeRDNSSEntryUnderLock.c)
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401962BC (Ipv6pResetAutoConfiguredPref64Settings.c)
 *     Ipv6pTraceRaPref64Event @ 0x1401970A8 (Ipv6pTraceRaPref64Event.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRemainingLifetime(int a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  unsigned int v4; // ecx

  if ( a3 == -1 )
    return 0xFFFFFFFFLL;
  v4 = a1 - a2;
  result = a3 - v4;
  if ( v4 >= a3 )
    return 0LL;
  return result;
}
