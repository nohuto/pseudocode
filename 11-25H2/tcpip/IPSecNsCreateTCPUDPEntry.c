/*
 * XREFs of IPSecNsCreateTCPUDPEntry @ 0x1402694EC
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x14026908C (IPSecCreateNsConnentryInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x140269290 (IPSecLookupInboundHostConnectionEntry.c)
 */

__int64 __fastcall IPSecNsCreateTCPUDPEntry(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v3; // di
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // r10d
  int v7; // r9d

  v1 = 0LL;
  if ( word_14022D684 == -2 )
    v3 = 6000;
  else
    v3 = word_14022D684 + 1;
  *(_WORD *)(a1 + 68) = *(_WORD *)(a1 + 66);
  do
  {
    if ( !IPSecLookupInboundHostConnectionEntry(a1) )
    {
      v6 = *(unsigned __int16 *)(a1 + 66);
      v7 = *(unsigned __int16 *)(a1 + 68);
      *(_DWORD *)(a1 + 136) = v7 + ((unsigned int)~v6 >> 16) + (unsigned __int16)~*(_WORD *)(a1 + 66);
      *(_DWORD *)(a1 + 140) = v6 + 0xFFFF + (unsigned __int16)~(_WORD)v7;
      return v1;
    }
    v4 = (unsigned __int16)word_14022D684;
    *(_WORD *)(a1 + 68) = word_14022D684;
    word_14022D684 = v4 - 1;
    if ( (unsigned __int16)(v4 - 1) < 0x1770u )
      word_14022D684 = -2;
  }
  while ( v3 != (_WORD)v4 );
  v5 = WfpReportSysErrorAsNtStatus(v4, (int)"IPSecNsCreateTCPUDPEntry", -1073741823);
  v1 = v5;
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecNsCreateTCPUDPEntry", 954LL);
  return v1;
}
