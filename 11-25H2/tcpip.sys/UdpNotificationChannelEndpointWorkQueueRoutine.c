/*
 * XREFs of UdpNotificationChannelEndpointWorkQueueRoutine
 * Callers:
 *     <none>
 * Callees:
 *     UdpDereferenceEndpoint
 *     UdpEndpointProcessNotificationChannelSetup
 *     UdpEndpointProcessNotificationChannelTeardown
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
