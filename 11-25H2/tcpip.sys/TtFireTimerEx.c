/*
 * XREFs of TtFireTimerEx
 * Callers:
 *     IppAddressSetTimeout
 *     IppMfeSetTimeOut
 *     IppNeighborSetTimeout
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppReassemblyTimeout
 *     IppRouteSetTimeout
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pRouterDnsTimeout
 *     Ipv6pRouterPref64Timeout
 * Callees:
 *     TtStopTimer
 */

__int64 __fastcall TtFireTimerEx(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v6; // edi
  _QWORD *i; // r14
  _QWORD *v9; // rax

  a3[1] = a3;
  *a3 = a3;
  v6 = 0;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(a1) )
  {
    if ( (unsigned __int8)RtlUpdateCurrentTimerWheelTick(a1, a2) )
    {
      for ( i = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(a1); i; i = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(a1) )
      {
        TtStopTimer(a1, (__int64)i);
        v9 = (_QWORD *)a3[1];
        if ( (_QWORD *)*v9 != a3 )
        {
          __fastfail(3u);
        }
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
