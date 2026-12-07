/*
 * XREFs of TtStartTimerEx
 * Callers:
 *     IppResetMulticastTimer
 *     IppRestartMfeTimer
 *     IppStartDadAnnouncementTimer
 *     IppStartMfeTimer
 *     IppStartNeighborTimer
 *     IppStartUnicastAddressTimer
 *     IppStartUnicastRouteTimer
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pRestartRouterDnsTimer
 *     Ipv6pRestartRouterPref64Timer
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStartTimerEx(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // ebx
  int v8; // ecx
  __int64 v10; // rax
  __int64 *v11; // rcx

  v4 = a3 + a4;
  if ( !(a3 + a4) )
  {
    v4 = 1;
  }
  v8 = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 20) = v4;
  if ( v8 && (int)(v4 - v8) >= 0 )
  {
    return 0;
  }
  if ( a4 )
  {
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1) )
    {
      RtlResumeTimerWheel(a1, a3);
    }
    if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(a1, a2) )
    {
      return 0;
    }
  }
  else
  {
    v4 = 0;
    *(_DWORD *)(a2 + 16) = 0;
    v10 = a1 + 8 * ((unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 7);
    v11 = *(__int64 **)(v10 + 8);
    if ( *v11 != v10 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a2 = v10;
    *(_QWORD *)(a2 + 8) = v11;
    *v11 = a2;
    *(_QWORD *)(v10 + 8) = a2;
  }
  return v4;
}
