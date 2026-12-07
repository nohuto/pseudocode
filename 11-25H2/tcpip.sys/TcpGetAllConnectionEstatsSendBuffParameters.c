/*
 * XREFs of TcpGetAllConnectionEstatsSendBuffParameters
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject
 */

__int64 __fastcall TcpGetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpGetConnectionObject(10, a1);
}
