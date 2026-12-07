/*
 * XREFs of InetInspectDereferenceQoSFlowHandle
 * Callers:
 *     TcpEnumerateConnections_scrap
 *     UdpEnumerateEndpoints_scrap
 * Callees:
 *     EQoSDereferenceQoSFlow
 */

__int64 __fastcall InetInspectDereferenceQoSFlowHandle(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( a1 )
  {
    return EQoSDereferenceQoSFlow(a1, a2);
  }
  return result;
}
