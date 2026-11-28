/*
 * XREFs of WPP_SF_Dd @ 0x14005EDB8
 * Callers:
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x14002DA50 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpScheduleFlushDelay @ 0x14002DEA0 (TcpScheduleFlushDelay.c)
 *     TcpTcbAcceptDatagram @ 0x14002E3A0 (TcpTcbAcceptDatagram.c)
 *     TcpDelayOrScheduleAck @ 0x14002EBD0 (TcpDelayOrScheduleAck.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     CheckBypassForTunneledIpsecTraffic @ 0x14005D760 (CheckBypassForTunneledIpsecTraffic.c)
 *     CheckInboundBypass @ 0x14005EEB0 (CheckInboundBypass.c)
 *     CheckOutboundBypass @ 0x140060AB0 (CheckOutboundBypass.c)
 *     Ipv6pAddressInterface @ 0x140099060 (Ipv6pAddressInterface.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400B0100 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpPeriodicTimeoutHandler @ 0x1400B5FE0 (TcpPeriodicTimeoutHandler.c)
 *     TcpInitializeTimerTcb @ 0x1400BC1A0 (TcpInitializeTimerTcb.c)
 *     FindPermittedPorts @ 0x1400DF238 (FindPermittedPorts.c)
 *     AleCacheConnectBypass @ 0x1400DFE50 (AleCacheConnectBypass.c)
 *     AleCacheAcceptBypass @ 0x1400E0060 (AleCacheAcceptBypass.c)
 *     TcpTryToEnterBHMode @ 0x1400E62E0 (TcpTryToEnterBHMode.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E6DE0 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1401098A0 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x14010995C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x140121744 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     InetInspectSetBindEndpointInterface @ 0x140145B38 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140151D88 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x14016B5C8 (CheckAcceptBypassOnListeningSocket.c)
 *     UQoSAttachClient @ 0x14016FFF0 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x140171364 (UQoSpValidateFilterConditions.c)
 *     EQoSAttachQoSProvider @ 0x140172770 (EQoSAttachQoSProvider.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1401792B4 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018EA90 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x14018EE50 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     FseSendRequestMessage @ 0x1401B1FDC (FseSendRequestMessage.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1401B34B4 (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1401B3748 (IpsLbHandleInterfaceAddition.c)
 *     EQoSCreateSecurityDescriptor @ 0x140256EA0 (EQoSCreateSecurityDescriptor.c)
 *     IPSecDeleteSaOffload @ 0x14026485C (IPSecDeleteSaOffload.c)
 *     IPSecLogWfpValue @ 0x140267F90 (IPSecLogWfpValue.c)
 *     IPSecPlumbHw @ 0x14026DEE0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x14026E18C (IPSecPlumbSa.c)
 *     IPSecValidateRequestedOperations @ 0x140270174 (IPSecValidateRequestedOperations.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x140271100 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x140271614 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IPSecCompareKeyModuleBlobs @ 0x14027C930 (IPSecCompareKeyModuleBlobs.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_Dd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v5,
           4LL,
           (__int64 *)va,
           4LL,
           0LL);
}
