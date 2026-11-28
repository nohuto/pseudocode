/*
 * XREFs of TcpGetAllConnectionEstatsSendBuffParameters @ 0x140128A60
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x140093240 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xAu, a1);
}
