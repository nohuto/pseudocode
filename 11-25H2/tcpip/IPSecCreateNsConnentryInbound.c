/*
 * XREFs of IPSecCreateNsConnentryInbound @ 0x14026908C
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1402767A8 (IPSecNsProcessInboundSecurePacketCommon.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecDeleteNsConnEntry @ 0x14018B530 (IPSecDeleteNsConnEntry.c)
 *     IPSecCreateNsConnEntry @ 0x140268FC0 (IPSecCreateNsConnEntry.c)
 *     IPSecNsCreateICMPEntry @ 0x1402693E4 (IPSecNsCreateICMPEntry.c)
 *     IPSecNsCreateTCPUDPEntry @ 0x1402694EC (IPSecNsCreateTCPUDPEntry.c)
 *     IPSecInsertInHashTable @ 0x14027C640 (IPSecInsertInHashTable.c)
 */

__int64 __fastcall IPSecCreateNsConnentryInbound(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 TCPUDPEntry; // rax
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  v4 = IPSecCreateNsConnEntry((_OWORD *)a1, &v9);
  v5 = v9;
  v6 = v4;
  if ( v4
    || (*(_BYTE *)(a1 + 64) != 1
      ? (TCPUDPEntry = IPSecNsCreateTCPUDPEntry(v9))
      : (TCPUDPEntry = IPSecNsCreateICMPEntry(v9)),
        (v6 = TCPUDPEntry) != 0
     || (v6 = IPSecInsertInHashTable(v5, v5 + 88, IPSecNsConnectionWireInfoHashTable)) != 0
     || (*(_DWORD *)(v5 + 144) |= 1u,
         (v6 = IPSecInsertInHashTable(v5, v5 + 112, IPSecNsConnectionHostInfoHashTable)) != 0)) )
  {
    if ( v5 )
      IPSecDeleteNsConnEntry(v5);
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPSecCreateNsConnentryInbound", 408LL);
  }
  else
  {
    *(_DWORD *)(v5 + 144) |= 2u;
    *a2 = v5;
  }
  return v6;
}
