/*
 * XREFs of TtStopTimer @ 0x1400474D4
 * Callers:
 *     IppDadAnnouncementTimeout @ 0x140046640 (IppDadAnnouncementTimeout.c)
 *     TtFireTimerEx @ 0x1400472D0 (TtFireTimerEx.c)
 *     IppRemoveReassembly @ 0x140047450 (IppRemoveReassembly.c)
 *     IppResetMulticastTimer @ 0x140047AEC (IppResetMulticastTimer.c)
 *     IppUninitializeNeighbor @ 0x14004829C (IppUninitializeNeighbor.c)
 *     IppHandleAddressLifetimeTimeout @ 0x14004BB14 (IppHandleAddressLifetimeTimeout.c)
 *     IppResolveNeighbor @ 0x14006C2E8 (IppResolveNeighbor.c)
 *     IppRestartDad @ 0x140097B38 (IppRestartDad.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D3EC (IppRemoveLocalAddressUnderLock.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x14009E130 (Ipv6pRestartRouterDnsTimer.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x14009E438 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     IppStartUnicastRouteTimer @ 0x14009E5A4 (IppStartUnicastRouteTimer.c)
 *     IppConfirmNeighborReachability @ 0x1400AB2F0 (IppConfirmNeighborReachability.c)
 *     IppStartMfeTimer @ 0x1400D16EC (IppStartMfeTimer.c)
 *     IppCancelMulticastTimer @ 0x1400D56F0 (IppCancelMulticastTimer.c)
 *     IppUpdateNeighbor @ 0x1400D69D8 (IppUpdateNeighbor.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x140131868 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     IppDeleteUnicastRoute @ 0x14013E45C (IppDeleteUnicastRoute.c)
 *     IppRemoveMfeUnderLock @ 0x14013F3F8 (IppRemoveMfeUnderLock.c)
 *     IppDadFailed @ 0x14017CE44 (IppDadFailed.c)
 *     IppRestartMfeTimer @ 0x140184ED8 (IppRestartMfeTimer.c)
 *     Ipv6pRemovePref64EntryUnderLock @ 0x140196254 (Ipv6pRemovePref64EntryUnderLock.c)
 *     Ipv6pRestartRouterPref64Timer @ 0x140196478 (Ipv6pRestartRouterPref64Timer.c)
 * Callees:
 *     TtInitializeTimer @ 0x140047540 (TtInitializeTimer.c)
 */

__int64 __fastcall TtStopTimer(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rcx
  __int64 **v5; // rax
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  *((_DWORD *)a2 + 5) = 0;
  if ( *((_DWORD *)a2 + 4) )
  {
    RtlCleanupTimerWheelEntry(a1, a2, &v6);
  }
  else
  {
    v4 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v5 = (__int64 **)a2[1], *v5 != a2) )
      __fastfail(3u);
    *v5 = v4;
    v4[1] = (__int64)v5;
  }
  return TtInitializeTimer(a2);
}
