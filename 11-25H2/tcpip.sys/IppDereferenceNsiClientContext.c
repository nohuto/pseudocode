/*
 * XREFs of IppDereferenceNsiClientContext
 * Callers:
 *     IpDeregisterAddressChangeNotification
 *     IpDeregisterEchoRequestChangeNotification
 *     IpDeregisterInterfaceChangeNotification
 *     IpDeregisterMulticastForwardingChangeNotification
 *     IpDeregisterNeighborChangeNotification
 *     IpDeregisterPhysicalInterfaceChangeNotification
 *     IpDeregisterRouteChangeNotification
 *     IpDeregisterRoutingEpochChangeNotification
 *     IpDeregisterSitePrefixChangeNotification
 *     IppNotifyAddressChangeAtPassive
 *     IppNotifyEchoRequestChange
 *     IppNotifyEchoRequestChangeWorker
 *     IppNotifyInterfaceChangeAtPassive
 *     IppNotifyMfeChange
 *     IppNotifyMfeChangeWorker
 *     IppNotifyNeighborChange
 *     IppNotifyNeighborChangeAtPassive
 *     IppNotifyRouteChange
 *     IppNotifyRouteChangeAtPassive
 *     IppNotifyRoutingEpochChangeAtPassive
 *     IppNotifySitePrefixChange
 *     IppNotifySitePrefixChangeAtPassive
 *     IppPhysicalInterfaceRequestNotification
 *     IppPhysicalInterfaceRequestNotificationWorker
 *     Ipv6DeregisterPotentialRouterChangeNotification
 *     Ipv6DeregisterRouterInformationChangeNotification
 *     Ipv6NotifyPotentialRouterChange
 *     Ipv6NotifyPotentialRouterChangeAtPassive
 *     Ipv6pNotifyRouterInformationChange
 *     Ipv6pNotifyRouterInformationChangeWorker
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19536), 0xFFFFFFFE) == 3 )
  {
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 19528) + 16LL));
  }
}
