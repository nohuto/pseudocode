/*
 * XREFs of TcpSetAllConnectionEstatsSndCongParameters @ 0x14014B970
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1400C0DF0 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpSetConnectionObject(8, a1);
}
