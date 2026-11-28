/*
 * XREFs of UdpNlClientReceivePreValidatedDatagrams @ 0x140065560
 * Callers:
 *     <none>
 * Callees:
 *     UdpReceiveDatagrams @ 0x140065580 (UdpReceiveDatagrams.c)
 */

__int64 __fastcall UdpNlClientReceivePreValidatedDatagrams(_QWORD *a1)
{
  return UdpReceiveDatagrams(*a1, a1[2]);
}
