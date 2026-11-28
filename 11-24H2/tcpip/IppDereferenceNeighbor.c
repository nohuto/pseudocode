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
 *     IppNeighborSetTimeout @ 0x140046970 (IppNeighborSetTimeout.c)
 *     IppRemoveNeighborFromNSQueue @ 0x14004835C (IppRemoveNeighborFromNSQueue.c)
 *     IppNeighborSolicitationWorker @ 0x14004ABA0 (IppNeighborSolicitationWorker.c)
 *     IpGetAllNeighborParameters @ 0x14004D330 (IpGetAllNeighborParameters.c)
 *     IppFindNextHopAndSource @ 0x140051D10 (IppFindNextHopAndSource.c)
 *     IppFindNextHopAtDpcHelper @ 0x140052160 (IppFindNextHopAtDpcHelper.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7B4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppEvaluateSortInformationEx @ 0x140077EA8 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x140078268 (IppCleanupRouteListInLookupContext.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x14007A750 (IppFindNextHopAtDpcForForwarding.c)
 *     Ipv4SetAllRouteParameters @ 0x140094B20 (Ipv4SetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x140094DBC (IppValidateSetAllRouteParameters.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x140096CFC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppDetectGatewayReachability @ 0x140096E28 (IppDetectGatewayReachability.c)
 *     IppMorphNeighborAtDpc @ 0x140098710 (IppMorphNeighborAtDpc.c)
 *     IppInspectInjectForward @ 0x1400CF850 (IppInspectInjectForward.c)
 *     IppCreateCopyPacketForForwarding @ 0x1400D0C4C (IppCreateCopyPacketForForwarding.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1400D11A0 (IppReceivePacketForPromiscuousListener.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D6560 (IppHandleNeighborAdvertisement.c)
 *     IppSendDirect @ 0x1400DAD3C (IppSendDirect.c)
 *     Ipv4pHandleEchoRequest @ 0x1400DB574 (Ipv4pHandleEchoRequest.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400DBBA0 (IpGetAllResolveNeighborParameters.c)
 *     IppSendRedirect @ 0x1400DBF4C (IppSendRedirect.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DF304 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCleanupPathForReuse @ 0x1400E040C (IppCleanupPathForReuse.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1400E4400 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInjectIpsPackets @ 0x1400E93A4 (IppInjectIpsPackets.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1400EB5D0 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 *     IppSetNextHopInPathUnderLock @ 0x1400F2388 (IppSetNextHopInPathUnderLock.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1401084D0 (IpIpsProviderDereferenceNextHop.c)
 *     IppProtocolNeighborRundown @ 0x140109048 (IppProtocolNeighborRundown.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14011D440 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppSetAllNeighborParametersHelper @ 0x140120628 (IppSetAllNeighborParametersHelper.c)
 *     IppDereferenceAndPruneNeighbor @ 0x140125108 (IppDereferenceAndPruneNeighbor.c)
 *     Ipv4pHandleRedirect @ 0x140125388 (Ipv4pHandleRedirect.c)
 *     IppRedirectPath @ 0x1401255BC (IppRedirectPath.c)
 *     IppCleanupForwardPathPrimitive @ 0x140140D14 (IppCleanupForwardPathPrimitive.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1401779AC (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x140177CD0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppRefreshForwardPathUnderLock @ 0x140179E8C (IppRefreshForwardPathUnderLock.c)
 *     IpIpsProviderFindNextHop @ 0x140181CD0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1401826F0 (IpIpsProviderSendIcmpError.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x140182D24 (IppIpsFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x140184518 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1401845DC (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x140184A50 (IppCreateClonePacketForForwarding.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019193C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191CA8 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140192034 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x140195A1C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195D78 (Ipv6pHandleRouterSolicitation.c)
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
