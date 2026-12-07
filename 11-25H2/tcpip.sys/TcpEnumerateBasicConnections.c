/*
 * XREFs of TcpEnumerateBasicConnections
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType
 */

__int64 __fastcall TcpEnumerateBasicConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 0);
}
