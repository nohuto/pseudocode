/*
 * XREFs of TcpSetAllConnectionEstatsSendBuffParameters @ 0x14014BAE0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpSetConnectionObject(10, a1);
}
