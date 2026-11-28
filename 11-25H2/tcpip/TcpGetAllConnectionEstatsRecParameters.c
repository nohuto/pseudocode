/*
 * XREFs of TcpGetAllConnectionEstatsRecParameters @ 0x140149950
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsRecParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xBu, a1);
}
