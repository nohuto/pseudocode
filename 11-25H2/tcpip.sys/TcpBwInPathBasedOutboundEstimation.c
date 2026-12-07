/*
 * XREFs of TcpBwInPathBasedOutboundEstimation
 * Callers:
 *     TcpUpdatePathInfoTcb
 * Callees:
 *     <none>
 */

bool __fastcall TcpBwInPathBasedOutboundEstimation(__int64 a1)
{
  return (*(_BYTE *)(a1 + 776) & 0x40) != 0 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL);
}
