/*
 * XREFs of IpSecEspInitOutbound @ 0x1402758F0
 * Callers:
 *     IppAddEspHeader @ 0x14005DE90 (IppAddEspHeader.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x140002C70 (IppGetSegmentationOffloadPacketCount.c)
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
 *     memset @ 0x1401B7600 (memset.c)
 *     IPSecTracePacketProcessingFailure @ 0x140275708 (IPSecTracePacketProcessingFailure.c)
 *     IPSecGenerateIV @ 0x140275864 (IPSecGenerateIV.c)
 *     IPSecInitConf @ 0x140275DB4 (IPSecInitConf.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x140275ED0 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecInitAuth @ 0x1402763F0 (IPSecInitAuth.c)
 *     IPSecGenerateRandomMaterial @ 0x140276594 (IPSecGenerateRandomMaterial.c)
 */

__int64 __fastcall IpSecEspInitOutbound(__int64 a1, __int64 a2, __int64 a3, ULONG a4)
{
  unsigned int v4; // ebx
  __int64 v5; // r13
  __int64 v6; // r14
  __int64 SecurityContext; // rdi
  unsigned int v10; // edx
  __int64 v11; // r8
  _DWORD *v12; // r15
  int v13; // edx
  __int64 inited; // rax
  __int64 v15; // rbp
  unsigned __int64 v16; // r9
  bool v17; // zf
  unsigned int SegmentationOffloadPacketCount; // eax
  __int64 v19; // rdx
  const void *v20; // r15
  ULONG v21; // r9d
  UCHAR *v22; // rcx
  __int64 RandomMaterial; // rax
  __int64 v24; // r15
  __int64 v25; // rax
  int v26; // edx
  ULONG v27; // eax
  __int64 v28; // rax
  void *v29; // rcx
  int v30; // r14d
  NTSTATUS v31; // eax
  __int64 v32; // rcx
  unsigned __int8 v33; // al
  __int64 v35; // rsi
  unsigned int v36; // ebx
  __int64 IV; // rax
  unsigned int *v38; // rcx
  unsigned int v39; // eax
  int cbInput; // [rsp+60h] [rbp-B8h]
  unsigned int v41; // [rsp+64h] [rbp-B4h]
  int v42; // [rsp+64h] [rbp-B4h]
  __int64 Src; // [rsp+68h] [rbp-B0h] BYREF
  int v44; // [rsp+70h] [rbp-A8h]
  __int64 v45; // [rsp+78h] [rbp-A0h]
  ULONG v46; // [rsp+80h] [rbp-98h]
  __int64 v47; // [rsp+88h] [rbp-90h]
  __int128 v48; // [rsp+90h] [rbp-88h] BYREF
  int v49; // [rsp+A0h] [rbp-78h]
  __int128 v50; // [rsp+A8h] [rbp-70h] BYREF
  int v51; // [rsp+B8h] [rbp-60h]

  v46 = a4;
  v4 = 1;
  cbInput = 0;
  v5 = 0LL;
  v44 = 0;
  v6 = 0LL;
  v41 = 1;
  v47 = a1;
  SecurityContext = IpSecGetSecurityContext(a1);
  *(_QWORD *)(SecurityContext + 352) = 0LL;
  *(_QWORD *)(SecurityContext + 320) = 0LL;
  memset((void *)(SecurityContext + 104), 0, 0xD8uLL);
  *(_OWORD *)(SecurityContext + 328) = 0LL;
  *(_QWORD *)(SecurityContext + 344) = 0LL;
  v10 = *(_DWORD *)(SecurityContext + 372);
  v45 = *(_QWORD *)(SecurityContext + 88);
  Src = IPSecGetCurrentSecurityInfo(v45, v10);
  v12 = (_DWORD *)Src;
  if ( !v13 )
  {
    inited = IPSecDoCommonPerPacketInitOutboundProcessing(v47, SecurityContext, v11);
    if ( inited )
    {
      LODWORD(v24) = inited;
      WfpReportErrorIPSec(inited, "IPSecDoCommonPerTransformInitOutboundProcessing", 3216LL);
      v15 = Src;
      goto LABEL_34;
    }
    v11 = v45;
  }
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(SecurityContext + 376);
  *(_DWORD *)a2 = _byteswap_ulong(v12[1]);
  *(_DWORD *)(SecurityContext + 380) = 0;
  v15 = Src;
  v16 = 0x140000000uLL;
  if ( *v12 == 4 )
  {
    v5 = *(_QWORD *)(Src + 8);
    v6 = v5 + 48;
    cbInput = (unsigned __int8)byte_140229658[48 * *(unsigned __int8 *)(v5 + 49)] + 8;
  }
  else if ( *v12 == 2 )
  {
    v5 = *(_QWORD *)(Src + 8);
    cbInput = byte_140229809[192 * *(unsigned __int8 *)(v5 + 1)] + 8;
  }
  else
  {
    v6 = *(_QWORD *)(Src + 8);
  }
  v17 = (*(_DWORD *)SecurityContext & 0x1000) == 0;
  *(_QWORD *)(SecurityContext + 320) = v6;
  *(_QWORD *)(SecurityContext + 352) = v5;
  if ( v17 )
  {
    SegmentationOffloadPacketCount = 1;
  }
  else
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(v47);
    v11 = v45;
    v41 = SegmentationOffloadPacketCount;
  }
  if ( v6 )
  {
    v19 = *(unsigned __int8 *)(v6 + 1);
    v20 = (const void *)(SecurityContext + 388);
    v21 = *(unsigned __int8 *)(v16 + 48 * v19 + 2266712);
    v22 = (UCHAR *)(SecurityContext + 388);
    if ( (unsigned __int8)(v19 - 6) > 2u )
    {
      RandomMaterial = IPSecGenerateRandomMaterial(v22, v21);
      LODWORD(v24) = RandomMaterial;
      if ( RandomMaterial )
      {
        WfpReportErrorIPSec(RandomMaterial, "IPSecGenerateIV", 471LL);
        goto LABEL_34;
      }
      v20 = (const void *)(SecurityContext + 388);
    }
    else
    {
      Src = _byteswap_uint64(_InterlockedExchangeAdd64(
                               (volatile signed __int64 *)(v11 + 200),
                               SegmentationOffloadPacketCount) + 1);
      memmove(v22, &Src, v21);
    }
    memmove((void *)(a2 + 8), v20, (unsigned __int8)byte_140229658[48 * *(unsigned __int8 *)(v6 + 1)]);
    v25 = *(unsigned __int8 *)(v6 + 1);
    v26 = *(_DWORD *)SecurityContext & 0x200;
    v44 = 1;
    IPSecInitConf(
      v6,
      a2,
      v20,
      (unsigned __int8)byte_14022965B[48 * v25],
      SecurityContext + 440,
      SecurityContext + 104,
      v26);
    v16 = 0x140000000uLL;
  }
  if ( !v5 )
  {
LABEL_25:
    if ( a3 )
    {
      v33 = 1;
      if ( *(_DWORD *)(SecurityContext + 364) )
      {
        do
        {
          *(_BYTE *)(v4 + a3 - 1) = v33++;
          v4 = v33;
        }
        while ( (unsigned int)v33 <= *(_DWORD *)(SecurityContext + 364) );
      }
    }
    return 0LL;
  }
  v27 = *(unsigned __int8 *)(192LL * *(unsigned __int8 *)(v5 + 1) + v16 + 2267145);
  if ( (_BYTE)v27 && !v44 )
  {
    IV = IPSecGenerateIV(v45, v5, 0LL, v27, v41, (PUCHAR)(SecurityContext + 388));
    LODWORD(v24) = IV;
    if ( IV )
      goto LABEL_34;
    memmove((void *)(a2 + 8), (const void *)(SecurityContext + 388), byte_140229809[192 * *(unsigned __int8 *)(v5 + 1)]);
  }
  v42 = *(_DWORD *)SecurityContext & 0x200;
  v28 = IPSecInitAuth(v5, v6, SecurityContext + 328, SecurityContext + 388, v42);
  LODWORD(v24) = v28;
  if ( !v28 )
  {
    v24 = 0LL;
    if ( !v42 && !*(_DWORD *)(SecurityContext + 328) )
    {
      v29 = *(void **)(SecurityContext + 336);
      if ( v29 )
      {
        v30 = cbInput;
        v31 = BCryptHashData(v29, (PUCHAR)a2, cbInput, 0);
        if ( v31 )
          v24 = WfpReportSysErrorAsNtStatus(v32, (int)"BCryptHashData", v31);
        goto LABEL_22;
      }
      v24 = WfpReportSysErrorAsNtStatus(0LL, (int)"IPSecProcessAuth", -1073741816);
    }
    v30 = cbInput;
LABEL_22:
    if ( !v24 )
    {
      if ( (*(_DWORD *)SecurityContext & 0x1000) == 0 )
        *(_DWORD *)(SecurityContext + 380) += v30;
      goto LABEL_25;
    }
    WfpReportErrorIPSec(v24, "IPSecProcessAuth", 586LL);
  }
LABEL_34:
  v35 = v47;
  IPSecTracePacketProcessingFailure("IpSecEspInitOutbound", v47, v45, v15);
  if ( byte_14022E340 && (dword_14022F7D8 & 2) != 0 )
  {
    v51 = 0;
    v49 = 0;
    v50 = 0LL;
    v48 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 8), &v50);
    IPSecGetDstIPsecIPAddrFromFilter(v38, &v48);
    v39 = WfpErrorToNtStatus(v24);
    IpsecReportPacketDropToPktMon(v35, v39, 50, v46, 0, (__int64)&v50, (__int64)&v48, 0, 0, 0, -536838138);
  }
  v36 = WfpErrorToNtStatus(v24);
  IPSecFireDiagEvent((int *)(SecurityContext + 8), 0LL, 0LL, 0, *(_DWORD *)(v15 + 4), v36, v35);
  if ( dword_14022E300 )
    __debugbreak();
  return v36;
}
