/*
 * XREFs of TcpNlClientReceivePreValidatedDatagrams
 * Callers:
 *     <none>
 * Callees:
 *     TcpReceive
 */

__int64 __fastcall TcpNlClientReceivePreValidatedDatagrams(__int64 *a1)
{
  return TcpReceive(*a1, a1[2], 0, a1 + 1);
}
