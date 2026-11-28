/*
 * XREFs of IPsecReceiveSecureNbl @ 0x140188C10
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecSetSecurityContext @ 0x14003E6A0 (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IppReceiveEspNbl @ 0x14005E1C0 (IppReceiveEspNbl.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1400CA898 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IppReceiveUdpEspNbl @ 0x140140420 (IppReceiveUdpEspNbl.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x140188A14 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecGetTunnelInfoFromIPInformation @ 0x1401894F0 (IPSecGetTunnelInfoFromIPInformation.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x140264308 (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPSecClearPacketInboundTunnelPass1 @ 0x14026A9F8 (IPSecClearPacketInboundTunnelPass1.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x140271CB0 (IPSecIsSaVirtualIfTunneled.c)
 */

__int64 __fastcall IPsecReceiveSecureNbl(
        PNET_BUFFER_LIST NetBufferList,
        __int16 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        __int64 *a6,
        __int64 a7,
        int a8,
        _WORD *a9,
        int *a10,
        __int64 *a11)
{
  unsigned int NdisReserved2; // ebx
  ULONG v14; // eax
  struct _NET_BUFFER *FirstNetBuffer; // rcx
  unsigned __int16 v16; // r14
  __int64 v17; // rcx
  NDIS_STATUS Status; // eax
  const char *v19; // rdx
  __int64 SecurityContext; // rax
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rdx
  unsigned int v24; // ecx
  int v25; // eax
  unsigned __int16 v26; // r10
  __int128 v27; // xmm0
  int v28; // ecx
  __int64 IPHeaderFromNetBufferList; // rax
  __int128 v30; // xmm0
  unsigned int TunnelInfoFromIPInformation; // eax
  __int64 v32; // r15
  int v33; // r8d
  _BYTE v35[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v36; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v37; // [rsp+58h] [rbp-A8h]
  _DWORD *v38; // [rsp+60h] [rbp-A0h]
  _WORD *v39; // [rsp+68h] [rbp-98h]
  __int64 *v40; // [rsp+70h] [rbp-90h]
  _BYTE v41[20]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v42[20]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v43[3]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v44[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v45; // [rsp+F8h] [rbp-8h]

  v40 = a6;
  NdisReserved2 = 0;
  *a10 = 0;
  *a11 = 0LL;
  a11[1] = 0LL;
  v39 = a9;
  v14 = *(_DWORD *)a9;
  v36 = 0;
  v45 = 0LL;
  FirstNetBuffer = NetBufferList->FirstNetBuffer;
  v38 = a4;
  memset(v44, 0, sizeof(v44));
  LODWORD(v37) = v14;
  memset(v42, 0, sizeof(v42));
  memset(v41, 0, sizeof(v41));
  memset(v43, 0, sizeof(v43));
  NetioAdvanceNetBuffer(FirstNetBuffer, v14);
  v16 = 2;
  NetBufferList->Status = 261;
  if ( a8 == 17 )
  {
    v35[0] = 0;
    IppReceiveUdpEspNbl((__int64)NetBufferList, a2 != 2 ? 0x29 : 0, v35, a10, v39);
    Status = NetBufferList->Status;
    if ( Status && Status != 261 )
    {
      NdisReserved2 = NetBufferList->NdisReserved2;
      v19 = "IppReceiveUdpEspNbl";
      goto LABEL_30;
    }
    if ( *a10 == 59 )
    {
      NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, v37, 0);
      return NdisReserved2;
    }
  }
  if ( *(_DWORD *)(NetBufferList->Link.Region + 24) < 8u )
  {
    NdisReserved2 = -1073741285;
    WfpReportSysErrorAsNtStatus(8LL, (int)"IPsecReceiveSecureNbl", -1073741285);
LABEL_32:
    NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, *(_DWORD *)v39, 0);
    IpSecSetSecurityContext((__int64)NetBufferList, 0LL);
    return NdisReserved2;
  }
  IppReceiveEspNbl(
    (__int64)NetBufferList,
    a2,
    a2 != 2 ? 0x29 : 0,
    (__int64)v38,
    (__int64)a5,
    (__int64)v40,
    v39,
    &v36,
    (__int64)a10);
  Status = NetBufferList->Status;
  if ( !Status || Status == 261 )
  {
    SecurityContext = IpSecGetSecurityContext((__int64)NetBufferList);
    if ( (unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(SecurityContext + 8)) )
    {
      *a11 = *(_QWORD *)(v21 + 336);
      a11[1] = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 344LL);
    }
    v23 = *(_QWORD *)(v22 + 8);
    v24 = 4;
    v25 = *a10;
    v37 = v23;
    if ( v25 != 4 )
      v24 = 6;
    if ( IPSecInboundVerifyPacketOnDetunneling(v24, (__int64)a5, *v40, (__int64)v38, v25, 0, v23) )
      return NdisReserved2;
    if ( *a11 )
    {
      if ( a2 == 2 )
      {
        v26 = 12;
        *(_DWORD *)v42 = 4;
        *(_DWORD *)&v42[4] = *a5;
        *(_DWORD *)v41 = 4;
        *(_DWORD *)&v41[4] = *v38;
      }
      else
      {
        v27 = *(_OWORD *)a5;
        *(_DWORD *)v42 = 6;
        *(_OWORD *)&v42[4] = v27;
        *(_DWORD *)v41 = 6;
        v26 = 14;
        *(_OWORD *)&v41[4] = v27;
      }
      v28 = *a10;
    }
    else
    {
      IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(NetBufferList, v44, *a10 != 4 ? 0x29 : 0);
      if ( *a10 == 4 )
      {
        *(_DWORD *)v42 = 4;
        v26 = 8;
        *(_DWORD *)&v42[4] = *(_DWORD *)(IPHeaderFromNetBufferList + 12);
        *(_DWORD *)v41 = 4;
        *(_DWORD *)&v41[4] = *(_DWORD *)(IPHeaderFromNetBufferList + 16);
      }
      else
      {
        *(_DWORD *)v42 = 6;
        v30 = *(_OWORD *)(IPHeaderFromNetBufferList + 8);
        *(_DWORD *)v41 = 6;
        v26 = 10;
        *(_OWORD *)&v42[4] = v30;
        *(_OWORD *)&v41[4] = *(_OWORD *)(IPHeaderFromNetBufferList + 24);
      }
      v28 = 0;
    }
    TunnelInfoFromIPInformation = IPSecGetTunnelInfoFromIPInformation(
                                    v26,
                                    (int)v42,
                                    (int)v41,
                                    1,
                                    v28,
                                    *a11,
                                    (__int64)v43);
    v32 = v37;
    NdisReserved2 = TunnelInfoFromIPInformation;
    v17 = *(_QWORD *)(v37 + 208);
    if ( *(_QWORD *)&v43[0] != v17 )
    {
      v33 = -1070202877;
      v19 = "IPsecReceiveSecureNbl";
      goto LABEL_31;
    }
    Status = NdisAllocateNetBufferListContext(NetBufferList, 0x30u, 0, 0x63706749u);
    NdisReserved2 = Status;
    if ( !Status )
    {
      IPSecClearPacketInboundTunnelPass1(NetBufferList);
      if ( *a10 != 4 )
        v16 = 23;
      IPsecInsertProcessedNblToPerSaPacketQueue(v16, NetBufferList, v32, 1LL, a7, a11, 0LL);
      return NdisReserved2;
    }
    v19 = "NdisAllocateNetBufferListContext";
  }
  else
  {
    NdisReserved2 = NetBufferList->NdisReserved2;
    v19 = "IppReceiveEspNbl";
  }
LABEL_30:
  v33 = Status;
LABEL_31:
  WfpReportSysErrorAsNtStatus(v17, (int)v19, v33);
  if ( (NdisReserved2 & 0x80000000) != 0 )
    goto LABEL_32;
  return NdisReserved2;
}
