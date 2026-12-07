/*
 * XREFs of WPP_SF_Dd
 * Callers:
 *     AleCacheAcceptBypass
 *     AleCacheConnectBypass
 *     CheckAcceptBypassOnListeningSocket
 *     CheckBypassForTunneledIpsecTraffic
 *     CheckInboundBypass
 *     CheckOutboundBypass
 *     EQoSAttachQoSProvider
 *     EQoSCreateSecurityDescriptor
 *     FindPermittedPorts
 *     FseSendRequestMessage
 *     InetInspectSetBindEndpointInterface
 *     IppConfigureIscsiTargetAndDefaultRoutes
 *     IPSecCompareKeyModuleBlobs
 *     IPSecDeleteSaOffload
 *     IPSecLogWfpValue
 *     IpSecLookupApplicableOverheadToTcpConnection
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNlClientTaskOffloadChangeIndication
 *     IPSecNlClientTaskOffloadDeleteInterface
 *     IPSecPlumbHw
 *     IPSecPlumbSa
 *     IPSecProcessNdisReceiveOffloadInfoV1
 *     IPSecProcessNdisReceiveOffloadInfoV2
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 *     IPSecValidateRequestedOperations
 *     IpsLbHandleInitialInterfaceNotification
 *     IpsLbHandleInterfaceAddition
 *     Ipv6pAddressInterface
 *     Ipv6pGenerateLinkLayerSuffixAddress
 *     TcpDelayOrScheduleAck
 *     TcpInitializeTimerTcb
 *     TcpInspectReceive
 *     TcpPartitionStartOrContinueMppEvaluation
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpPeriodicTimeoutHandler
 *     TcpScheduleFlushDelay
 *     TcpStartTimerTcbInternal
 *     TcpTcbAcceptDatagram
 *     TcpTimerUpdateNextExpirationTick
 *     TcpTryToEnterBHMode
 *     UQoSAttachClient
 *     UQoSpValidateFilterConditions
 * Callees:
 *     _guard_dispatch_icall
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
