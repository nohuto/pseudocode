/*
 * XREFs of IppDereferenceNeighbor
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4HandleRouterSolicitation
 *     IpFlcReceivePreValidatedPackets
 *     IpGetAllNeighborParameters
 *     IpGetAllResolveNeighborParameters
 *     IpIpsProviderDereferenceNextHop
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderSendIcmpError
 *     IpNlpQueryPathInformation
 *     IppCleanupForwardPathPrimitive
 *     IppCleanupMfe
 *     IppCleanupPathForReuse
 *     IppCleanupRouteListInLookupContext
 *     IppClearForwardInjectionParametersAtDpc
 *     IppCommitSetAllMfeParameters
 *     IppCommitSetAllSubInterfaceParameters
 *     IppCompareAndUpdateNextHop
 *     IppCompleteIpsReceiveContext
 *     IppCreateClonePacketForForwarding
 *     IppCreateCopyPacketForForwarding
 *     IppDeleteNeighbor
 *     IppDequeueForwardInjectedPacketsAtDpc
 *     IppDereferenceAndPruneNeighbor
 *     IppDereferencePathPrimitive
 *     IppDereferenceRoute
 *     IppDetectGatewayReachability
 *     IppDispatchSendPacketHelper
 *     IppEvaluateSortInformation
 *     IppEvaluateSortInformationEx
 *     IppFindNextHopAndSource
 *     IppFindNextHopAtDpc
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopAtDpcHelper
 *     IppFindOrCreatePath
 *     IppFreePacket
 *     IppGetAllBestRouteParameters
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppInitializeNeighbor
 *     IppInjectIpsPackets
 *     IppInspectInjectForward
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectQueryRealNextHopInterfaceWorker
 *     IppIpsFindNextHopWithRestrictions
 *     IppMorphNeighborAtDpc
 *     IppNeighborSetTimeout
 *     IppNeighborSolicitationWorker
 *     IppNotifyNeighborChangeAtPassive
 *     IppProcessPhysicalInterfaceRequest
 *     IppProtocolNeighborRundown
 *     IppRateLimitIcmp
 *     IppReceivePacketForPromiscuousListener
 *     IppRedirectPath
 *     IppRefreshForwardPathUnderLock
 *     IppRemoveNeighborFromNSQueue
 *     IppSendDirect
 *     IppSendError
 *     IppSendRedirect
 *     IppSetAllNeighborParametersHelper
 *     IppSetInterfaceMtuAtDpc
 *     IppSetNextHopInPathUnderLock
 *     IppUpdatePathNotificationAtPassiveLevel
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 *     IppValidatePathUnderLock
 *     IppValidateSetAllRouteParameters
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleRedirect
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pReceiveRoutingHeader
 *     Ipv4SetAllRouteParameters
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 *     TcpTcbSend
 * Callees:
 *     IppDereferenceSubInterface
 */

void __fastcall IppDereferenceNeighbor(volatile signed __int64 *P)
{
  signed __int64 v1; // rax
  void *v2; // rbx

  v1 = _InterlockedExchangeAdd64(P + 12, 0xFFFFFFFFFFFFFFFEuLL) - 2;
  if ( v1 < 0 )
  {
    __fastfail(0xEu);
  }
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
    {
      IppDereferenceSubInterface(v2);
    }
  }
}
