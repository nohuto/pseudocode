/*
 * XREFs of TcpSetAllConnectionEstatsSndCongParameters @ 0x14014BB00
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpSetConnectionObject(8, a1);
}
