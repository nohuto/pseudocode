/*
 * XREFs of UdpDereferenceEndpoint @ 0x140083360
 * Callers:
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     UdpReceiveControlMessages @ 0x14005FFD0 (UdpReceiveControlMessages.c)
 *     WfpAleReleaseStackEndpoint @ 0x140063DD0 (WfpAleReleaseStackEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x14007F370 (UdpSetSockOptEndpoint.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x140082900 (UdpActivateEndpointBindRequestComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x140082A50 (InetInspectDereferenceEndpoint.c)
 *     UdpBindEndpointInspectComplete @ 0x140082AA0 (UdpBindEndpointInspectComplete.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140082E00 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1400BA420 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpConnectRedirectCallbackContinue @ 0x1400F7AF0 (UdpConnectRedirectCallbackContinue.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1401083A0 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x140111E90 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     UdpEnumerateEndpoints_scrap @ 0x140156568 (UdpEnumerateEndpoints_scrap.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x140157DD0 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x140157E1C (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x140158260 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x140158750 (UdpUnlinkNcmContext.c)
 * Callees:
 *     UdpCleanupEndpoint @ 0x140064C18 (UdpCleanupEndpoint.c)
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
