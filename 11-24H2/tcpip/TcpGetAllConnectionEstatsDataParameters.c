/*
 * XREFs of TcpGetAllConnectionEstatsDataParameters @ 0x140123880
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x140093240 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpGetConnectionObject(7u, a1);
}
