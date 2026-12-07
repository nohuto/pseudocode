/*
 * XREFs of IppDereferenceCompartment
 * Callers:
 *     AlepReferenceLocalAddress
 *     IpEnumerateAllInterfaces
 *     IpEnumerateAllNeighbors
 *     IpFlcAddInterface
 *     IpGetAllCompartmentParameters
 *     IpGetAllRouteParameters
 *     IpGetAllSitePrefixParameters
 *     IpGetAllSortedAddressParameters
 *     IpInvalidatePathCachedInformation
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderQueryAddressInformation
 *     IpIpsProviderQueryInterfaceInformation
 *     IpIpsProviderSendIcmpError
 *     IpIpsProviderSetInterfaceContext
 *     IpNlpDereferenceCompartment
 *     IpNlpQuerySessionInfo
 *     IpNlpReferenceCompartment
 *     IpNlpReferenceLocalAddress
 *     IpNlpSetSessionInfo
 *     IppAddOrDeletePersistentRoutes
 *     IppCleanupCompartmentManager
 *     IppCleanupInterfaceWorkerRoutine
 *     IppCleanupMfe
 *     IppClearForwardInjectionParametersAtDpc
 *     IppCommitSetAllCompartmentParameters
 *     IppCommitSetAllMfeParameters
 *     IppCompartmentSetGetNextExpirationTick
 *     IppCompartmentSetTimeout
 *     IppCreateSortedAddressPairsEx
 *     IppDequeueForwardInjectedPacketsAtDpc
 *     IppDereferenceEchoRequest
 *     IppFindInterfaceByRequest
 *     IppFindOrCreateCompartmentByIdEx
 *     IppGetAllBestRouteParameters
 *     IppGetAllMulticastForwardingParameters
 *     IppInspectBuildHeaders
 *     IppInspectInjectForward
 *     IppInspectInjectRawSend
 *     IppInspectInjectTlSend
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectReferenceLocalAddress
 *     IppIpsInjectPackets
 *     IppIpsL2ForwardPackets
 *     IppNotifyEchoRequestChangeWorker
 *     IppNotifyMfeChangeWorker
 *     IppNotifyRoutingEpochChangeAtPassive
 *     IppProcessHeaderIncludeHeader
 *     IppProcessPhysicalInterfaceRequest
 *     IppProtocolFlushPaths
 *     IppProtocolRouteRundown
 *     IppRemoveCompartment
 *     IppSetAllMulticastForwardingParameters
 *     IppValidateSetAllCompartmentParameters
 *     IppValidateSetAllMfeParameters
 *     IpSetAllCompartmentForwardingParameters
 *     IpSetAllCompartmentParameters
 *     Ipv4EnumerateAllPaths
 *     Ipv4SetAllPathParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6EnumerateAllPaths
 *     Ipv6SetAllPathParameters
 *     TcpCleanupEndpointWorkQueueRoutine
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceCompartment(PVOID Context)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)Context + 4, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( v2 )
  {
    if ( v3 )
    {
      __fastfail(0xEu);
    }
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  }
}
