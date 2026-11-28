/*
 * XREFs of IppDereferenceCompartment @ 0x14008F1A0
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x14003BFF0 (IppNotifyMfeChangeWorker.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x14003D010 (IppNotifyEchoRequestChangeWorker.c)
 *     IppNotifyRoutingEpochChangeAtPassive @ 0x14003D710 (IppNotifyRoutingEpochChangeAtPassive.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x140042600 (IppCompartmentSetGetNextExpirationTick.c)
 *     IppCompartmentSetTimeout @ 0x140045340 (IppCompartmentSetTimeout.c)
 *     IpNlpReferenceLocalAddress @ 0x14004F7D0 (IpNlpReferenceLocalAddress.c)
 *     IppProcessHeaderIncludeHeader @ 0x1400502F0 (IppProcessHeaderIncludeHeader.c)
 *     IppFindInterfaceByRequest @ 0x140068558 (IppFindInterfaceByRequest.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7B4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppCreateSortedAddressPairsEx @ 0x1400774E8 (IppCreateSortedAddressPairsEx.c)
 *     IpNlpReferenceCompartment @ 0x140088D00 (IpNlpReferenceCompartment.c)
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     IpNlpDereferenceCompartment @ 0x14008DD70 (IpNlpDereferenceCompartment.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008E900 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     IppInspectInjectRawSend @ 0x14008F840 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1400915D0 (IppInspectInjectTlSend.c)
 *     IpEnumerateAllInterfaces @ 0x140091D90 (IpEnumerateAllInterfaces.c)
 *     Ipv4SetAllRouteParameters @ 0x140094B20 (Ipv4SetAllRouteParameters.c)
 *     IpIpsProviderSetInterfaceContext @ 0x14009EA00 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsL2ForwardPackets @ 0x1400C2424 (IppIpsL2ForwardPackets.c)
 *     IpFlcAddInterface @ 0x1400CD150 (IpFlcAddInterface.c)
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400CD8F4 (IppFindOrCreateCompartmentByIdEx.c)
 *     IppInspectInjectForward @ 0x1400CF850 (IppInspectInjectForward.c)
 *     IppDereferenceEchoRequest @ 0x1400D4830 (IppDereferenceEchoRequest.c)
 *     IppProtocolRouteRundown @ 0x1400DE274 (IppProtocolRouteRundown.c)
 *     Ipv4EnumerateAllPaths @ 0x1400DE680 (Ipv4EnumerateAllPaths.c)
 *     Ipv6EnumerateAllPaths @ 0x1400DE930 (Ipv6EnumerateAllPaths.c)
 *     IpGetAllSitePrefixParameters @ 0x1400DEBE0 (IpGetAllSitePrefixParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DF304 (IppProcessPhysicalInterfaceRequest.c)
 *     IpEnumerateAllNeighbors @ 0x1400DF7D0 (IpEnumerateAllNeighbors.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1400E4400 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IpNlpQuerySessionInfo @ 0x1400E6DE0 (IpNlpQuerySessionInfo.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1400EB5D0 (IppClearForwardInjectionParametersAtDpc.c)
 *     AlepReferenceLocalAddress @ 0x1400F2990 (AlepReferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1400F3110 (IppInspectReferenceLocalAddress.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x140114F80 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppAddOrDeletePersistentRoutes @ 0x140116344 (IppAddOrDeletePersistentRoutes.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1401170D0 (IpIpsProviderQueryAddressInformation.c)
 *     IppIpsInjectPackets @ 0x140122678 (IppIpsInjectPackets.c)
 *     IpSetAllCompartmentParameters @ 0x14012CA30 (IpSetAllCompartmentParameters.c)
 *     IppCommitSetAllCompartmentParameters @ 0x14012CA9C (IppCommitSetAllCompartmentParameters.c)
 *     IpGetAllRouteParameters @ 0x14013AF20 (IpGetAllRouteParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x14013B3E0 (IpGetAllSortedAddressParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x140179220 (IpInvalidatePathCachedInformation.c)
 *     IppProtocolFlushPaths @ 0x140179DB8 (IppProtocolFlushPaths.c)
 *     IppInspectBuildHeaders @ 0x14017AA40 (IppInspectBuildHeaders.c)
 *     IpGetAllCompartmentParameters @ 0x14017E370 (IpGetAllCompartmentParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x14017E5B0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppCleanupCompartmentManager @ 0x14017E690 (IppCleanupCompartmentManager.c)
 *     IppRemoveCompartment @ 0x14017ED90 (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x14017F010 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x140181CD0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1401823D0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1401826F0 (IpIpsProviderSendIcmpError.c)
 *     IppCleanupMfe @ 0x140184518 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1401845DC (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x140184C80 (IppGetAllMulticastForwardingParameters.c)
 *     IppSetAllMulticastForwardingParameters @ 0x140184F84 (IppSetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x1401850C4 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x140192FB0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401977D0 (Ipv6SetAllPathParameters.c)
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
