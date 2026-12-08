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
  SIZE_T TruncatedHashLenFromAuthInfo; // rbp
  int IsInboundContextCryptoBypass; // edi
  __int64 v10; // r9
  __int64 v11; // rax
  unsigned int v12; // r15d
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r10
  __int64 v18; // rax
  int SpiFromSecurityOperationInfo; // eax
  __int64 v20; // rax
  unsigned int *v21; // rcx
  __int64 v22; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v25; // [rsp+78h] [rbp-C0h] BYREF
  int v26; // [rsp+88h] [rbp-B0h]
  __int128 v27; // [rsp+90h] [rbp-A8h] BYREF
  int v28; // [rsp+A0h] [rbp-98h]
  UCHAR Source1[64]; // [rsp+B0h] [rbp-88h] BYREF

  LODWORD(v22) = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 8);
  v6 = 16LL * *(unsigned int *)(SecurityContext + 24);
  v24 = *(_QWORD *)(SecurityContext + 280);
  v7 = (unsigned int *)(*(_QWORD *)(v5 + 192) + v6);
  TruncatedHashLenFromAuthInfo = (unsigned int)IPSecGetTruncatedHashLenFromAuthInfo(v24);
  IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass((_DWORD *)SecurityContext);
  v11 = IPSecCompleteAuth(v10, SecurityContext + 256, Source1, v10, IsInboundContextCryptoBypass, &v22);
  v12 = v11;
  if ( v11 )
  {
    goto LABEL_10;
  }
  _InterlockedAdd64(&qword_14022F7D8, *(unsigned int *)(SecurityContext + 296));
  if ( (_DWORD)v22 )
  {
    memmove((void *)(SecurityContext + 400), a2, (unsigned int)TruncatedHashLenFromAuthInfo);
  }
  else if ( !IsInboundContextCryptoBypass
         && TruncatedHashLenFromAuthInfo != RtlCompareMemory(Source1, a2, TruncatedHashLenFromAuthInfo) )
  {
    _InterlockedIncrement(&dword_14022F784);
    _InterlockedIncrement(&dword_14022F7A8);
    v18 = IPsecHandleAuthFailureInbound(SecurityContext);
    v12 = v18;
    if ( v18 )
    {
      goto LABEL_10;
    }
  }
  *(_DWORD *)(SecurityContext + 292) = 1;
  if ( (unsigned int)IPSecGetOperation(v7) == 4 )
  {
    v22 = 0LL;
    IPSecGetEspAuthAndConfInfo(v13, &v24, &v22);
    *(_QWORD *)(SecurityContext + 248) = v22;
    LODWORD(v23) = _byteswap_ulong(IPSecGetSpiFromSecurityOperationInfo(v14));
    HIDWORD(v23) = _byteswap_ulong(*(_DWORD *)(SecurityContext + 288));
    v15 = IPSecIsInboundContextCryptoBypass((_DWORD *)SecurityContext);
    IPSecInitConf(
      v16,
      &v23,
      (const void *)(SecurityContext + 304),
      TruncatedHashLenFromAuthInfo,
      SecurityContext + 400,
      SecurityContext + 32,
      v15);
    return 0LL;
  }
  v20 = IPSecSignalTransformCompleteInbound(a1);
  v12 = v20;
  if ( !v20 )
  {
    return 0LL;
  }
LABEL_10:
  IPSecTracePacketProcessingFailure("IpSecEspAuthCompleteInbound", a1, v5, (__int64)v7);
  if ( byte_14022E450 && (dword_14022F8F8 & 2) != 0 )
  {
    v28 = 0;
    v26 = 0;
    v27 = 0LL;
    v25 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v27);
    IPSecGetDstIPsecIPAddrFromFilter(v21, &v25);
    IpsecReportPacketDropToPktMon((NET_BUFFER_LIST *)a1, v12, 50, 0, 1, &v27, &v25, 0, 0, 0, -536838141);
  }
  SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo((__int64)v7);
  IPSecFireDiagEvent((int *)(SecurityContext + 336), 0LL, 0LL, 1, SpiFromSecurityOperationInfo, v12, a1);
  if ( dword_14022E404 )
  {
    __debugbreak();
  }
  return v12;
}
