/*
 * XREFs of TcpEnumerateAllConnections @ 0x1400F5FE0
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1400F6000 (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateAllConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 2LL);
}
