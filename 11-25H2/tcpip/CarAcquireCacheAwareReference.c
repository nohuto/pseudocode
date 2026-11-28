/*
 * XREFs of CarAcquireCacheAwareReference @ 0x140049A40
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
 *     IppDadAnnouncementTimeout @ 0x1400466E0 (IppDadAnnouncementTimeout.c)
 *     IppAddressSetTimeout @ 0x140046E00 (IppAddressSetTimeout.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140049848 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindLinkLocalUnicastAddress @ 0x14004AB30 (IppFindLinkLocalUnicastAddress.c)
 *     IppGetNeighborSolicitationSource @ 0x14004ABB8 (IppGetNeighborSolicitationSource.c)
 *     IppGetNextAddress @ 0x14004AF5C (IppGetNextAddress.c)
 *     RawSendMessages @ 0x14004C760 (RawSendMessages.c)
 *     IppProcessHeaderIncludeHeader @ 0x140050390 (IppProcessHeaderIncludeHeader.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1400509C0 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindLocalAddress @ 0x140050D00 (IppFindLocalAddress.c)
 *     IppCreateLocalAddress @ 0x1400514D4 (IppCreateLocalAddress.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     IppInspectQueryRealNextHopInterface @ 0x14006B744 (IppInspectQueryRealNextHopInterface.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x140077A24 (IppGetAllUnicastAddressesOnHost.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x140078C2C (IppAddQualifiedRouteAndNextHop.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x140088D30 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1400966D8 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1400968DC (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x14009773C (IppScheduleActiveReferenceProcessing.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x140097828 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1400979CC (IppFindOrCreateLocalAddress.c)
 *     IppNotifyAddressChange @ 0x140098100 (IppNotifyAddressChange.c)
 *     IppResetAllMulticastGroups @ 0x14009BE64 (IppResetAllMulticastGroups.c)
 *     IppDispatchReceivePacketHelper @ 0x1400CDC0C (IppDispatchReceivePacketHelper.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1400D3F70 (IppCommitSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1400D89E4 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1400E303C (TcpCreateAndConnectTcb.c)
 *     IpIpsProviderForwardPackets @ 0x1400E8D50 (IpIpsProviderForwardPackets.c)
 *     IppAllocatePathUnderLock @ 0x1400F1C78 (IppAllocatePathUnderLock.c)
 *     IppAddWolForAddress @ 0x14010C218 (IppAddWolForAddress.c)
 *     IppJoinGroupAtFl @ 0x140110D24 (IppJoinGroupAtFl.c)
 *     IppCreateUnicastRoute @ 0x140112B04 (IppCreateUnicastRoute.c)
 *     InetInitializeSs @ 0x14011ACBC (InetInitializeSs.c)
 *     TcpCreateListener @ 0x14011C938 (TcpCreateListener.c)
 *     IppCreateForwardPath @ 0x140135918 (IppCreateForwardPath.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C8F0 (Ipv6pHandleNeighborSolicitation.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A3E8 (TcpGetTcbConnectionParameters.c)
 *     TcpCreateSynTcb @ 0x140151100 (TcpCreateSynTcb.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x14017C820 (IpNlpGetLocalAddressFromNextHop.c)
 *     IpIpsProviderPendPackets @ 0x140181F80 (IpIpsProviderPendPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193400 (Ipv4pReceiveRoutingHeader.c)
 *     InetCreateAf @ 0x1401B41A4 (InetCreateAf.c)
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
