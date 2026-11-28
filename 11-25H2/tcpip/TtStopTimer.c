/*
 * XREFs of TtStopTimer @ 0x140047574
 * Callers:
 *     IppDadAnnouncementTimeout @ 0x1400466E0 (IppDadAnnouncementTimeout.c)
 *     TtFireTimerEx @ 0x140047370 (TtFireTimerEx.c)
 *     IppRemoveReassembly @ 0x1400474F0 (IppRemoveReassembly.c)
 *     IppResetMulticastTimer @ 0x140047B8C (IppResetMulticastTimer.c)
 *     IppUninitializeNeighbor @ 0x14004833C (IppUninitializeNeighbor.c)
 *     IppHandleAddressLifetimeTimeout @ 0x14004BBB4 (IppHandleAddressLifetimeTimeout.c)
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 *     IppRestartDad @ 0x140097EFC (IppRestartDad.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D7AC (IppRemoveLocalAddressUnderLock.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x14009E4F0 (Ipv6pRestartRouterDnsTimer.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x14009E7F8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     IppStartUnicastRouteTimer @ 0x14009E964 (IppStartUnicastRouteTimer.c)
 *     IppConfirmNeighborReachability @ 0x1400AB6B0 (IppConfirmNeighborReachability.c)
 *     IppStartMfeTimer @ 0x1400CE60C (IppStartMfeTimer.c)
 *     IppCancelMulticastTimer @ 0x1400D2610 (IppCancelMulticastTimer.c)
 *     IppUpdateNeighbor @ 0x1400D38F8 (IppUpdateNeighbor.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1401319F8 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     IppDeleteUnicastRoute @ 0x14013E5EC (IppDeleteUnicastRoute.c)
 *     IppRemoveMfeUnderLock @ 0x14013F588 (IppRemoveMfeUnderLock.c)
 *     IppDadFailed @ 0x14017CC34 (IppDadFailed.c)
 *     IppRestartMfeTimer @ 0x140184CC8 (IppRestartMfeTimer.c)
 *     Ipv6pRemovePref64EntryUnderLock @ 0x140196044 (Ipv6pRemovePref64EntryUnderLock.c)
 *     Ipv6pRestartRouterPref64Timer @ 0x140196268 (Ipv6pRestartRouterPref64Timer.c)
 * Callees:
 *     TtInitializeTimer @ 0x1400475E0 (TtInitializeTimer.c)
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
