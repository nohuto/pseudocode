/*
 * XREFs of IPSecUpdateInboundSa @ 0x140266CE0
 * Callers:
 *     IPSecUpdateSaPair @ 0x140266E58 (IPSecUpdateSaPair.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x140140FD0 (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x14026A2E8 (IPSecAddInboundSaToTrafficIndex.c)
 *     IPSecUpdateInboundSaV4 @ 0x14026D3D8 (IPSecUpdateInboundSaV4.c)
 */

__int64 __fastcall IPSecUpdateInboundSa(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 updated; // rbx
  __int64 v6; // rax

  v2 = *(_DWORD *)(a1 + 120) == 4;
  *(_QWORD *)(a1 + 208) = *(_QWORD *)a2;
  if ( v2 )
  {
    updated = IPSecUpdateInboundSaV4();
    goto LABEL_7;
  }
  IPSecRemoveInboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) != 6 )
    *(_DWORD *)(a1 + 120) = 4;
  *(_OWORD *)(a1 + 1064) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 1080) = *(_OWORD *)(a2 + 24);
  *(_OWORD *)(a1 + 1096) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 1112) = *(_OWORD *)(a2 + 56);
  v6 = IPSecAddInboundSaToTrafficIndex(a1);
  updated = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecUpdateInboundSaV6", 218LL);
LABEL_7:
    if ( updated )
      WfpReportErrorIPSec(updated, "IPSecUpdateInboundSa", 5412LL);
  }
  return updated;
}
