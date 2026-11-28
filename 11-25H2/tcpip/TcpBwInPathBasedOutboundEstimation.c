/*
 * XREFs of TcpBwInPathBasedOutboundEstimation @ 0x1400F0BC0
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1400AAF04 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpBwInPathBasedOutboundEstimation(__int64 a1)
{
  return (*(_BYTE *)(a1 + 776) & 0x40) != 0 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL);
}
