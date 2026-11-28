/*
 * XREFs of TcpGetAllConnectionEstatsBandwidthParameters @ 0x140094AE0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x140093240 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsBandwidthParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xEu, a1);
}
