/*
 * XREFs of IpSecEspProcessOutbound @ 0x1402795B0
 * Callers:
 *     IppEspProcessPacket @ 0x14005EB30 (IppEspProcessPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IPSecGetCurrentSecurityInfo @ 0x140105A90 (IPSecGetCurrentSecurityInfo.c)
 *     WfpErrorToNtStatus @ 0x140111540 (WfpErrorToNtStatus.c)
 *     IPSecFireDiagEvent @ 0x140117558 (IPSecFireDiagEvent.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IpsecReportPacketDropToPktMon @ 0x1401332A8 (IpsecReportPacketDropToPktMon.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x140140F00 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1401874EC (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     WPP_SF_sqDD @ 0x140188690 (WPP_SF_sqDD.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall IpSecEspProcessOutbound(__int64 a1, UCHAR *a2, UCHAR *a3, ULONG a4, ULONG a5)
{
  __int64 SecurityContext; // rbx
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbp
  ULONG v14; // edx
  void *v15; // r9
  NTSTATUS v16; // eax
  __int64 v17; // rcx
  void *v18; // rcx
  NTSTATUS v19; // eax
  __int64 v20; // rcx
  __int64 v22; // rax
  __int64 v23; // r14
  __int64 CurrentSecurityInfo; // r15
  unsigned int v25; // edi
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r8
  const char *v29; // rdx
  unsigned int *v30; // rcx
  unsigned int v31; // eax
  ULONG cbIV[2]; // [rsp+28h] [rbp-C0h]
  PUCHAR pbOutput; // [rsp+30h] [rbp-B8h]
  ULONG pcbResult; // [rsp+60h] [rbp-88h] BYREF
  __int128 v35; // [rsp+68h] [rbp-80h] BYREF
  int v36; // [rsp+78h] [rbp-70h]
  __int128 v37; // [rsp+80h] [rbp-68h] BYREF
  int v38; // [rsp+90h] [rbp-58h]

  SecurityContext = IpSecGetSecurityContext(a1);
  v10 = *(_QWORD *)(SecurityContext + 352);
  v11 = *(_QWORD *)(SecurityContext + 320);
  if ( v11 )
  {
    v12 = *(unsigned __int8 *)(v11 + 1);
    pcbResult = a4;
    v13 = 0LL;
    v14 = (unsigned __int8)byte_140229659[48 * v12];
    if ( (*(_DWORD *)SecurityContext & 0x200) == 0 )
    {
      if ( (unsigned __int8)(v12 - 6) > 2u )
      {
        v15 = 0LL;
      }
      else
      {
        if ( a4 < v14 )
        {
          *(_DWORD *)(SecurityContext + 304) &= ~1u;
          *(_DWORD *)(SecurityContext + 312) = 1;
        }
        v15 = (void *)(SecurityContext + 224);
      }
      v16 = BCryptEncrypt(
              *(BCRYPT_KEY_HANDLE *)(SecurityContext + 104),
              a2,
              a4,
              v15,
              (PUCHAR)(SecurityContext + 388),
              v14,
              a3,
              a4,
              &pcbResult,
              0);
      if ( v16 )
        v13 = WfpReportSysErrorAsNtStatus(v17, (int)"BCryptEncrypt", v16);
    }
    if ( v13 )
    {
      v28 = 875LL;
      v29 = "IPSecProcessConf";
      goto LABEL_22;
    }
  }
  if ( !v10 )
  {
LABEL_16:
    if ( (*(_DWORD *)SecurityContext & 0x1000) == 0 )
      *(_DWORD *)(SecurityContext + 380) += a4;
    return 0LL;
  }
  v13 = 0LL;
  if ( (*(_DWORD *)SecurityContext & 0x200) == 0 && !*(_DWORD *)(SecurityContext + 328) )
  {
    v18 = *(void **)(SecurityContext + 336);
    if ( v18 )
    {
      v19 = BCryptHashData(v18, a3, a4, 0);
      if ( !v19 )
        goto LABEL_15;
      v22 = WfpReportSysErrorAsNtStatus(v20, (int)"BCryptHashData", v19);
    }
    else
    {
      v22 = WfpReportSysErrorAsNtStatus(0LL, (int)"IPSecProcessAuth", -1073741816);
    }
    v13 = v22;
  }
LABEL_15:
  if ( !v13 )
    goto LABEL_16;
  v28 = 586LL;
  v29 = "IPSecProcessAuth";
LABEL_22:
  WfpReportErrorIPSec(v13, v29, v28);
  v23 = *(_QWORD *)(SecurityContext + 88);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v23, *(_DWORD *)(SecurityContext + 372));
  if ( byte_14022E340 && (dword_14022F7D8 & 2) != 0 )
  {
    v38 = 0;
    v36 = 0;
    v37 = 0LL;
    v35 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 8), &v37);
    IPSecGetDstIPsecIPAddrFromFilter(v30, &v35);
    v31 = WfpErrorToNtStatus(v13);
    IpsecReportPacketDropToPktMon(a1, v31, 50, a5, 0, (__int64)&v37, (__int64)&v35, 0, 0, 0, -536838137);
  }
  v25 = WfpErrorToNtStatus(v13);
  IPSecFireDiagEvent((int *)(SecurityContext + 8), 0LL, 0LL, 0, *(_DWORD *)(CurrentSecurityInfo + 4), v25, a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    LODWORD(pbOutput) = *(_DWORD *)(CurrentSecurityInfo + 4);
    cbIV[0] = *(_DWORD *)(v23 + 216);
    WPP_SF_sqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v26, v27, "IpSecEspProcessOutbound", a1, *(_QWORD *)cbIV, pbOutput);
  }
  if ( dword_14022E300 )
    __debugbreak();
  return v25;
}
