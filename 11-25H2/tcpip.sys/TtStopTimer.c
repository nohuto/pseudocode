/*
 * XREFs of TtStopTimer
 * Callers:
 *     IppCancelMulticastTimer
 *     IppConfirmNeighborReachability
 *     IppDadAnnouncementTimeout
 *     IppDadFailed
 *     IppDeleteUnicastRoute
 *     IppHandleAddressLifetimeTimeout
 *     IppRemoveLocalAddressUnderLock
 *     IppRemoveMfeUnderLock
 *     IppRemoveReassembly
 *     IppResetMulticastTimer
 *     IppResolveNeighbor
 *     IppRestartDad
 *     IppRestartMfeTimer
 *     IppStartMfeTimer
 *     IppStartUnicastRouteTimer
 *     IppUninitializeNeighbor
 *     IppUpdateNeighbor
 *     Ipv6pRemoveDNSSLEntryUnderLock
 *     Ipv6pRemovePref64EntryUnderLock
 *     Ipv6pRemoveRDNSSEntryUnderLock
 *     Ipv6pRestartRouterDnsTimer
 *     Ipv6pRestartRouterPref64Timer
 *     TtFireTimerEx
 * Callees:
 *     TtInitializeTimer
 */

__int64 __fastcall TtStopTimer(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  *(_DWORD *)(a2 + 20) = 0;
  if ( *(_DWORD *)(a2 + 16) )
  {
    RtlCleanupTimerWheelEntry(a1, a2, (__int64)&v6);
  }
  else
  {
    v4 = *(_QWORD *)a2;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || (v5 = *(_QWORD **)(a2 + 8), *v5 != a2) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
  }
  return TtInitializeTimer(a2);
}
