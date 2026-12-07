/*
 * XREFs of TtInitializeTimer
 * Callers:
 *     IppAddressSetTimeout
 *     IppCreateLocalAddress
 *     IppCreateMfe
 *     IppCreateNeighbor
 *     IppCreateReassembly
 *     IppCreateUnicastRoute
 *     IppDadAnnouncementTimeout
 *     IppFindOrCreateGroupForFragment
 *     IppMfeSetTimeOut
 *     IppNeighborSetTimeout
 *     IppNeighborTimeout
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppReassemblyTimeout
 *     IppRestartDadAnnouncements
 *     IppRouteSetTimeout
 *     IppRouteTimeout
 *     Ipv6pCreateDNSSLEntry
 *     Ipv6pCreatePref64Entry
 *     Ipv6pCreateRDNSSEntry
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pRouterDnsTimeout
 *     Ipv6pRouterPref64Timeout
 *     TtStopTimer
 * Callees:
 *     <none>
 */

__int64 __fastcall TtInitializeTimer(__int64 a1)
{
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a1, 0LL, 0LL);
}
