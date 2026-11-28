/*
 * XREFs of IpSecGetSessionInformation @ 0x1402731F0
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IpSecFwPacketsProcessing @ 0x14005BF00 (IpSecFwPacketsProcessing.c)
 *     IppBatchSendPacket @ 0x140180240 (IppBatchSendPacket.c)
 *     IPSecProcessAsyncPendComplete @ 0x14027E980 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x14011107C (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     WfpErrorToNtStatus @ 0x1401112A0 (WfpErrorToNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1401172B8 (IPSecFireDiagEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x140133118 (IpsecReportPacketDropToPktMon.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x140140D70 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1401876FC (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPSecCreateCleartextPendCtxt @ 0x14027229C (IPSecCreateCleartextPendCtxt.c)
 *     IPsecHandleSALookupFailure @ 0x140272A80 (IPsecHandleSALookupFailure.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402734E8 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecSendSideAleProcessing @ 0x140273860 (IPSecSendSideAleProcessing.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x140273A5C (IPSecProcessSendOnEndpointAndSas.c)
 *     IPSecCleanupOutboundPacketState @ 0x140273C38 (IPSecCleanupOutboundPacketState.c)
 *     IPSecGetSessionInformationFromSa @ 0x140274764 (IPSecGetSessionInformationFromSa.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x140274A6C (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x14027DDEC (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IpSecGetSessionInformation(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _DWORD *a10,
        __int64 a11)
{
  __int64 v11; // r14
  __int64 SecurityContext; // rax
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r12
  _DWORD *v20; // r15
  bool v21; // zf
  int v22; // ecx
  __int64 v24; // rbx
  unsigned int v25; // eax
  unsigned int v26; // esi
  int v27; // eax
  char v28; // r8
  unsigned int *v29; // rcx
  int v30; // r8d
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v32; // [rsp+68h] [rbp-98h]
  int v33; // [rsp+70h] [rbp-90h] BYREF
  int v34; // [rsp+74h] [rbp-8Ch] BYREF
  int v35; // [rsp+78h] [rbp-88h]
  int v36; // [rsp+7Ch] [rbp-84h] BYREF
  int v37; // [rsp+80h] [rbp-80h] BYREF
  __int64 v38; // [rsp+88h] [rbp-78h]
  int v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-50h]
  _BYTE v44[64]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v45; // [rsp+100h] [rbp+0h] BYREF
  int v46; // [rsp+110h] [rbp+10h]
  __int128 v47; // [rsp+118h] [rbp+18h] BYREF
  int v48; // [rsp+128h] [rbp+28h]

  v11 = a1;
  v39 = a3;
  v38 = a2;
  v42 = a1;
  v32 = a10;
  v43 = a11;
  v40 = 0LL;
  v31 = 0LL;
  memset(v44, 0, sizeof(v44));
  v37 = 0;
  v36 = 0;
  v35 = 0;
  v34 = 0;
  v33 = 0;
  v41 = 0LL;
  SecurityContext = IpSecGetSecurityContext(v11);
  v14 = SecurityContext;
  if ( a4 )
  {
    *a10 = 0;
    IPSecCleanupOutboundPacketState(v11);
    return 0LL;
  }
  v15 = IPSecLookupSaOutboundFromPacketSecurityContext(
          v11,
          SecurityContext,
          (unsigned int)&v37,
          (unsigned int)&v40,
          (__int64)&v36,
          (__int64)&v31,
          (__int64)v44);
  v16 = v40;
  v17 = v15;
  if ( v15
    || (v18 = *(_QWORD *)(v14 + 96), v35 = 1, (v17 = IPSecSendSideAleProcessing(v18, v40, v11, a6, a8)) != 0)
    || (v17 = IPSecProcessSendOnEndpointAndSas(v16, v31, v14, *(_QWORD *)(v14 + 96), (__int64)&v34, (__int64)&v33)) != 0 )
  {
    v19 = v38;
  }
  else
  {
    v19 = v38;
    if ( !v33 )
      goto LABEL_6;
    v17 = IPSecCreateCleartextPendCtxt(v11, v38, &v41);
    if ( !v17 )
    {
      v14 = IpSecGetSecurityContext(v11);
      *(_QWORD *)(v14 + 504) = v41;
LABEL_6:
      v20 = v32;
      if ( v16 && (v21 = v34 == 0, *(_OWORD *)a9 = 0LL, *(_OWORD *)(a9 + 16) = 0LL, v21) )
      {
        v22 = 0;
        if ( *(_DWORD *)(v14 + 8) != 4 )
          v22 = 41;
        IPSecGetSessionInformationFromSa(v22, v16, a9, (_DWORD)v20, v43);
        IPSecGetSessionContextInformationFromSa(v16, v14);
      }
      else
      {
        *v20 = 0;
      }
      *(_BYTE *)(a9 + 28) = (*(_DWORD *)v14 & 0x200000) != 0;
      goto LABEL_12;
    }
  }
  v20 = v32;
LABEL_12:
  if ( !v17 )
    return 0LL;
  if ( v35 )
  {
    v25 = WfpErrorToNtStatus(v17);
    v24 = v31;
  }
  else
  {
    v24 = v31;
    v25 = IPsecHandleSALookupFailure(&v42, v19, (int *)v14, v16, v37, (__int64)v44, v31, v36, v20);
    v11 = v42;
  }
  v26 = v25;
  if ( v25 && v25 != 259 )
  {
    v27 = *(_DWORD *)v14;
    v31 = 0LL;
    if ( (v27 & 8) == 0 || v24 )
      IPSecGetTransportFilterIdFromOutboundContext();
    else
      IPSecGetTunnelFilterIdFromOutboundContext(v14, &v31);
    if ( byte_14022E450 != v28 && (dword_14022F8F8 & 2) != 0 )
    {
      v48 = 0;
      v46 = 0;
      v47 = 0LL;
      v45 = 0LL;
      IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v14 + 8), &v47);
      IPSecGetDstIPsecIPAddrFromFilter(v29, &v45);
      IpsecReportPacketDropToPktMon(v11, v26, v39, 0, v30, (__int64)&v47, (__int64)&v45, v30, v30, v30, -536838133);
    }
    IPSecFireDiagEvent((int *)(v14 + 8), 0LL, v31, 0, *(_DWORD *)(v14 + 80), v26, v11);
  }
  return v26;
}
