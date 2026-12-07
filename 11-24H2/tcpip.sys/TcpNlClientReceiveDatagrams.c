/*
 * XREFs of TcpNlClientReceiveDatagrams
 * Callers:
 *     <none>
 * Callees:
 *     TcpReceive
 */

__int64 __fastcall TcpNlClientReceiveDatagrams(__int64 *a1)
{
  return TcpReceive(*a1, a1[2], 1, 0LL);
}
