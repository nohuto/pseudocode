/*
 * XREFs of IppRemainingLifetime
 * Callers:
 *     IppRefreshAddressLifetimes
 *     IppRefreshSitePrefixLifetimeHelper
 *     Ipv6GetAllRouterInformation
 *     Ipv6pFindLeastLifetimeDNSSLEntryUnderLock
 *     Ipv6pFindLeastLifetimeRDNSSEntryUnderLock
 *     Ipv6pResetAutoConfiguredDnsSettings
 *     Ipv6pResetAutoConfiguredPref64Settings
 *     Ipv6pTraceRaDnsEvent
 *     Ipv6pTraceRaPref64Event
 *     Ipv6pUpdateRDNSS
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRemainingLifetime(int a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  unsigned int v4; // ecx

  if ( a3 == -1 )
  {
    return 0xFFFFFFFFLL;
  }
  v4 = a1 - a2;
  result = a3 - v4;
  if ( v4 >= a3 )
  {
    return 0LL;
  }
  return result;
}
