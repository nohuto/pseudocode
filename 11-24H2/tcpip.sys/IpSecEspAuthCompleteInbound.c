/*
 * XREFs of IpSecEspAuthCompleteInbound
 * Callers:
 *     IppReceiveEspNbl
 * Callees:
 *     __security_check_cookie
 *     IPSecCompleteAuth
 *     IPSecFireDiagEvent
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IPSecGetEspAuthAndConfInfo
 *     IPSecGetOperation
 *     IpSecGetSecurityContext
 *     IPSecGetSpiFromSecurityOperationInfo
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IPSecGetTruncatedHashLenFromAuthInfo
 *     IPsecHandleAuthFailureInbound
 *     IPSecInitConf
 *     IPSecIsInboundContextCryptoBypass
 *     IpsecReportPacketDropToPktMon
 *     IPSecSignalTransformCompleteInbound
 *     IPSecTracePacketProcessingFailure
 *     memmove
 */

__int64 __fastcall IpSecEspAuthCompleteInbound(__int64 a1, const void *a2)
{
  __int64 SecurityContext; // rbx
  __int64 v5; // r13
  __int64 v6; // rsi
  unsigned int *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  SIZE_T TruncatedHashLenFromAuthInfo; // rbp
  int IsInboundContextCryptoBypass; // edi
  __int64 v12; // r9
  __int64 v13; // rax
  unsigned int v14; // r15d
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // r10
  __int64 v20; // rax
  int SpiFromSecurityOperationInfo; // eax
  __int64 v22; // rax
  unsigned int *v23; // rcx
  __int64 v24; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v27; // [rsp+78h] [rbp-C0h] BYREF
  int v28; // [rsp+88h] [rbp-B0h]
  __int128 v29; // [rsp+90h] [rbp-A8h] BYREF
  int v30; // [rsp+A0h] [rbp-98h]
  UCHAR Source1[64]; // [rsp+B0h] [rbp-88h] BYREF

  LODWORD(v24) = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 8);
  v6 = 16LL * *(unsigned int *)(SecurityContext + 24);
  v26 = *(_QWORD *)(SecurityContext + 280);
  v7 = (unsigned int *)(*(_QWORD *)(v5 + 192) + v6);
  TruncatedHashLenFromAuthInfo = (unsigned int)IPSecGetTruncatedHashLenFromAuthInfo(v26, v8, v9, v26);
  IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass((_DWORD *)SecurityContext);
  v13 = IPSecCompleteAuth(v12, SecurityContext + 256, Source1, v12, IsInboundContextCryptoBypass, &v24);
  v14 = v13;
  if ( v13 )
  {
    goto LABEL_10;
  }
  _InterlockedAdd64(&qword_14022F7D8, *(unsigned int *)(SecurityContext + 296));
  if ( (_DWORD)v24 )
  {
    memmove((void *)(SecurityContext + 400), a2, (unsigned int)TruncatedHashLenFromAuthInfo);
  }
  else if ( !IsInboundContextCryptoBypass
         && TruncatedHashLenFromAuthInfo != RtlCompareMemory(Source1, a2, TruncatedHashLenFromAuthInfo) )
  {
    _InterlockedIncrement(&dword_14022F784);
    _InterlockedIncrement(&dword_14022F7A8);
    v20 = IPsecHandleAuthFailureInbound(SecurityContext);
    v14 = v20;
    if ( v20 )
    {
      goto LABEL_10;
    }
  }
  *(_DWORD *)(SecurityContext + 292) = 1;
  if ( (unsigned int)IPSecGetOperation(v7) == 4 )
  {
    v24 = 0LL;
    IPSecGetEspAuthAndConfInfo(v15, &v26, &v24);
    *(_QWORD *)(SecurityContext + 248) = v24;
    LODWORD(v25) = _byteswap_ulong(IPSecGetSpiFromSecurityOperationInfo(v16));
    HIDWORD(v25) = _byteswap_ulong(*(_DWORD *)(SecurityContext + 288));
    v17 = IPSecIsInboundContextCryptoBypass((_DWORD *)SecurityContext);
    IPSecInitConf(
      v18,
      &v25,
      (const void *)(SecurityContext + 304),
      TruncatedHashLenFromAuthInfo,
      SecurityContext + 400,
      SecurityContext + 32,
      v17);
    return 0LL;
  }
  v22 = IPSecSignalTransformCompleteInbound(a1);
  v14 = v22;
  if ( !v22 )
  {
    return 0LL;
  }
LABEL_10:
  IPSecTracePacketProcessingFailure("IpSecEspAuthCompleteInbound", a1, v5, (__int64)v7);
  if ( byte_14022E450 && (dword_14022F8F8 & 2) != 0 )
  {
    v30 = 0;
    v28 = 0;
    v29 = 0LL;
    v27 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v29);
    IPSecGetDstIPsecIPAddrFromFilter(v23, &v27);
    IpsecReportPacketDropToPktMon(a1, v14, 50, 0, 1, &v29, &v27, 0, 0, 0, -536838141);
  }
  SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo((__int64)v7);
  IPSecFireDiagEvent((int *)(SecurityContext + 336), 0LL, 0LL, 1, SpiFromSecurityOperationInfo, v14, a1);
  if ( dword_14022E404 )
  {
    __debugbreak();
  }
  return v14;
}
