/*
 * XREFs of UdpDereferenceEndpoint @ 0x1400833A0
 * Callers:
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     UdpReceiveControlMessages @ 0x140060050 (UdpReceiveControlMessages.c)
 *     WfpAleReleaseStackEndpoint @ 0x140063E10 (WfpAleReleaseStackEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x14007F3B0 (UdpSetSockOptEndpoint.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x140082940 (UdpActivateEndpointBindRequestComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x140082A90 (InetInspectDereferenceEndpoint.c)
 *     UdpBindEndpointInspectComplete @ 0x140082AE0 (UdpBindEndpointInspectComplete.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140082E40 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1400BA7E0 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpConnectRedirectCallbackContinue @ 0x1400F7D90 (UdpConnectRedirectCallbackContinue.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x140108640 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x140112130 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     UdpEnumerateEndpoints_scrap @ 0x140156348 (UdpEnumerateEndpoints_scrap.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x140157BB0 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x140157BFC (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x140158040 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x140158530 (UdpUnlinkNcmContext.c)
 * Callees:
 *     UdpCleanupEndpoint @ 0x140064C58 (UdpCleanupEndpoint.c)
 */

__int64 __fastcall UdpDereferenceEndpoint(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 16), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = v1 - 1;
  if ( v2 )
  {
    if ( result )
      __fastfail(0xEu);
    return UdpCleanupEndpoint(a1);
  }
  return result;
}
