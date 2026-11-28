/*
 * XREFs of RawDereferenceEndpoint @ 0x140064F68
 * Callers:
 *     RawReceiveDatagrams @ 0x140009D60 (RawReceiveDatagrams.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BE18 (RawSendMessagesOnPathCreation.c)
 *     WfpAleReleaseStackEndpoint @ 0x140063DD0 (WfpAleReleaseStackEndpoint.c)
 *     RawEndSendMessages @ 0x14006464C (RawEndSendMessages.c)
 *     InetInspectDereferenceEndpoint @ 0x140082A50 (InetInspectDereferenceEndpoint.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x14008AC30 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1400F14D0 (RawBindEndpointInspectComplete.c)
 *     RawActivateEndpointBindRequestComplete @ 0x140101E80 (RawActivateEndpointBindRequestComplete.c)
 *     RawCloseEndpoint @ 0x1401022C8 (RawCloseEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1401598AC (RawSetDestinationEndpoint.c)
 * Callees:
 *     RawCleanupEndpoint @ 0x140064F8C (RawCleanupEndpoint.c)
 */

__int64 __fastcall RawDereferenceEndpoint(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 4, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return RawCleanupEndpoint((PVOID)a1);
  return result;
}
