/*
 * XREFs of TcpSetAllConnectionEstatsRecParameters @ 0x14014BAC0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsRecParameters(__int64 a1)
{
  return TcpSetConnectionObject(11, a1);
}
