/*
 * XREFs of TcpSetAllConnectionEstatsSendBuffParameters
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject
 */

__int64 __fastcall TcpSetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpSetConnectionObject(10, a1);
}
