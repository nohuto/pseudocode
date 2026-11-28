/*
 * XREFs of TcpNlClientReceivePreValidatedDatagrams @ 0x140009880
 * Callers:
 *     <none>
 * Callees:
 *     TcpReceive @ 0x1400098A4 (TcpReceive.c)
 */

__int64 __fastcall TcpNlClientReceivePreValidatedDatagrams(_QWORD *a1)
{
  return TcpReceive(*a1, a1[2], 0LL, a1 + 1);
}
