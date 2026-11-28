/*
 * XREFs of TcpGetAllConnectionEstatsFineRttParameters @ 0x140094EC0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsFineRttParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xFu, a1);
}
