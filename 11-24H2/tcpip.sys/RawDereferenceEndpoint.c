/*
 * XREFs of RawDereferenceEndpoint
 * Callers:
 *     InetInspectDereferenceEndpoint
 *     RawActivateEndpointBindRequestComplete
 *     RawBindEndpointInspectComplete
 *     RawCloseEndpoint
 *     RawEndSendMessages
 *     RawReceiveDatagrams
 *     RawSendMessagesOnPathCreation
 *     RawSetDestinationEndpoint
 *     RawSetSockOptEndpointSetSessionInfoComplete
 *     WfpAleReleaseStackEndpoint
 * Callees:
 *     RawCleanupEndpoint
 */

void __fastcall RawDereferenceEndpoint(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    RawCleanupEndpoint((char *)a1);
  }
}
