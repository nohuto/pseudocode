/*
 * XREFs of IppDereferenceNsiClientContext @ 0x14003D59C
 * Callers:
 *     Ipv6pNotifyRouterInformationChange @ 0x14003BC40 (Ipv6pNotifyRouterInformationChange.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x14003BDAC (IppPhysicalInterfaceRequestNotification.c)
 *     IppNotifyMfeChangeWorker @ 0x14003BFF0 (IppNotifyMfeChangeWorker.c)
 *     Ipv6pNotifyRouterInformationChangeWorker @ 0x14003C110 (Ipv6pNotifyRouterInformationChangeWorker.c)
 *     IppNotifyRouteChange @ 0x14003C55C (IppNotifyRouteChange.c)
 *     IppNotifyAddressChangeAtPassive @ 0x14003C6C0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyRouteChangeAtPassive @ 0x14003CE00 (IppNotifyRouteChangeAtPassive.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x14003CFF0 (IpDeregisterEchoRequestChangeNotification.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x14003D010 (IppNotifyEchoRequestChangeWorker.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x14003D110 (IppNotifyInterfaceChangeAtPassive.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x14003D3D0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyRoutingEpochChangeAtPassive @ 0x14003D710 (IppNotifyRoutingEpochChangeAtPassive.c)
 *     IppNotifyNeighborChange @ 0x140042264 (IppNotifyNeighborChange.c)
 *     IppNotifyEchoRequestChange @ 0x1400D1614 (IppNotifyEchoRequestChange.c)
 *     IppNotifySitePrefixChange @ 0x140117130 (IppNotifySitePrefixChange.c)
 *     IppNotifyMfeChange @ 0x14012DFA4 (IppNotifyMfeChange.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x14013EC50 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x140176E30 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterNeighborChangeNotification @ 0x140178B70 (IpDeregisterNeighborChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x140178FB0 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterRoutingEpochChangeNotification @ 0x140178FD0 (IpDeregisterRoutingEpochChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x140178FF0 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x140179A80 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterAddressChangeNotification @ 0x14017C460 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1401842B0 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x140185570 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     Ipv6DeregisterRouterInformationChangeNotification @ 0x140194A70 (Ipv6DeregisterRouterInformationChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x140194D20 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x14025DD80 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x14025DDA0 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19536), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 19528) + 16LL));
}
