/*
 * XREFs of UdpNlClientReceiveControlMessage @ 0x1400609D0
 * Callers:
 *     IppDeliverControlToProtocol @ 0x14005F74C (IppDeliverControlToProtocol.c)
 * Callees:
 *     UdpReceiveControlMessages @ 0x14005FFD0 (UdpReceiveControlMessages.c)
 */

void __fastcall UdpNlClientReceiveControlMessage(__int64 *a1)
{
  KIRQL v2; // di

  v2 = KfRaiseIrql(2u);
  UdpReceiveControlMessages(*a1, a1[1]);
  if ( v2 != 2 )
    KeLowerIrql(v2);
}
