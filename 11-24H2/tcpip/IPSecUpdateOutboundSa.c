/*
 * XREFs of IPSecUpdateOutboundSa @ 0x140266D9C
 * Callers:
 *     IPSecUpdateSaPair @ 0x140266E58 (IPSecUpdateSaPair.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x140264CB8 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x14026A3F8 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecUpdateOutboundSaV4 @ 0x14026D490 (IPSecUpdateOutboundSaV4.c)
 */

__int64 __fastcall IPSecUpdateOutboundSa(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 updated; // rbx
  __int64 v6; // rax

  v2 = *(_DWORD *)(a1 + 120) == 4;
  *(_QWORD *)(a1 + 208) = *(_QWORD *)a2;
  if ( v2 )
  {
    updated = IPSecUpdateOutboundSaV4();
    goto LABEL_7;
  }
  IPSecRemoveOutboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) != 6 )
    *(_DWORD *)(a1 + 120) = 4;
  *(_OWORD *)(a1 + 1064) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 1080) = *(_OWORD *)(a2 + 24);
  *(_OWORD *)(a1 + 1096) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 1112) = *(_OWORD *)(a2 + 56);
  v6 = IPSecAddOutboundSaToTrafficIndex(a1);
  updated = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecUpdateOutboundSaV6", 170LL);
LABEL_7:
    if ( updated )
      WfpReportErrorIPSec(updated, "IPSecUpdateOutboundSa", 5382LL);
  }
  return updated;
}
