/*
 * XREFs of UdpNlClientReceivePreValidatedDatagrams
 * Callers:
 *     <none>
 * Callees:
 *     UdpReceiveDatagrams
 */

void __fastcall UdpNlClientReceivePreValidatedDatagrams(__int64 *a1)
{
  UdpReceiveDatagrams(*a1, a1[2]);
}
