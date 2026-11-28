/*
 * XREFs of IpSecEspAuthCompleteInbound @ 0x14005D490
 * Callers:
 *     IppReceiveEspNbl @ 0x14005E140 (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1401172B8 (IPSecFireDiagEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x140133118 (IpsecReportPacketDropToPktMon.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x140140D70 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1401876FC (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     IPSecCompleteAuth @ 0x140273CD8 (IPSecCompleteAuth.c)
 *     IPSecSignalTransformCompleteInbound @ 0x140274EFC (IPSecSignalTransformCompleteInbound.c)
 *     IPSecTracePacketProcessingFailure @ 0x140275708 (IPSecTracePacketProcessingFailure.c)
 *     IPSecInitConf @ 0x140275DB4 (IPSecInitConf.c)
 *     IPSecGetTruncatedHashLenFromAuthInfo @ 0x14027C7FC (IPSecGetTruncatedHashLenFromAuthInfo.c)
 *     IPSecGetEspAuthAndConfInfo @ 0x14027CB38 (IPSecGetEspAuthAndConfInfo.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x14027D1D0 (IPSecIsInboundContextCryptoBypass.c)
 *     IPSecGetSpiFromSecurityOperationInfo @ 0x14027E668 (IPSecGetSpiFromSecurityOperationInfo.c)
 *     IPSecGetOperation @ 0x14027E6AC (IPSecGetOperation.c)
 *     IPsecHandleAuthFailureInbound @ 0x14027F7EC (IPsecHandleAuthFailureInbound.c)
 */

__int64 __fastcall IpSecEspAuthCompleteInbound(__int64 a1, const void *a2)
{
  __int64 SecurityContext; // rbx
  __int64 v5; // r13
  __int64 v6; // rsi
  __int64 v7; // rsi
  SIZE_T TruncatedHashLenFromAuthInfo; // rbp
  int IsInboundContextCryptoBypass; // edi
  __int64 v10; // r9
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r10
  int SpiFromSecurityOperationInfo; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // [rsp+60h] [rbp-D8h] BYREF
  _DWORD v21[2]; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v23; // [rsp+78h] [rbp-C0h] BYREF
  int v24; // [rsp+88h] [rbp-B0h]
  __int128 v25; // [rsp+90h] [rbp-A8h] BYREF
  int v26; // [rsp+A0h] [rbp-98h]
  _BYTE Source1[64]; // [rsp+B0h] [rbp-88h] BYREF

  LODWORD(v20) = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 8);
  v6 = 16LL * *(unsigned int *)(SecurityContext + 24);
  v22 = *(_QWORD *)(SecurityContext + 280);
  v7 = *(_QWORD *)(v5 + 192) + v6;
  TruncatedHashLenFromAuthInfo = (unsigned int)IPSecGetTruncatedHashLenFromAuthInfo(v22);
  IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass(SecurityContext);
  v11 = IPSecCompleteAuth(v10, SecurityContext + 256, Source1);
  if ( v11 )
    goto LABEL_9;
  _InterlockedAdd64(&qword_14022F7D8, *(unsigned int *)(SecurityContext + 296));
  if ( !IsInboundContextCryptoBypass
    && TruncatedHashLenFromAuthInfo != RtlCompareMemory(Source1, a2, TruncatedHashLenFromAuthInfo) )
  {
    _InterlockedIncrement(&dword_14022F784);
    _InterlockedIncrement(&dword_14022F7A8);
    v11 = IPsecHandleAuthFailureInbound(SecurityContext);
    if ( v11 )
      goto LABEL_9;
  }
  *(_DWORD *)(SecurityContext + 292) = 1;
  if ( (unsigned int)IPSecGetOperation(v7) == 4 )
  {
    v20 = 0LL;
    IPSecGetEspAuthAndConfInfo(v12, &v22, &v20);
    *(_QWORD *)(SecurityContext + 248) = v20;
    v21[0] = _byteswap_ulong(IPSecGetSpiFromSecurityOperationInfo(v13));
    v21[1] = _byteswap_ulong(*(_DWORD *)(SecurityContext + 288));
    v14 = IPSecIsInboundContextCryptoBypass(SecurityContext);
    IPSecInitConf(
      v15,
      v21,
      SecurityContext + 304,
      (unsigned int)TruncatedHashLenFromAuthInfo,
      SecurityContext + 400,
      SecurityContext + 32,
      v14);
    return 0LL;
  }
  v18 = IPSecSignalTransformCompleteInbound(a1);
  LODWORD(v11) = v18;
  if ( !v18 )
    return 0LL;
LABEL_9:
  IPSecTracePacketProcessingFailure("IpSecEspAuthCompleteInbound", a1, v5, v7);
  if ( byte_14022E450 && (dword_14022F8F8 & 2) != 0 )
  {
    v26 = 0;
    v24 = 0;
    v25 = 0LL;
    v23 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter(SecurityContext + 336, &v25);
    IPSecGetDstIPsecIPAddrFromFilter(v19, &v23);
    IpsecReportPacketDropToPktMon(a1, v11, 50, 0, 1, (__int64)&v25, (__int64)&v23, 0, 0, 0, -536838141);
  }
  SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo(v7);
  IPSecFireDiagEvent(SecurityContext + 336, 0, 0, 1, SpiFromSecurityOperationInfo, v11, a1);
  if ( dword_14022E404 )
    __debugbreak();
  return (unsigned int)v11;
}
