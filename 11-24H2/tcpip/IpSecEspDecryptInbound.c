/*
 * XREFs of IpSecEspDecryptInbound @ 0x14005C6D0
 * Callers:
 *     IppEspProcessPacket @ 0x14005EAB0 (IppEspProcessPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1401172B8 (IPSecFireDiagEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x140133118 (IpsecReportPacketDropToPktMon.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x140140D70 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1401876FC (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IPSecOnRecvDecrypt @ 0x14018E25C (IPSecOnRecvDecrypt.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IPSecTracePacketProcessingFailure @ 0x140275708 (IPSecTracePacketProcessingFailure.c)
 *     IPSecProcessConf @ 0x140279FC0 (IPSecProcessConf.c)
 *     IPSecReleaseLockSa @ 0x14027CD1C (IPSecReleaseLockSa.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x14027D1D0 (IPSecIsInboundContextCryptoBypass.c)
 *     IPSecAcquireLockSa @ 0x14027D5FC (IPSecAcquireLockSa.c)
 *     IPSecDoCommonPerCryptoInboundCallProcessing @ 0x14027D84C (IPSecDoCommonPerCryptoInboundCallProcessing.c)
 *     IPSecGetSpiFromSecurityOperationInfo @ 0x14027E668 (IPSecGetSpiFromSecurityOperationInfo.c)
 *     IPsecHandleAuthFailureInbound @ 0x14027F7EC (IPsecHandleAuthFailureInbound.c)
 */

__int64 __fastcall IpSecEspDecryptInbound(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 result; // rax
  __int64 SecurityContext; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // r15
  __int64 v15; // rbp
  int IsInboundContextCryptoBypass; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int SpiFromSecurityOperationInfo; // eax
  _BYTE v21[8]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h]
  __int128 v24; // [rsp+80h] [rbp-88h] BYREF
  int v25; // [rsp+90h] [rbp-78h]
  __int128 v26; // [rsp+98h] [rbp-70h] BYREF
  int v27; // [rsp+A8h] [rbp-60h]

  result = 0LL;
  v21[0] = 0;
  v23 = 0LL;
  v22 = 0LL;
  if ( a4 )
  {
    SecurityContext = IpSecGetSecurityContext(a1);
    v12 = SecurityContext;
    v13 = *(_QWORD *)(SecurityContext + 8);
    v14 = *(_QWORD *)(SecurityContext + 248);
    if ( *(_DWORD *)(v13 + 1052) )
    {
      LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
      if ( !IPSecOnRecvDecrypt(*(_QWORD *)(SecurityContext + 8), v11, v21) )
      {
        if ( v21[0] )
        {
          IPSecAcquireLockSa(v13, &v22);
          *(_BYTE *)(v13 + 1056) = 1;
          IPSecReleaseLockSa(v18, &v22);
        }
      }
    }
    v15 = *(_QWORD *)(v13 + 192) + 16LL * *(unsigned int *)(v12 + 24);
    IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass(v12);
    v17 = IPSecProcessConf(v14, a2, 0LL, a4, a3, v12 + 304, v12 + 32, IsInboundContextCryptoBypass);
    LODWORD(v14) = v17;
    if ( v17
      && ((_InterlockedIncrement(&dword_14022F780), _InterlockedIncrement(&dword_14022F7A4), (_DWORD)v17 != -1073700862)
       || (_InterlockedIncrement(&dword_14022F784),
           _InterlockedIncrement(&dword_14022F7A8),
           (v14 = IPsecHandleAuthFailureInbound(v12)) != 0)) )
    {
      IPSecTracePacketProcessingFailure("IpSecEspDecryptInbound", a1, v13, v15);
      if ( byte_14022E450 && (dword_14022F8F8 & 2) != 0 )
      {
        v27 = 0;
        v25 = 0;
        v26 = 0LL;
        v24 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter(v12 + 336, &v26);
        IPSecGetDstIPsecIPAddrFromFilter(v19, &v24);
        IpsecReportPacketDropToPktMon(a1, v14, 50, a5, 1, (__int64)&v26, (__int64)&v24, 0, 0, 0, -536838140);
      }
      SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo(v15);
      IPSecFireDiagEvent(v12 + 336, 0, 0, 1, SpiFromSecurityOperationInfo, v14, a1);
      if ( dword_14022E404 )
        __debugbreak();
      return (unsigned int)v14;
    }
    else
    {
      IPSecDoCommonPerCryptoInboundCallProcessing(a4, v12);
      return 0LL;
    }
  }
  return result;
}
