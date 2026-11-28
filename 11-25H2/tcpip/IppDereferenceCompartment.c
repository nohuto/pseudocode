/*
 * XREFs of IppDereferenceCompartment @ 0x14008F560
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x14003BFF0 (IppNotifyMfeChangeWorker.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x14003D010 (IppNotifyEchoRequestChangeWorker.c)
 *     IppNotifyRoutingEpochChangeAtPassive @ 0x14003D710 (IppNotifyRoutingEpochChangeAtPassive.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x140042600 (IppCompartmentSetGetNextExpirationTick.c)
 *     IppCompartmentSetTimeout @ 0x1400453E0 (IppCompartmentSetTimeout.c)
 *     IpNlpReferenceLocalAddress @ 0x14004F870 (IpNlpReferenceLocalAddress.c)
 *     IppProcessHeaderIncludeHeader @ 0x140050390 (IppProcessHeaderIncludeHeader.c)
 *     IppFindInterfaceByRequest @ 0x140068598 (IppFindInterfaceByRequest.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7F4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppCreateSortedAddressPairsEx @ 0x140077528 (IppCreateSortedAddressPairsEx.c)
 *     IpNlpReferenceCompartment @ 0x1400890C0 (IpNlpReferenceCompartment.c)
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 *     IpNlpDereferenceCompartment @ 0x14008E130 (IpNlpDereferenceCompartment.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008ECC0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     IppInspectInjectRawSend @ 0x14008FC00 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x140091990 (IppInspectInjectTlSend.c)
 *     IpEnumerateAllInterfaces @ 0x140092150 (IpEnumerateAllInterfaces.c)
 *     Ipv4SetAllRouteParameters @ 0x140094EE0 (Ipv4SetAllRouteParameters.c)
 *     IpIpsProviderSetInterfaceContext @ 0x14009EDC0 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsL2ForwardPackets @ 0x1400C27E4 (IppIpsL2ForwardPackets.c)
 *     IpFlcAddInterface @ 0x1400C93A0 (IpFlcAddInterface.c)
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400C9B44 (IppFindOrCreateCompartmentByIdEx.c)
 *     IppInspectInjectForward @ 0x1400CC770 (IppInspectInjectForward.c)
 *     IppDereferenceEchoRequest @ 0x1400D1750 (IppDereferenceEchoRequest.c)
 *     IppProtocolRouteRundown @ 0x1400DB194 (IppProtocolRouteRundown.c)
 *     Ipv4EnumerateAllPaths @ 0x1400DB5A0 (Ipv4EnumerateAllPaths.c)
 *     Ipv6EnumerateAllPaths @ 0x1400DB850 (Ipv6EnumerateAllPaths.c)
 *     IpGetAllSitePrefixParameters @ 0x1400DBB00 (IpGetAllSitePrefixParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DC224 (IppProcessPhysicalInterfaceRequest.c)
 *     IpEnumerateAllNeighbors @ 0x1400DC6F0 (IpEnumerateAllNeighbors.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1400E3CF0 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IpNlpQuerySessionInfo @ 0x1400E6A90 (IpNlpQuerySessionInfo.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1400EB4D0 (IppClearForwardInjectionParametersAtDpc.c)
 *     AlepReferenceLocalAddress @ 0x1400F2900 (AlepReferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1400F3080 (IppInspectReferenceLocalAddress.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x140115220 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1401165E4 (IppAddOrDeletePersistentRoutes.c)
 *     IpIpsProviderQueryAddressInformation @ 0x140117370 (IpIpsProviderQueryAddressInformation.c)
 *     IppIpsInjectPackets @ 0x140122918 (IppIpsInjectPackets.c)
 *     IpSetAllCompartmentParameters @ 0x14012CCD0 (IpSetAllCompartmentParameters.c)
 *     IppCommitSetAllCompartmentParameters @ 0x14012CD3C (IppCommitSetAllCompartmentParameters.c)
 *     IpGetAllRouteParameters @ 0x14013B0B0 (IpGetAllRouteParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x14013B570 (IpGetAllSortedAddressParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x140179010 (IpInvalidatePathCachedInformation.c)
 *     IppProtocolFlushPaths @ 0x140179BA8 (IppProtocolFlushPaths.c)
 *     IppInspectBuildHeaders @ 0x14017A830 (IppInspectBuildHeaders.c)
 *     IpGetAllCompartmentParameters @ 0x14017E160 (IpGetAllCompartmentParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x14017E3A0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppCleanupCompartmentManager @ 0x14017E480 (IppCleanupCompartmentManager.c)
 *     IppRemoveCompartment @ 0x14017EB80 (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x14017EE00 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x140181AC0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1401821C0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1401824E0 (IpIpsProviderSendIcmpError.c)
 *     IppCleanupMfe @ 0x140184308 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1401843CC (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x140184A70 (IppGetAllMulticastForwardingParameters.c)
 *     IppSetAllMulticastForwardingParameters @ 0x140184D74 (IppSetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x140184EB4 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x140192DA0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401975C0 (Ipv6SetAllPathParameters.c)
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
      __fastfail(0xEu);
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  }
}
