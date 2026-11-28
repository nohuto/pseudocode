/*
 * XREFs of TcpGetAllConnectionEstatsSndCongParameters @ 0x140149970
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpGetConnectionObject(8u, a1);
}
