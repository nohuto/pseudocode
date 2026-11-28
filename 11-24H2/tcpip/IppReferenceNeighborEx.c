/*
 * XREFs of IppReferenceNeighborEx @ 0x140043BE0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppPendPacket @ 0x14001DCF0 (IppPendPacket.c)
 *     IppCopyPacket @ 0x14001E270 (IppCopyPacket.c)
 *     IppNotifyNeighborChange @ 0x140042264 (IppNotifyNeighborChange.c)
 *     IppInsertNeighbor @ 0x1400423CC (IppInsertNeighbor.c)
 *     IppGetNeighborFromPathUnderLock @ 0x140043764 (IppGetNeighborFromPathUnderLock.c)
 *     IpIpsProviderReferenceNextHop @ 0x1400437B0 (IpIpsProviderReferenceNextHop.c)
 *     IppNeighborSetTimeout @ 0x140046970 (IppNeighborSetTimeout.c)
 *     IppInspectQueryRealNextHopInterface @ 0x14006B704 (IppInspectQueryRealNextHopInterface.c)
 *     IppResolveNeighbor @ 0x14006C2E8 (IppResolveNeighbor.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x140078BEC (IppAddQualifiedRouteAndNextHop.c)
 *     IppDetectGatewayReachability @ 0x140096E28 (IppDetectGatewayReachability.c)
 *     IppForwardMulticastPackets @ 0x1400CFED4 (IppForwardMulticastPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1400D0CEC (IppDispatchReceivePacketHelper.c)
 *     IppGetForwardInjectionParameters @ 0x1400D17A8 (IppGetForwardInjectionParameters.c)
 *     IpIpsProviderForwardPackets @ 0x1400E9010 (IpIpsProviderForwardPackets.c)
 *     IppAllocatePathUnderLock @ 0x1400F1D78 (IppAllocatePathUnderLock.c)
 *     IppGetNextNeighborOnInterface @ 0x1401093F0 (IppGetNextNeighborOnInterface.c)
 *     IppCreateUnicastRoute @ 0x140112864 (IppCreateUnicastRoute.c)
 *     IppRedirectPath @ 0x1401255BC (IppRedirectPath.c)
 *     IppNotifyNeighborResolution @ 0x14012CE18 (IppNotifyNeighborResolution.c)
 *     IppCreateForwardPath @ 0x140135788 (IppCreateForwardPath.c)
 *     IpIpsProviderPendPackets @ 0x140182190 (IpIpsProviderPendPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppReferenceNeighborEx(__int64 a1, int a2)
{
  unsigned __int64 v2; // r9
  __int64 result; // rax

  v2 = (unsigned int)(2 * a2);
  result = v2 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 96), v2);
  if ( (__int64)(result - v2) < 1 )
    __fastfail(0xEu);
  if ( result >> 1 == a2 && (result & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 316LL));
    result = *(_QWORD *)(a1 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(result + 344) + 88LL));
  }
  return result;
}
