/*
 * XREFs of TcpEnumerateAllConnections
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType
 */

__int64 __fastcall TcpEnumerateAllConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 2);
}
