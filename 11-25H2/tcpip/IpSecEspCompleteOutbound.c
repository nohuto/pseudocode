/*
 * XREFs of IpSecEspCompleteOutbound @ 0x140272E60
 * Callers:
 *     IppAddEspHeader @ 0x14005DE90 (IppAddEspHeader.c)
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
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     IPSecSignalTransformCompleteOutbound @ 0x14027319C (IPSecSignalTransformCompleteOutbound.c)
 *     IPsecCleanupAuthContext @ 0x140273EA8 (IPsecCleanupAuthContext.c)
 */

__int64 __fastcall IpSecEspCompleteOutbound(__int64 a1, void *a2, ULONG a3)
{
  __int64 SecurityContext; // rax
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // r8
  void *v11; // rcx
  NTSTATUS v12; // eax
  __int64 v13; // rcx
  bool v14; // zf
  int v15; // r15d
  NTSTATUS v17; // eax
  __int64 v18; // rcx
  __int64 CurrentSecurityInfo; // rsi
  unsigned int v20; // edi
  __int64 v21; // rax
  __int64 v22; // r8
  const char *v23; // rdx
  unsigned int *v24; // rcx
  unsigned int v25; // eax
  unsigned __int8 v26; // [rsp+60h] [rbp-69h]
  ULONG pcbResult; // [rsp+64h] [rbp-65h] BYREF
  ULONG v28; // [rsp+68h] [rbp-61h]
  __int128 v29; // [rsp+70h] [rbp-59h] BYREF
  int v30; // [rsp+80h] [rbp-49h]
  __int128 v31; // [rsp+88h] [rbp-41h] BYREF
  int v32; // [rsp+98h] [rbp-31h]
  UCHAR pbOutput[64]; // [rsp+A0h] [rbp-29h] BYREF

  v28 = a3;
  SecurityContext = IpSecGetSecurityContext(a1);
  v6 = SecurityContext;
  v7 = *(_QWORD *)(SecurityContext + 352);
  v8 = *(_QWORD *)(SecurityContext + 320);
  if ( !v7 )
    goto LABEL_11;
  v9 = 0LL;
  v10 = 192LL * *(unsigned __int8 *)(v7 + 1);
  v26 = *((_BYTE *)&unk_140229808 + v10);
  if ( (*(_DWORD *)SecurityContext & 0x200) != 0 )
    goto LABEL_7;
  if ( !*(_DWORD *)(SecurityContext + 328) )
  {
    v11 = *(void **)(SecurityContext + 336);
    if ( v11 )
    {
      v12 = BCryptFinishHash(v11, pbOutput, *(_DWORD *)((char *)&unk_140229818 + v10), 0);
      if ( !v12 )
      {
        IPsecCleanupAuthContext(v7, v6 + 328);
LABEL_8:
        if ( a2 )
          memmove(a2, pbOutput, v26);
        goto LABEL_10;
      }
      v21 = WfpReportSysErrorAsNtStatus(v13, (int)"BCryptFinishHash", v12);
    }
    else
    {
      v21 = WfpReportSysErrorAsNtStatus(0LL, (int)"IPSecCompleteAuth", -1073741816);
    }
    v9 = v21;
LABEL_7:
    if ( v9 )
    {
      v22 = 640LL;
      v23 = "IPSecCompleteAuth";
      goto LABEL_25;
    }
    goto LABEL_8;
  }
LABEL_10:
  _InterlockedAdd64(&qword_14022F6F0, *(unsigned int *)(v6 + 380));
LABEL_11:
  if ( !v8 )
  {
LABEL_19:
    IPSecSignalTransformCompleteOutbound(a1, v6);
    return 0LL;
  }
  v14 = (*(_DWORD *)v6 & 0x200) == 0;
  v9 = 0LL;
  pcbResult = 0;
  v15 = 0;
  if ( v14 )
  {
    if ( (unsigned __int8)(*(_BYTE *)(v8 + 1) - 6) > 2u )
    {
LABEL_17:
      if ( v7 )
        _InterlockedAdd64(
          &qword_14022F6E0,
          *(unsigned int *)(v6 + 380)
        - (unsigned __int64)(unsigned __int8)byte_140229658[48 * *(unsigned __int8 *)(v8 + 1)]
        - 8);
      else
        _InterlockedAdd64(&qword_14022F6E0, *(unsigned int *)(v6 + 380));
      goto LABEL_19;
    }
    v15 = 1;
    if ( !*(_DWORD *)(v6 + 312) )
    {
      *(_DWORD *)(v6 + 304) &= ~1u;
      v17 = BCryptEncrypt(
              *(BCRYPT_KEY_HANDLE *)(v6 + 104),
              0LL,
              0,
              (void *)(v6 + 224),
              (PUCHAR)(v6 + 388),
              (unsigned __int8)byte_140229659[48 * *(unsigned __int8 *)(v8 + 1)],
              0LL,
              0,
              &pcbResult,
              0);
      if ( v17 )
        v9 = WfpReportSysErrorAsNtStatus(v18, (int)"BCryptEncrypt", v17);
    }
  }
  if ( !v9 )
  {
    if ( v15 && a2 )
      memmove(a2, (const void *)(v6 + 440), (unsigned __int8)byte_14022965B[48 * *(unsigned __int8 *)(v8 + 1)]);
    goto LABEL_17;
  }
  v22 = 952LL;
  v23 = "IPSecCompleteConf";
LABEL_25:
  WfpReportErrorIPSec(v9, v23, v22);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(*(_QWORD *)(v6 + 88), *(_DWORD *)(v6 + 372));
  if ( byte_14022E340 && (dword_14022F7D8 & 2) != 0 )
  {
    v32 = 0;
    v30 = 0;
    v31 = 0LL;
    v29 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v6 + 8), &v31);
    IPSecGetDstIPsecIPAddrFromFilter(v24, &v29);
    v25 = WfpErrorToNtStatus(v9);
    IpsecReportPacketDropToPktMon(a1, v25, 50, v28, 0, (__int64)&v31, (__int64)&v29, 0, 0, 0, -536838136);
  }
  v20 = WfpErrorToNtStatus(v9);
  IPSecFireDiagEvent((int *)(v6 + 8), 0LL, 0LL, 0, *(_DWORD *)(CurrentSecurityInfo + 4), v20, a1);
  if ( dword_14022E300 )
    __debugbreak();
  return v20;
}
