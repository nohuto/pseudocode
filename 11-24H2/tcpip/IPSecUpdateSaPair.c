/*
 * XREFs of IPSecUpdateSaPair @ 0x140266E58
 * Callers:
 *     IPSecUpdateSaInfoHndlr @ 0x14026FDE4 (IPSecUpdateSaInfoHndlr.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecDeleteSaPair @ 0x140265E0C (IPSecDeleteSaPair.c)
 *     IPSecUpdateInboundSa @ 0x140266CE0 (IPSecUpdateInboundSa.c)
 *     IPSecUpdateOutboundSa @ 0x140266D9C (IPSecUpdateOutboundSa.c)
 *     IPSecTraceSa @ 0x140279288 (IPSecTraceSa.c)
 */

__int64 __fastcall IPSecUpdateSaPair(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 updated; // rdi
  bool v7; // zf
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  _BYTE v14[48]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v15; // [rsp+60h] [rbp-20h]
  __int128 v16; // [rsp+70h] [rbp-10h]

  if ( *(_DWORD *)(a1 + 116) == 3 )
  {
    updated = IPSecUpdateOutboundSa(*(_QWORD *)(a1 + 8), a2);
    if ( updated )
    {
LABEL_9:
      IPSecDeleteSaPair(a1);
      WfpReportErrorIPSec(updated, "IPSecUpdateSaPair", 2654LL);
      return updated;
    }
    v7 = *(_DWORD *)(a2 + 8) == 4;
    v8 = *(_OWORD *)(a2 + 16);
    *(_OWORD *)v14 = *(_OWORD *)a2;
    v9 = *(_OWORD *)(a2 + 32);
    *(_OWORD *)&v14[16] = v8;
    v10 = *(_OWORD *)(a2 + 48);
    *(_OWORD *)&v14[32] = v9;
    v11 = *(_OWORD *)(a2 + 64);
    v15 = v10;
    v16 = v11;
    if ( v7 )
    {
      *(_DWORD *)&v14[12] = *(_DWORD *)(a2 + 16);
      *(_DWORD *)&v14[16] = *(_DWORD *)(a2 + 12);
      *(_WORD *)&v14[20] = *(_WORD *)(a2 + 22);
      *(_WORD *)&v14[22] = *(_WORD *)(a2 + 20);
    }
    else
    {
      v12 = *(_OWORD *)(a2 + 12);
      *(_OWORD *)&v14[12] = *(_OWORD *)(a2 + 28);
      *(_OWORD *)&v14[28] = v12;
    }
    v5 = IPSecUpdateInboundSa(a1, (__int64)v14);
  }
  else
  {
    IPSecTraceSa(a1);
    v5 = WfpReportSysErrorAsNtStatus(v4, (int)"IPSecUpdateSaPair", -1073741811);
  }
  updated = v5;
  if ( v5 )
    goto LABEL_9;
  return updated;
}
