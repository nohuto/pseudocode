/*
 * XREFs of UdpNlClientAddInterface
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadAddInterface
 */

void __fastcall UdpNlClientAddInterface(__int64 *a1, __int64 a2)
{
  UdpOffloadAddInterface(*a1, a1[1], a2);
}
