/*
 * XREFs of IPSecCreateLarvalInboundSa @ 0x14027BEE4
 * Callers:
 *     IPSecNegotiateSa @ 0x140278E5C (IPSecNegotiateSa.c)
 * Callees:
 *     WfpBufferCopy @ 0x14005A1DC (WfpBufferCopy.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x140107D60 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecCreateSa @ 0x14011FAE4 (IPSecCreateSa.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecIsSaNonRasTunnelMode @ 0x140141C54 (IPSecIsSaNonRasTunnelMode.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x14018C59C (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPSecStartExpiryTimerInboundSa @ 0x140266694 (IPSecStartExpiryTimerInboundSa.c)
 *     IPSecDeleteInboundSa @ 0x1402790A0 (IPSecDeleteInboundSa.c)
 *     IPSecInsertSAIntoSPIIndex @ 0x14027BE38 (IPSecInsertSAIntoSPIIndex.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x14027C078 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPSecAddInboundSaToLarvalIndex @ 0x14027C5E8 (IPSecAddInboundSaToLarvalIndex.c)
 */

__int64 __fastcall IPSecCreateLarvalInboundSa(__int64 a1, int a2, __int64 a3, const GUID *a4, __int64 *a5)
{
  __int64 Sa; // rdi
  __int64 v9; // rbx
  __int64 result; // rax
  int v11; // r8d
  __int64 v12; // rax
  _DWORD *v13; // rdx

  *a5 = 0LL;
  Sa = IPSecCreateSa(a5, *(_DWORD *)a1, a4);
  if ( Sa )
    goto LABEL_7;
  v9 = *a5;
  Sa = IPsecCopyAndOptionalRefIPsecIdInternal(a1, a1 + 88, *a5 + 224);
  if ( Sa )
    goto LABEL_7;
  *(_DWORD *)(v9 + 504) |= *(_DWORD *)(a1 + 76) | 2;
  *(_DWORD *)(v9 + 508) = *(_DWORD *)(a1 + 80);
  *(_OWORD *)(v9 + 336) = *(_OWORD *)(a1 + 160);
  if ( *(_QWORD *)(a1 + 160) && !(unsigned int)IPSecIsSaNonRasTunnelMode() )
    *(_DWORD *)(v9 + 504) = v11 | 0x10000000;
  *(_QWORD *)(v9 + 296) = *(_QWORD *)(a1 + 64);
  *(_OWORD *)(v9 + 1064) = *(_OWORD *)a1;
  *(_OWORD *)(v9 + 1080) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(v9 + 1096) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(v9 + 1112) = *(_OWORD *)(a1 + 48);
  if ( !*(_DWORD *)(a1 + 184) )
  {
    *(_DWORD *)(v9 + 1116) = 0;
    *(_WORD *)(v9 + 1120) = 0;
  }
  *(_DWORD *)(v9 + 216) = a2;
  *(_QWORD *)(v9 + 304) = a3;
  Sa = IPSecAddInboundSaToLarvalIndex(a1, v9);
  if ( Sa )
    goto LABEL_7;
  Sa = IPSecInsertSAIntoSPIIndex(v9);
  if ( Sa )
    goto LABEL_7;
  v12 = WfpBufferCopy(*(void **)(a1 + 248), *(unsigned int *)(a1 + 240), 0x52537049u, (void **)(v9 + 360));
  Sa = v12;
  if ( v12 )
    goto LABEL_7;
  *(_DWORD *)(v9 + 352) = *(_DWORD *)(a1 + 240);
  if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(v9) )
  {
    *(_DWORD *)(v9 + 368) = *(_DWORD *)(a1 + 256);
    Sa = IPSecLookupS2STunnelInterfaceTable(*(_DWORD *)(a1 + 256), v13);
    if ( Sa )
      goto LABEL_7;
  }
  else
  {
    *v13 = 0;
    *(_DWORD *)(v9 + 368) = 1;
  }
  *(_DWORD *)(v9 + 112) |= 0x40u;
  *(_DWORD *)(v9 + 116) = 1;
  result = IPSecStartExpiryTimerInboundSa(v9, 0x41u);
  Sa = result;
  if ( !result )
  {
    *(_QWORD *)(v9 + 8) = 0LL;
    _InterlockedAdd(&dword_14022F764, 1u);
    return result;
  }
LABEL_7:
  if ( *a5 )
    IPSecDeleteInboundSa(a5);
  if ( Sa )
    WfpReportErrorIPSec(Sa, "IPSecCreateLarvalInboundSa", 608LL);
  return Sa;
}
