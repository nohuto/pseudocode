/*
 * XREFs of UdpNlClientReceiveControlMessage
 * Callers:
 *     IppDeliverControlToProtocol
 * Callees:
 *     UdpReceiveControlMessages
 */

void __fastcall UdpNlClientReceiveControlMessage(__int64 *a1)
{
  KIRQL v2; // di

  v2 = KfRaiseIrql(2u);
  UdpReceiveControlMessages(*a1, a1[1]);
  if ( v2 != 2 )
  {
    KeLowerIrql(v2);
  }
}
