/*
 * XREFs of TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x140043040
 * Callers:
 *     IppReassemblyGetNextExpirationTick @ 0x140042584 (IppReassemblyGetNextExpirationTick.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x140042600 (IppCompartmentSetGetNextExpirationTick.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x140042E60 (IppNeighborSetComputeNextExpirationTick.c)
 *     IppAddressSetGetNextExpirationTick @ 0x140042EE8 (IppAddressSetGetNextExpirationTick.c)
 *     IppDadAnnouncementGetNextExpirationTick @ 0x140042F5C (IppDadAnnouncementGetNextExpirationTick.c)
 *     IppMulticastDiscoveryGetNextExpirationTick @ 0x140042FD0 (IppMulticastDiscoveryGetNextExpirationTick.c)
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x140043150 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x140043E5C (Ipv6pRouterDnsGetNextExpirationTick.c)
 *     Ipv6pRouterPref64GetNextExpirationTick @ 0x1401962E4 (Ipv6pRouterPref64GetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtGetNextExpirationTickAndTryToSuspendTimerWheel(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  unsigned int v4; // edi

  result = RtlGetNextExpirationTimerWheelTick();
  v4 = result;
  if ( !(_DWORD)result )
  {
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(a1, v3) )
      RtlSuspendTimerWheel(a1);
    return v4;
  }
  return result;
}
