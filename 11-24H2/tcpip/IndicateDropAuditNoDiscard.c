/*
 * XREFs of IndicateDropAuditNoDiscard @ 0x14015D224
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1400584A0 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x1401322D4 (WfpTlShimInspectStreamPacket.c)
 * Callees:
 *     IndicateDropAudit @ 0x14001B650 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x14015D2A8 (IndicateVetoAudit.c)
 */

__int64 __fastcall IndicateDropAuditNoDiscard(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  int v9[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h]

  v9[1] = 0;
  v9[0] = 2;
  v10 = *(_QWORD *)(a5 + 16);
  result = IndicateDropAudit(a1, a2, a3, v9);
  if ( (*(_DWORD *)(a5 + 32) & 0x10000000) != 0 )
    return IndicateVetoAudit(a1, a2, a3, v9);
  return result;
}
