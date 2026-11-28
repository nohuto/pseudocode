/*
 * XREFs of InetInspectDereferenceQoSFlowHandle @ 0x14011C4F8
 * Callers:
 *     TcpEnumerateConnections_scrap @ 0x140148AF0 (TcpEnumerateConnections_scrap.c)
 *     UdpEnumerateEndpoints_scrap @ 0x140156348 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     EQoSDereferenceQoSFlow @ 0x14004F784 (EQoSDereferenceQoSFlow.c)
 */

__int64 __fastcall InetInspectDereferenceQoSFlowHandle(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
    return EQoSDereferenceQoSFlow(a1);
  return result;
}
