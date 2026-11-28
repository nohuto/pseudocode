/*
 * XREFs of IPsecUpdateFwdStateForAllowedPkt @ 0x14026CABC
 * Callers:
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1402683C0 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x14027F5C8 (IPSecInboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpGetTickCount @ 0x1400CE770 (WfpGetTickCount.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPsecDeleteFwdStateEntry @ 0x14026BAE4 (IPsecDeleteFwdStateEntry.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x14026CBD4 (IPsecUpdateFwdStateTokenInfo.c)
 */

__int64 __fastcall IPsecUpdateFwdStateForAllowedPkt(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // r10d
  char v6; // al
  int v7; // eax
  int v8; // r11d
  unsigned __int8 v9; // dl
  unsigned int v10; // eax
  unsigned __int64 TickCount; // rax
  __int64 v13; // r8
  __int64 updated; // rax

  v3 = 0LL;
  v4 = 0;
  if ( *(_DWORD *)(a1 + 72) )
  {
LABEL_17:
    IPsecDeleteFwdStateEntry(a3, 0);
    return v3;
  }
  v6 = *(_BYTE *)(a1 + 56);
  if ( v6 != 6 )
  {
    if ( v6 == 50 && (*(_DWORD *)(a3 + 288) & 1) == 0 && *(_DWORD *)(a1 + 80) == 1 && *(_DWORD *)(a3 + 208) != 3600 )
      *(_DWORD *)(a3 + 208) = 3600;
    goto LABEL_24;
  }
  v7 = *(_DWORD *)(a1 + 80);
  v8 = *(_DWORD *)(a3 + 288);
  if ( (v8 & 1) == 0 )
  {
    if ( v7 != 1 )
      goto LABEL_8;
    goto LABEL_7;
  }
  if ( !v7 )
LABEL_7:
    *(_DWORD *)(a3 + 208) = 3600;
LABEL_8:
  v9 = *(_BYTE *)(a1 + 76);
  if ( (v9 & 1) != 0 )
  {
    v10 = 8;
    if ( *(_DWORD *)(a1 + 80) != 1 )
      v10 = 16;
    _InterlockedOr((volatile signed __int32 *)(a3 + 288), v10);
  }
  else if ( ((v9 >> 4) & ((v8 & 0x18) == 24)) != 0 )
  {
    v4 = 1;
  }
  if ( (*(_BYTE *)(a1 + 76) & 4) != 0 )
    v4 = 1;
  if ( v4 )
    goto LABEL_17;
LABEL_24:
  TickCount = WfpGetTickCount();
  _InterlockedExchange64((volatile __int64 *)(v13 + 200), TickCount);
  updated = IPsecUpdateFwdStateTokenInfo(a2, v13);
  v3 = updated;
  if ( updated )
    WfpReportErrorIPSec(updated, "IPsecUpdateFwdStateForAllowedPkt", 782LL);
  return v3;
}
