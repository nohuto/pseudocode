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
 *     IppNeighborSetTimeout @ 0x140046A10 (IppNeighborSetTimeout.c)
 *     IppInspectQueryRealNextHopInterface @ 0x14006B744 (IppInspectQueryRealNextHopInterface.c)
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x140078C2C (IppAddQualifiedRouteAndNextHop.c)
 *     IppDetectGatewayReachability @ 0x1400971E8 (IppDetectGatewayReachability.c)
 *     IppForwardMulticastPackets @ 0x1400CCDF4 (IppForwardMulticastPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1400CDC0C (IppDispatchReceivePacketHelper.c)
 *     IppGetForwardInjectionParameters @ 0x1400CE6C8 (IppGetForwardInjectionParameters.c)
 *     IpIpsProviderForwardPackets @ 0x1400E8D50 (IpIpsProviderForwardPackets.c)
 *     IppAllocatePathUnderLock @ 0x1400F1C78 (IppAllocatePathUnderLock.c)
 *     IppGetNextNeighborOnInterface @ 0x140109690 (IppGetNextNeighborOnInterface.c)
 *     IppCreateUnicastRoute @ 0x140112B04 (IppCreateUnicastRoute.c)
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 *     IppNotifyNeighborResolution @ 0x14012D0B8 (IppNotifyNeighborResolution.c)
 *     IppCreateForwardPath @ 0x140135918 (IppCreateForwardPath.c)
 *     IpIpsProviderPendPackets @ 0x140181F80 (IpIpsProviderPendPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193400 (Ipv4pReceiveRoutingHeader.c)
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
