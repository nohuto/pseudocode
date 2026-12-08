/*
 * XREFs of IpSecEspDecryptInbound
 * Callers:
 *     IppEspProcessPacket
 * Callees:
 *     __security_check_cookie
 *     IPSecAcquireLockSa
 *     IPSecDoCommonPerCryptoInboundCallProcessing
 *     IPSecFireDiagEvent
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IpSecGetSecurityContext
 *     IPSecGetSpiFromSecurityOperationInfo
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IPsecHandleAuthFailureInbound
 *     IPSecIsInboundContextCryptoBypass
 *     IPSecOnRecvDecrypt
 *     IPSecProcessConf
 *     IPSecReleaseLockSa
 *     IpsecReportPacketDropToPktMon
 *     IPSecTracePacketProcessingFailure
 */

__int64 __fastcall IpSecEspDecryptInbound(__int64 a1, UCHAR *a2, UCHAR *a3, ULONG a4, ULONG a5)
{
  __int64 result; // rax
  __int64 SecurityContext; // rax
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // r15
  __int64 v14; // rbp
  int IsInboundContextCryptoBypass; // eax
  __int64 v16; // rax
  unsigned int v17; // r15d
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int *v20; // rcx
  int SpiFromSecurityOperationInfo; // eax
  _BYTE v22[8]; // [rsp+60h] [rbp-A8h] BYREF
  _KLOCK_QUEUE_HANDLE v23; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+80h] [rbp-88h] BYREF
  int v25; // [rsp+90h] [rbp-78h]
  __int128 v26; // [rsp+98h] [rbp-70h] BYREF
  int v27; // [rsp+A8h] [rbp-60h]

  result = 0LL;
  v22[0] = 0;
  memset(&v23, 0, sizeof(v23));
  if ( a4 )
  {
    SecurityContext = IpSecGetSecurityContext(a1);
    v11 = SecurityContext;
    v12 = *(_QWORD *)(SecurityContext + 8);
    v13 = *(_QWORD *)(SecurityContext + 248);
    if ( *(_DWORD *)(v12 + 1052)
      && !IPSecOnRecvDecrypt(*(_QWORD *)(SecurityContext + 8), HIDWORD(KeGetPcr()[1].LockArray), v22)
      && v22[0] )
    {
      IPSecAcquireLockSa(v12, &v23);
      *(_BYTE *)(v12 + 1056) = 1;
      IPSecReleaseLockSa(v18, &v23);
    }
    v14 = *(_QWORD *)(v12 + 192) + 16LL * *(unsigned int *)(v11 + 24);
    IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass((_DWORD *)v11);
    v16 = IPSecProcessConf(v13, a2, 0, a4, a3, (PUCHAR)(v11 + 304), v11 + 32, IsInboundContextCryptoBypass);
    v17 = v16;
    if ( v16
      && ((_InterlockedIncrement(&dword_14022F660), _InterlockedIncrement(&dword_14022F684), (_DWORD)v16 != -1073700862)
       || (_InterlockedIncrement(&dword_14022F664),
           _InterlockedIncrement(&dword_14022F688),
           v19 = IPsecHandleAuthFailureInbound(v11),
           v17 = v19,
           v19)) )
    {
      IPSecTracePacketProcessingFailure("IpSecEspDecryptInbound", a1, v12, v14);
      if ( byte_14022E340 && (dword_14022F7D8 & 2) != 0 )
      {
        v27 = 0;
        v25 = 0;
        v26 = 0LL;
        v24 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v11 + 336), &v26);
        IPSecGetDstIPsecIPAddrFromFilter(v20, &v24);
        IpsecReportPacketDropToPktMon((NET_BUFFER_LIST *)a1, v17, 50, a5, 1, &v26, &v24, 0, 0, 0, -536838140);
      }
      SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo(v14);
      IPSecFireDiagEvent((int *)(v11 + 336), 0LL, 0LL, 1, SpiFromSecurityOperationInfo, v17, a1);
      if ( dword_14022E304 )
      {
        __debugbreak();
      }
      return v17;
    }
    else
    {
      IPSecDoCommonPerCryptoInboundCallProcessing(a4, v11);
      return 0LL;
    }
  }
  return result;
}
