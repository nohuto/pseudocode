/*
 * XREFs of TcpBwInPathBasedInboundEstimation @ 0x1400EE9F0
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1400AAB44 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpBwInPathBasedInboundEstimation(__int64 a1)
{
  return *(char *)(a1 + 776) < 0 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 44LL);
}
