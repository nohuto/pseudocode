/*
 * XREFs of RawDereferenceEndpoint @ 0x140064FA8
 * Callers:
 *     RawReceiveDatagrams @ 0x140009D60 (RawReceiveDatagrams.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BEB8 (RawSendMessagesOnPathCreation.c)
 *     WfpAleReleaseStackEndpoint @ 0x140063E10 (WfpAleReleaseStackEndpoint.c)
 *     RawEndSendMessages @ 0x14006468C (RawEndSendMessages.c)
 *     InetInspectDereferenceEndpoint @ 0x140082A90 (InetInspectDereferenceEndpoint.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x14008AFF0 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1400F13D0 (RawBindEndpointInspectComplete.c)
 *     RawActivateEndpointBindRequestComplete @ 0x140102120 (RawActivateEndpointBindRequestComplete.c)
 *     RawCloseEndpoint @ 0x140102568 (RawCloseEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x14015968C (RawSetDestinationEndpoint.c)
 * Callees:
 *     RawCleanupEndpoint @ 0x140064FCC (RawCleanupEndpoint.c)
 */

__int64 __fastcall RawDereferenceEndpoint(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 4, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return RawCleanupEndpoint((PVOID)a1);
  return result;
}
