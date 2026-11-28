/*
 * XREFs of TtInitializeTimer @ 0x1400475E0
 * Callers:
 *     IppCreateNeighbor @ 0x14000E304 (IppCreateNeighbor.c)
 *     Ipv6pRouterDnsTimeout @ 0x14004454C (Ipv6pRouterDnsTimeout.c)
 *     IppReassemblyTimeout @ 0x140044F40 (IppReassemblyTimeout.c)
 *     IppMfeSetTimeOut @ 0x140045700 (IppMfeSetTimeOut.c)
 *     IppRouteSetTimeout @ 0x140045AB4 (IppRouteSetTimeout.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140046040 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppDadAnnouncementTimeout @ 0x1400466E0 (IppDadAnnouncementTimeout.c)
 *     IppNeighborSetTimeout @ 0x140046A10 (IppNeighborSetTimeout.c)
 *     IppAddressSetTimeout @ 0x140046E00 (IppAddressSetTimeout.c)
 *     TtStopTimer @ 0x140047574 (TtStopTimer.c)
 *     IppCreateLocalAddress @ 0x1400514D4 (IppCreateLocalAddress.c)
 *     IppCreateMfe @ 0x1400CCCC0 (IppCreateMfe.c)
 *     IppFindOrCreateGroupForFragment @ 0x1400EF65C (IppFindOrCreateGroupForFragment.c)
 *     IppCreateReassembly @ 0x1400F6DCC (IppCreateReassembly.c)
 *     IppCreateUnicastRoute @ 0x140112B04 (IppCreateUnicastRoute.c)
 *     IppRestartDadAnnouncements @ 0x140126208 (IppRestartDadAnnouncements.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1401352D4 (Ipv6pCreateDNSSLEntry.c)
 *     IppNeighborTimeout @ 0x140137354 (IppNeighborTimeout.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C8F0 (Ipv6pHandleNeighborSolicitation.c)
 *     IppRouteTimeout @ 0x140180B68 (IppRouteTimeout.c)
 *     Ipv6pCreatePref64Entry @ 0x140195384 (Ipv6pCreatePref64Entry.c)
 *     Ipv6pCreateRDNSSEntry @ 0x140195440 (Ipv6pCreateRDNSSEntry.c)
 *     Ipv6pRouterPref64Timeout @ 0x14019637C (Ipv6pRouterPref64Timeout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtInitializeTimer(__int64 a1)
{
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a1, 0LL, 0LL);
}
