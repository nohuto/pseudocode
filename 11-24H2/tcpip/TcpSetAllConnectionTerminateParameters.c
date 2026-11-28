/*
 * XREFs of TcpSetAllConnectionTerminateParameters @ 0x1400C0DD0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1400C0DF0 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionTerminateParameters(__int64 a1)
{
  return TcpSetConnectionObject(16LL, a1);
}
