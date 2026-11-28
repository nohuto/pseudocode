/*
 * XREFs of IppDereferenceNeighbor @ 0x140014A00
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x140006770 (IppFreePacket.c)
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppCompleteIpsReceiveContext @ 0x14000CC30 (IppCompleteIpsReceiveContext.c)
 *     IppInitializeNeighbor @ 0x14000E1E8 (IppInitializeNeighbor.c)
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppCompareAndUpdateNextHop @ 0x140010670 (IppCompareAndUpdateNextHop.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferencePathPrimitive @ 0x140014CB0 (IppDereferencePathPrimitive.c)
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     IppValidatePathUnderLock @ 0x140021B2C (IppValidatePathUnderLock.c)
 *     IppRateLimitIcmp @ 0x140021EF0 (IppRateLimitIcmp.c)
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x14003D3D0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppDeleteNeighbor @ 0x1400420F8 (IppDeleteNeighbor.c)
 *     IppSetInterfaceMtuAtDpc @ 0x140043610 (IppSetInterfaceMtuAtDpc.c)
 *     IppNeighborSetTimeout @ 0x140046A10 (IppNeighborSetTimeout.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1400483FC (IppRemoveNeighborFromNSQueue.c)
 *     IppNeighborSolicitationWorker @ 0x14004AC40 (IppNeighborSolicitationWorker.c)
 *     IpGetAllNeighborParameters @ 0x14004D3D0 (IpGetAllNeighborParameters.c)
 *     IppFindNextHopAndSource @ 0x140051D90 (IppFindNextHopAndSource.c)
 *     IppFindNextHopAtDpcHelper @ 0x1400521E0 (IppFindNextHopAtDpcHelper.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7F4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppEvaluateSortInformationEx @ 0x140077EE8 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1400782A8 (IppCleanupRouteListInLookupContext.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x14007A790 (IppFindNextHopAtDpcForForwarding.c)
 *     Ipv4SetAllRouteParameters @ 0x140094EE0 (Ipv4SetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x14009517C (IppValidateSetAllRouteParameters.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1400970BC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppDetectGatewayReachability @ 0x1400971E8 (IppDetectGatewayReachability.c)
 *     IppMorphNeighborAtDpc @ 0x140098AD0 (IppMorphNeighborAtDpc.c)
 *     IppInspectInjectForward @ 0x1400CC770 (IppInspectInjectForward.c)
 *     IppCreateCopyPacketForForwarding @ 0x1400CDB6C (IppCreateCopyPacketForForwarding.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1400CE0C0 (IppReceivePacketForPromiscuousListener.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D3480 (IppHandleNeighborAdvertisement.c)
 *     IppSendDirect @ 0x1400D7C5C (IppSendDirect.c)
 *     Ipv4pHandleEchoRequest @ 0x1400D8494 (Ipv4pHandleEchoRequest.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400D8AC0 (IpGetAllResolveNeighborParameters.c)
 *     IppSendRedirect @ 0x1400D8E6C (IppSendRedirect.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DC224 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCleanupPathForReuse @ 0x1400DD32C (IppCleanupPathForReuse.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1400E3CF0 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInjectIpsPackets @ 0x1400E90E4 (IppInjectIpsPackets.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1400EB4D0 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 *     IppSetNextHopInPathUnderLock @ 0x1400F2288 (IppSetNextHopInPathUnderLock.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     IpIpsProviderDereferenceNextHop @ 0x140108770 (IpIpsProviderDereferenceNextHop.c)
 *     IppProtocolNeighborRundown @ 0x1401092E8 (IppProtocolNeighborRundown.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14011D6E0 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppSetAllNeighborParametersHelper @ 0x1401208C8 (IppSetAllNeighborParametersHelper.c)
 *     IppDereferenceAndPruneNeighbor @ 0x1401253A8 (IppDereferenceAndPruneNeighbor.c)
 *     Ipv4pHandleRedirect @ 0x140125628 (Ipv4pHandleRedirect.c)
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 *     IppCleanupForwardPathPrimitive @ 0x140140EA4 (IppCleanupForwardPathPrimitive.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x14017779C (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x140177AC0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppRefreshForwardPathUnderLock @ 0x140179C7C (IppRefreshForwardPathUnderLock.c)
 *     IpIpsProviderFindNextHop @ 0x140181AC0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1401824E0 (IpIpsProviderSendIcmpError.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x140182B14 (IppIpsFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x140184308 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1401843CC (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x140184840 (IppCreateClonePacketForForwarding.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019172C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191A98 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140191E24 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193400 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x14019580C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195B68 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 */

void __fastcall IppDereferenceNeighbor(volatile signed __int64 *P)
{
  signed __int64 v1; // rax
  void *v2; // rbx

  v1 = _InterlockedExchangeAdd64(P + 12, 0xFFFFFFFFFFFFFFFEuLL) - 2;
  if ( v1 < 0 )
    __fastfail(0xEu);
  if ( (v1 & 0xFFFFFFFFFFFFFFFEuLL) == 0 && (v1 & 1) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 1) + 316LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)P + 1) + 344LL) + 88LL));
  }
  if ( !v1 )
  {
    v2 = (void *)*((_QWORD *)P + 2);
    ExFreePoolWithTag((PVOID)P, 0);
    if ( v2 )
      IppDereferenceSubInterface(v2);
  }
}
