/*
 * XREFs of TcpSetAllConnectionTerminateParameters @ 0x1400C1190
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionTerminateParameters(__int64 a1)
{
  return TcpSetConnectionObject(16LL, a1);
}
