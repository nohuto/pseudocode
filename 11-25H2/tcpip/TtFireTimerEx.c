/*
 * XREFs of TtFireTimerEx @ 0x140047370
 * Callers:
 *     Ipv6pRouterDnsTimeout @ 0x14004454C (Ipv6pRouterDnsTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x140044768 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     IppReassemblyTimeout @ 0x140044F40 (IppReassemblyTimeout.c)
 *     IppMfeSetTimeOut @ 0x140045700 (IppMfeSetTimeOut.c)
 *     IppRouteSetTimeout @ 0x140045AB4 (IppRouteSetTimeout.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140046040 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppNeighborSetTimeout @ 0x140046A10 (IppNeighborSetTimeout.c)
 *     IppAddressSetTimeout @ 0x140046E00 (IppAddressSetTimeout.c)
 *     Ipv6pRouterPref64Timeout @ 0x14019637C (Ipv6pRouterPref64Timeout.c)
 * Callees:
 *     TtStopTimer @ 0x140047574 (TtStopTimer.c)
 */

__int64 __fastcall TtFireTimerEx(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // ebp
  unsigned int v6; // edi
  _QWORD *i; // r14
  _QWORD *v9; // rax

  v4 = a2;
  a3[1] = a3;
  *a3 = a3;
  v6 = 0;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(a1, a2) )
  {
    if ( (unsigned __int8)RtlUpdateCurrentTimerWheelTick(a1, v4) )
    {
      for ( i = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(a1); i; i = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(a1) )
      {
        TtStopTimer(a1, i);
        v9 = (_QWORD *)a3[1];
        if ( (_QWORD *)*v9 != a3 )
          __fastfail(3u);
        *i = a3;
        i[1] = v9;
        ++v6;
        *v9 = i;
        a3[1] = i;
      }
    }
  }
  return v6;
}
