/*
 * XREFs of IpSecEspDecryptCompleteInbound @ 0x140274C60
 * Callers:
 *     IppReceiveEspNbl @ 0x14005E140 (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1401057F0 (IPSecGetCurrentSecurityInfo.c)
 *     WfpErrorToNtStatus @ 0x1401112A0 (WfpErrorToNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1401172B8 (IPSecFireDiagEvent.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecEspSignalPacketDropInbound @ 0x140121654 (IPSecEspSignalPacketDropInbound.c)
 *     IpsecReportPacketDropToPktMon @ 0x140133118 (IpsecReportPacketDropToPktMon.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x140140D70 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1401876FC (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IPSecIsInboundPacketPadVerificationBypass @ 0x140274EE0 (IPSecIsInboundPacketPadVerificationBypass.c)
 *     IPSecSignalTransformCompleteInbound @ 0x140274EFC (IPSecSignalTransformCompleteInbound.c)
 *     IPSecTracePacketProcessingFailure @ 0x140275708 (IPSecTracePacketProcessingFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x14027F7EC (IPsecHandleAuthFailureInbound.c)
 */

__int64 __fastcall IpSecEspDecryptCompleteInbound(__int64 a1, __int64 a2, unsigned __int8 a3, ULONG a4)
{
  unsigned int v5; // ebx
  __int64 SecurityContext; // rdi
  __int64 v9; // r14
  __int64 CurrentSecurityInfo; // r15
  unsigned int i; // ecx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // rcx
  __int64 v16; // rbx
  int v17; // esi
  unsigned __int8 v18; // al
  NTSTATUS v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v24; // ebx
  __int64 v25; // rax
  unsigned int *v26; // rcx
  unsigned int v27; // eax
  ULONG pcbResult; // [rsp+60h] [rbp-78h] BYREF
  __int128 v29; // [rsp+68h] [rbp-70h] BYREF
  int v30; // [rsp+78h] [rbp-60h]
  __int128 v31; // [rsp+80h] [rbp-58h] BYREF
  int v32; // [rsp+90h] [rbp-48h]

  v5 = a3;
  SecurityContext = IpSecGetSecurityContext(a1);
  v9 = *(_QWORD *)(SecurityContext + 8);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v9, *(_DWORD *)(SecurityContext + 24));
  if ( !(unsigned int)IPSecIsInboundPacketPadVerificationBypass(a1) )
  {
    for ( i = 0; i < v5; i = v12 )
    {
      v12 = i + 1;
      v13 = *(unsigned __int8 *)(i + a2);
      if ( (_DWORD)v13 != v12 )
      {
        LODWORD(v16) = WfpReportSysErrorAsNtStatus(v13, (int)"IpSecEspDecryptCompleteInbound", -1070202875);
        goto LABEL_21;
      }
    }
  }
  v14 = (*(_DWORD *)SecurityContext & 0x200) == 0;
  v15 = *(_QWORD *)(SecurityContext + 248);
  v16 = 0LL;
  pcbResult = 0;
  v17 = 0;
  if ( v14 )
  {
    v18 = v15 ? *(_BYTE *)(v15 + 1) - 6 : MEMORY[1] - 3;
    if ( v18 <= 2u )
    {
      v17 = 1;
      if ( !*(_DWORD *)(SecurityContext + 240) )
      {
        *(_DWORD *)(SecurityContext + 232) &= ~1u;
        v19 = BCryptDecrypt(
                *(BCRYPT_KEY_HANDLE *)(SecurityContext + 32),
                0LL,
                0,
                (void *)(SecurityContext + 152),
                (PUCHAR)(SecurityContext + 304),
                (unsigned __int8)byte_140229AD9[48 * *(unsigned __int8 *)(v15 + 1)],
                0LL,
                0,
                &pcbResult,
                0);
        if ( v19 )
        {
          v21 = WfpReportSysErrorAsNtStatus(v20, (int)"BCryptDecrypt", v19);
          v16 = v21;
          if ( v21 )
            WfpReportErrorIPSec(v21, "IPSecCompleteConf", 952LL);
        }
      }
    }
  }
  if ( (unsigned int)WfpErrorToNtStatus(v16) == -1073700862 )
  {
    _InterlockedIncrement(&dword_14022F784);
    _InterlockedIncrement(&dword_14022F7A8);
    v25 = IPsecHandleAuthFailureInbound(SecurityContext);
    LODWORD(v16) = v25;
    if ( v25 )
      goto LABEL_21;
  }
  else if ( v16 )
  {
    goto LABEL_21;
  }
  if ( v17 )
    *(_DWORD *)(SecurityContext + 292) = 1;
  v22 = IPSecSignalTransformCompleteInbound(a1);
  LODWORD(v16) = v22;
  if ( !v22 )
  {
    _InterlockedAdd64(&qword_14022F7C8, *(unsigned int *)(SecurityContext + 296));
    return 0LL;
  }
LABEL_21:
  IPSecTracePacketProcessingFailure("IpSecEspDecryptCompleteInbound", a1, v9, CurrentSecurityInfo);
  if ( byte_14022E450 )
  {
    if ( (dword_14022F8F8 & 2) != 0 )
    {
      v32 = 0;
      v30 = 0;
      v31 = 0LL;
      v29 = 0LL;
      IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v31);
      IPSecGetDstIPsecIPAddrFromFilter(v26, &v29);
      v27 = WfpErrorToNtStatus(v16);
      IpsecReportPacketDropToPktMon(a1, v27, 50, a4, 1, (__int64)&v31, (__int64)&v29, 0, 0, 0, -536838139);
    }
  }
  v24 = WfpErrorToNtStatus(v16);
  IPSecFireDiagEvent((int *)(SecurityContext + 336), 0LL, 0LL, 1, *(_DWORD *)(CurrentSecurityInfo + 4), v24, a1);
  IPSecEspSignalPacketDropInbound();
  return v24;
}
