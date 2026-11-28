/*
 * XREFs of UdpNlClientReceiveControlMessage @ 0x140060A50
 * Callers:
 *     IppDeliverControlToProtocol @ 0x14005F7CC (IppDeliverControlToProtocol.c)
 * Callees:
 *     UdpReceiveControlMessages @ 0x140060050 (UdpReceiveControlMessages.c)
 */

void __fastcall UdpNlClientReceiveControlMessage(__int64 *a1)
{
  KIRQL v2; // di

  v2 = KfRaiseIrql(2u);
  UdpReceiveControlMessages(*a1, a1[1]);
  if ( v2 != 2 )
    KeLowerIrql(v2);
}
