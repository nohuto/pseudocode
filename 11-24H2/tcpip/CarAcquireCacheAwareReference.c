/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1400499A0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppPendPacket @ 0x14001DCF0 (IppPendPacket.c)
 *     IppCopyPacket @ 0x14001E270 (IppCopyPacket.c)
 *     TcpCreateTimeWaitTcb @ 0x140036264 (TcpCreateTimeWaitTcb.c)
 *     UdpReferenceOffloadAfInfo @ 0x140038940 (UdpReferenceOffloadAfInfo.c)
 *     OlmReferenceAfInfo @ 0x1400396FC (OlmReferenceAfInfo.c)
 *     IppScheduleWolWorkItem @ 0x14003C3E8 (IppScheduleWolWorkItem.c)
 *     IpIpsProviderReferenceNextHop @ 0x1400437B0 (IpIpsProviderReferenceNextHop.c)
 *     IppDadAnnouncementTimeout @ 0x140046640 (IppDadAnnouncementTimeout.c)
 *     IppAddressSetTimeout @ 0x140046D60 (IppAddressSetTimeout.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1400497A8 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindLinkLocalUnicastAddress @ 0x14004AA90 (IppFindLinkLocalUnicastAddress.c)
 *     IppGetNeighborSolicitationSource @ 0x14004AB18 (IppGetNeighborSolicitationSource.c)
 *     IppGetNextAddress @ 0x14004AEBC (IppGetNextAddress.c)
 *     RawSendMessages @ 0x14004C6C0 (RawSendMessages.c)
 *     IppProcessHeaderIncludeHeader @ 0x1400502F0 (IppProcessHeaderIncludeHeader.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x140050920 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindLocalAddress @ 0x140050C60 (IppFindLocalAddress.c)
 *     IppCreateLocalAddress @ 0x140051444 (IppCreateLocalAddress.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E20 (TcpCreateListenerWorkQueueRoutine.c)
 *     IppInspectQueryRealNextHopInterface @ 0x14006B704 (IppInspectQueryRealNextHopInterface.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1400779E4 (IppGetAllUnicastAddressesOnHost.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x140078BEC (IppAddQualifiedRouteAndNextHop.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x140088970 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x140096318 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x14009651C (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x14009737C (IppScheduleActiveReferenceProcessing.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x140097468 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x14009760C (IppFindOrCreateLocalAddress.c)
 *     IppNotifyAddressChange @ 0x140097D3C (IppNotifyAddressChange.c)
 *     IppResetAllMulticastGroups @ 0x14009BAA4 (IppResetAllMulticastGroups.c)
 *     IppDispatchReceivePacketHelper @ 0x1400D0CEC (IppDispatchReceivePacketHelper.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1400D7050 (IppCommitSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1400DBAC4 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1400E374C (TcpCreateAndConnectTcb.c)
 *     IpIpsProviderForwardPackets @ 0x1400E9010 (IpIpsProviderForwardPackets.c)
 *     IppAllocatePathUnderLock @ 0x1400F1D78 (IppAllocatePathUnderLock.c)
 *     IppAddWolForAddress @ 0x14010BF78 (IppAddWolForAddress.c)
 *     IppJoinGroupAtFl @ 0x140110A84 (IppJoinGroupAtFl.c)
 *     IppCreateUnicastRoute @ 0x140112864 (IppCreateUnicastRoute.c)
 *     InetInitializeSs @ 0x14011AA1C (InetInitializeSs.c)
 *     TcpCreateListener @ 0x14011C698 (TcpCreateListener.c)
 *     IppCreateForwardPath @ 0x140135788 (IppCreateForwardPath.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C760 (Ipv6pHandleNeighborSolicitation.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A258 (TcpGetTcbConnectionParameters.c)
 *     TcpCreateSynTcb @ 0x140151320 (TcpCreateSynTcb.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x14017CA30 (IpNlpGetLocalAddressFromNextHop.c)
 *     IpIpsProviderPendPackets @ 0x140182190 (IpIpsProviderPendPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 *     InetCreateAf @ 0x1401B4484 (InetCreateAf.c)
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
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 24), (unsigned int)(2 * a2));
  return result;
}
