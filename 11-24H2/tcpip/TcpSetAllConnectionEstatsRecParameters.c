/*
 * XREFs of TcpSetAllConnectionEstatsRecParameters @ 0x14014B930
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1400C0DF0 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsRecParameters(__int64 a1)
{
  return TcpSetConnectionObject(11, a1);
}
