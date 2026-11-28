/*
 * XREFs of TtStartTimerEx @ 0x140047C40
 * Callers:
 *     IppStartNeighborTimer @ 0x140047ABC (IppStartNeighborTimer.c)
 *     IppResetMulticastTimer @ 0x140047AEC (IppResetMulticastTimer.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x14009E130 (Ipv6pRestartRouterDnsTimer.c)
 *     IppStartUnicastRouteTimer @ 0x14009E5A4 (IppStartUnicastRouteTimer.c)
 *     IppStartMfeTimer @ 0x1400D16EC (IppStartMfeTimer.c)
 *     IppStartUnicastAddressTimer @ 0x140115450 (IppStartUnicastAddressTimer.c)
 *     IppStartDadAnnouncementTimer @ 0x140125FCC (IppStartDadAnnouncementTimer.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C760 (Ipv6pHandleNeighborSolicitation.c)
 *     IppRestartMfeTimer @ 0x140184ED8 (IppRestartMfeTimer.c)
 *     Ipv6pRestartRouterPref64Timer @ 0x140196478 (Ipv6pRestartRouterPref64Timer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStartTimerEx(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // ebx
  int v8; // ecx
  __int64 v10; // rax
  _QWORD *v11; // rcx

  v4 = a3 + a4;
  if ( !(a3 + a4) )
    v4 = 1;
  v8 = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 20) = v4;
  if ( v8 && (int)(v4 - v8) >= 0 )
    return 0;
  if ( a4 )
  {
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1, a2) )
      RtlResumeTimerWheel(a1, a3);
    if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(a1, a2) )
      return 0;
  }
  else
  {
    v4 = 0;
    *(_DWORD *)(a2 + 16) = 0;
    v10 = a1 + 8 * ((unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 7);
    v11 = *(_QWORD **)(v10 + 8);
    if ( *v11 != v10 )
      __fastfail(3u);
    *(_QWORD *)a2 = v10;
    *(_QWORD *)(a2 + 8) = v11;
    *v11 = a2;
    *(_QWORD *)(v10 + 8) = a2;
  }
  return v4;
}
