/*
 * XREFs of RoReferenceEx
 * Callers:
 *     EQoSCreateQoSFlow
 *     EQoSDeleteQoSFlow
 *     EQoSDereferenceQoSFlow
 *     EQoSHkeRegister
 *     EQoSpCounterSetCallback
 *     EQoSpCreateQoSFlow
 *     EQoSpNotifyPolicyChanged
 *     EQoSPolicyFindUrlMatchInTable
 *     EQoSpPolicyFindExactMatchByType
 *     EQoSpPolicyUDPPartialMatchByType
 *     EQoSQueryQoSFlowQuotaHistory
 *     EQoSQueryQoSFlowStatistics
 *     EQoSReferenceQoSFlow
 *     EQoSUpdateAppMarkingSetting
 *     EQoSValidateAndReferenceQoSFlow
 *     FllpCreateLoopbackInterface
 *     FlpCreateInterface
 *     FlpDisableWakeup
 *     FlpEnableWakeup
 *     FlpEtAddEndpoint
 *     FlpEtDeleteEtFilter
 *     FlpHandlePowerSourceChangeForWol
 *     FlpSerializedWolPatternRequestUnderLock
 *     FlpSetAddressWolPattern
 *     FlpSetArpNDOffload
 *     FlpSetDirectTcpPattern
 *     FlpSetDirectWolPattern
 *     FlpSetLocalPortWakePattern
 *     FlRdmaNsiRegisterInterfaceChangeNotification
 *     FlRdmapNSINotificationWorkerRoutine
 *     FlRegisterTeredoChangeNotification
 *     FlRegisterTeredoPortChangeNotification
 *     FlRegisterTunnelChangeNotification
 *     FlSetAllWolPatternParameters
 *     FlTeredoNotifyChangeAtPassive
 *     FlTeredoPortNotifyChangeAtPassive
 *     FlTunnelNotifyChangeAtPassive
 *     Icmpv4pHandleError
 *     IpFlcIndicateOffloadEvent
 *     IpFlcIndicateWakeEvent
 *     IpFlcPnpEvent
 *     IpFlcReceivePreValidatedPackets
 *     IpNlpFeatureFallbackCheck
 *     IpNlpFeatureFallbackFlush
 *     IpNlpFeatureFallbackUpdate
 *     IpNlpReferenceInterface
 *     IpNlpReferenceLocalAddress
 *     IppFindNlClient
 *     IppLocalitySetManagedAddressConfig
 *     IppNotifyAddressChangeAtPassive
 *     IppNotifyCompartmentChangeToNlClients
 *     IppNotifyEchoRequestChange
 *     IppNotifyInterfaceChangeAtPassive
 *     IppNotifyInterfaceChangeToNlClients
 *     IppNotifyMfeChange
 *     IppNotifyNeighborChange
 *     IppNotifyRouteChange
 *     IppNotifyRoutingEpochChangeAtPassive
 *     IppNotifySitePrefixChange
 *     IppPhysicalInterfaceRequestNotification
 *     IppUpdatePathNotificationAtPassiveLevel
 *     IpRegisterAddressChangeNotification
 *     IpRegisterEchoRequestChangeNotification
 *     IpRegisterInterfaceChangeNotification
 *     IpRegisterMulticastForwardingChangeNotification
 *     IpRegisterNeighborChangeNotification
 *     IpRegisterPhysicalInterfaceChangeNotification
 *     IpRegisterRouteChangeNotification
 *     IpRegisterRoutingEpochChangeNotification
 *     IpRegisterSitePrefixChangeNotification
 *     IPsecFwReferenceFlowContext
 *     IPSecGetRefedProviderContext
 *     IPSecNlSendTunnelDatagram
 *     IPSecNlSendTunnelIcmpError
 *     IpSetAllDisconnectInterfaceParameters
 *     Ipv6NotifyPotentialRouterChange
 *     Ipv6pNotifyRouterInformationChange
 *     Ipv6RegisterPotentialRouterChangeNotification
 *     Ipv6RegisterRouterInformationChangeNotification
 *     NlShimReferenceFwLayerCache
 *     QimReplaceQoSFlowHandleNBL
 *     TcpNotifyRetransmitTimeout
 *     TcpRegisterRetransmitTimeoutNotification
 *     WfpIncrementTriggerCountAndQ
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpVpnDisconnectDebounceDpcHandler
 *     WfpVpnNrptDpcHandler
 *     WfpVpnNrptTriggerHandlerThread
 *     WfpVpnQueueDisconnectWorkItem
 *     WfpVpnSetStateDisconnected
 *     WfpVpnStartDisconnectDebounceTimer
 * Callees:
 *     <none>
 */

char __fastcall RoReferenceEx(volatile signed __int32 *a1)
{
  signed __int32 v1; // eax

  while ( (*a1 & 1) == 0 )
  {
    v1 = *a1;
    if ( v1 == _InterlockedCompareExchange(a1, v1 + 2, v1) )
    {
      return 1;
    }
  }
  return 0;
}
