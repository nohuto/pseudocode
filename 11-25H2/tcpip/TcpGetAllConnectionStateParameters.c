/*
 * XREFs of TcpGetAllConnectionStateParameters @ 0x140149990
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionStateParameters(__int64 a1)
{
  return TcpGetConnectionObject(3u, a1);
}
