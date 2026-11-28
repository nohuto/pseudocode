/*
 * XREFs of TtInitializeTimer @ 0x140047540
 * Callers:
 *     IppCreateNeighbor @ 0x14000E304 (IppCreateNeighbor.c)
 *     Ipv6pRouterDnsTimeout @ 0x14004454C (Ipv6pRouterDnsTimeout.c)
 *     IppReassemblyTimeout @ 0x140044EA0 (IppReassemblyTimeout.c)
 *     IppMfeSetTimeOut @ 0x140045660 (IppMfeSetTimeOut.c)
 *     IppRouteSetTimeout @ 0x140045A14 (IppRouteSetTimeout.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140045FA0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppDadAnnouncementTimeout @ 0x140046640 (IppDadAnnouncementTimeout.c)
 *     IppNeighborSetTimeout @ 0x140046970 (IppNeighborSetTimeout.c)
 *     IppAddressSetTimeout @ 0x140046D60 (IppAddressSetTimeout.c)
 *     TtStopTimer @ 0x1400474D4 (TtStopTimer.c)
 *     IppCreateLocalAddress @ 0x140051444 (IppCreateLocalAddress.c)
 *     IppCreateMfe @ 0x1400CFDA0 (IppCreateMfe.c)
 *     IppFindOrCreateGroupForFragment @ 0x1400EF75C (IppFindOrCreateGroupForFragment.c)
 *     IppCreateReassembly @ 0x1400F6B2C (IppCreateReassembly.c)
 *     IppCreateUnicastRoute @ 0x140112864 (IppCreateUnicastRoute.c)
 *     IppRestartDadAnnouncements @ 0x140125F68 (IppRestartDadAnnouncements.c)
 *     Ipv6pCreateDNSSLEntry @ 0x140135144 (Ipv6pCreateDNSSLEntry.c)
 *     IppNeighborTimeout @ 0x1401371C4 (IppNeighborTimeout.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C760 (Ipv6pHandleNeighborSolicitation.c)
 *     IppRouteTimeout @ 0x140180D78 (IppRouteTimeout.c)
 *     Ipv6pCreatePref64Entry @ 0x140195594 (Ipv6pCreatePref64Entry.c)
 *     Ipv6pCreateRDNSSEntry @ 0x140195650 (Ipv6pCreateRDNSSEntry.c)
 *     Ipv6pRouterPref64Timeout @ 0x14019658C (Ipv6pRouterPref64Timeout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtInitializeTimer(__int64 a1)
{
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a1, 0LL, 0LL);
}
