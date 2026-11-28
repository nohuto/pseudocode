/*
 * XREFs of TcpGetAllConnectionEstatsSndCongParameters @ 0x1401497E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x140093240 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpGetConnectionObject(8u, a1);
}
