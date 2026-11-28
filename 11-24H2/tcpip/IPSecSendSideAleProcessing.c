/*
 * XREFs of IPSecSendSideAleProcessing @ 0x140273860
 * Callers:
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1400769A0 (WfpAleReauthorizeConnectionFromContext.c)
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     WfpAleUpdateEndpointSaIds @ 0x14010A1B4 (WfpAleUpdateEndpointSaIds.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1401105B4 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecSendSideAleProcessing(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 updated; // rdi
  int v9; // r14d
  __int32 v10; // ecx
  __int64 SecurityContext; // rax
  unsigned int *v12; // r14
  unsigned __int32 *v13; // r15
  unsigned __int16 v14; // r12
  unsigned int v15; // ecx
  __int16 v16; // si
  int v17; // eax
  __int64 v18; // rcx
  bool v20; // zf
  unsigned __int32 v21; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int32 v22; // [rsp+54h] [rbp-Ch] BYREF
  int v23; // [rsp+58h] [rbp-8h] BYREF
  int v24; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+58h]

  v25 = a4;
  v24 = 0;
  v23 = 0;
  updated = 0LL;
  v9 = 0;
  if ( !a2 || !a1 )
    return updated;
  v10 = *(_DWORD *)(a2 + 220);
  if ( v10 != *(_DWORD *)(a1 + 296) )
  {
    if ( v10 != _InterlockedExchange((volatile __int32 *)(a1 + 296), v10) )
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x800000u);
    v9 = 1;
  }
  IPSecSetAleIPSecOutboundSecIdentityState(a2, (KSPIN_LOCK *)a1, &v24, &v23);
  updated = WfpAleUpdateEndpointSaIds(a1, *(_QWORD *)(a2 + 320), *(_QWORD *)(a2 + 288), (_OWORD *)(a2 + 920));
  if ( updated )
    goto LABEL_15;
  if ( (*(_DWORD *)(a1 + 48) & 0x100000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 200) & 8) == 0 )
      return updated;
    v20 = v24 == 0;
  }
  else
  {
    if ( v24 )
      goto LABEL_7;
    v20 = v9 == 0;
  }
  if ( v20 )
    return updated;
LABEL_7:
  v21 = 0;
  v22 = 0;
  SecurityContext = IpSecGetSecurityContext(a3);
  v12 = (unsigned int *)(SecurityContext + 12);
  if ( *(_DWORD *)(SecurityContext + 8) == 4 )
  {
    v13 = &v21;
    v21 = _byteswap_ulong(*(_DWORD *)(SecurityContext + 16));
    v14 = 2;
    v15 = *v12;
    v12 = &v22;
    v22 = _byteswap_ulong(v15);
  }
  else
  {
    v13 = (unsigned __int32 *)(SecurityContext + 28);
    v14 = 23;
  }
  v16 = __ROR2__(*(_WORD *)(SecurityContext + 62), 8);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x21u, (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids, a1);
  }
  v17 = WfpAleReauthorizeConnectionFromContext(a1, v14, a3, v23, (__int64)v12, (__int64)v13, v16, v25, a5);
  if ( v17 )
  {
    updated = WfpReportSysErrorAsNtStatus(v18, (int)"WfpAleReauthorizeConnectionFromContext", v17);
LABEL_15:
    if ( updated )
      WfpReportErrorIPSec(updated, "IPSecSendSideAleProcessing", 6483LL);
  }
  return updated;
}
