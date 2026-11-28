/*
 * XREFs of TcpGetAllConnectionEstatsFineRttParameters @ 0x140094B00
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x140093240 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsFineRttParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xFu, a1);
}
