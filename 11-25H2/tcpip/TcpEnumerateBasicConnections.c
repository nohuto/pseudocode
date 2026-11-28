/*
 * XREFs of TcpEnumerateBasicConnections @ 0x1400F6260
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1400F62A0 (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateBasicConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 0LL);
}
