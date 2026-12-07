/*
 * XREFs of CarAcquireCacheAwareReference
 * Callers:
 *     InetCreateAf
 *     InetInitializeSs
 *     IpIpsProviderForwardPackets
 *     IpIpsProviderPendPackets
 *     IpIpsProviderReferenceNextHop
 *     IpNlpGetLocalAddressFromNextHop
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppAddQualifiedRouteAndNextHop
 *     IppAddressSetTimeout
 *     IppAddWolForAddress
 *     IppAllocatePathUnderLock
 *     IppCommitSetAllLocalAddressParameters
 *     IppCopyPacket
 *     IppCreateForwardPath
 *     IppCreateLocalAddress
 *     IppCreateUnicastRoute
 *     IppDadAnnouncementTimeout
 *     IppDeleteAutoConfiguredRoutesForAddress
 *     IppDispatchReceivePacketHelper
 *     IppFindLinkLocalUnicastAddress
 *     IppFindLocalAddress
 *     IppFindNextHopAtDpc
 *     IppFindOrCreateLocalAddress
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppFindOrCreateLocalUnspecifiedAddress
 *     IppFindOrSpoofLocalAddressForRawSend
 *     IppGetAllUnicastAddressesOnHost
 *     IppGetNeighborSolicitationSource
 *     IppGetNextAddress
 *     IppInspectQueryRealNextHopInterface
 *     IppJoinGroupAtFl
 *     IppJoinPath
 *     IppNotifyAddressChange
 *     IppPendPacket
 *     IppProcessHeaderIncludeHeader
 *     IppResetAllMulticastGroups
 *     IppScheduleActiveReferenceProcessing
 *     IppScheduleWolWorkItem
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pHandleNeighborSolicitation
 *     OlmReferenceAfInfo
 *     RawSendMessages
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpCreateListener
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpCreateSynTcb
 *     TcpCreateTimeWaitTcb
 *     TcpGetTcbConnectionParameters
 *     UdpReferenceOffloadAfInfo
 * Callees:
 *     <none>
 */

signed __int64 __fastcall CarAcquireCacheAwareReference(__int64 a1, int a2)
{
  signed __int64 result; // rax

  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)a1
                                       + (unsigned int)(*(_DWORD *)(a1 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(a1 + 20)))),
             (unsigned int)(2 * a2));
  if ( (result & 1) != 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 24), (unsigned int)(2 * a2));
  }
  return result;
}
