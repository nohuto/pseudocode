/*
 * XREFs of UdpNotificationChannelEndpointWorkQueueRoutine @ 0x140157BB0
 * Callers:
 *     <none>
 * Callees:
 *     UdpDereferenceEndpoint @ 0x1400833A0 (UdpDereferenceEndpoint.c)
 *     UdpEndpointProcessNotificationChannelSetup @ 0x1401577F0 (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpEndpointProcessNotificationChannelTeardown @ 0x140157944 (UdpEndpointProcessNotificationChannelTeardown.c)
 */

void __fastcall UdpNotificationChannelEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdi

  do
  {
    v2 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 8);
    if ( *(_BYTE *)(v2 + 32) )
    {
      UdpEndpointProcessNotificationChannelTeardown(v3);
      UdpDereferenceEndpoint(v3);
    }
    else
    {
      UdpEndpointProcessNotificationChannelSetup(v3, v2);
    }
  }
  while ( a1 );
}
