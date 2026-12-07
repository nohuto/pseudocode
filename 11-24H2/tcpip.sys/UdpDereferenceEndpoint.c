/*
 * XREFs of UdpDereferenceEndpoint
 * Callers:
 *     InetInspectDereferenceEndpoint
 *     UdpActivateEndpointBindRequestComplete
 *     UdpBindEndpointInspectComplete
 *     UdpCloseEndpointWorkQueueRoutine
 *     UdpConnectRedirectCallbackContinue
 *     UdpEnumerateEndpoints_scrap
 *     UdpNotificationChannelEndpointWorkQueueRoutine
 *     UdpPortReservationWorkQueueRoutine
 *     UdpQuerySecurityEndpointWorkQueueRoutine
 *     UdpReceiveControlMessages
 *     UdpScheduleNotificationChannelSetupRequest
 *     UdpSendMessagesOnPath
 *     UdpSetSecurityEndpointWorkQueueRoutine
 *     UdpSetSockOptEndpoint
 *     UdpSetSockOptEndpointSetSessionInfoComplete
 *     UdpUnlinkNcmContext
 *     WfpAleReleaseStackEndpoint
 * Callees:
 *     UdpCleanupEndpoint
 */

void __fastcall UdpDereferenceEndpoint(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 16), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( v2 )
  {
    if ( v3 )
    {
      __fastfail(0xEu);
    }
    UdpCleanupEndpoint(a1);
  }
}
