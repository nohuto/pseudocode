/*
 * XREFs of IdpIsQosDisabled @ 0x140282AF8
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x140282D44 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x14028310C (IdpQosDerefStaticFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1402832E8 (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     <none>
 */

bool __fastcall IdpIsQosDisabled(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_BYTE *)a1 == 0xFF )
    return *(_DWORD *)(a1 + 4) == 0;
  return result;
}
