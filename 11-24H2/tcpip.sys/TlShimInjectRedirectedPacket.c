/*
 * XREFs of TlShimInjectRedirectedPacket
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP
 *     TlShimInspectConnectRequestComplete
 * Callees:
 *     memmove
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall TlShimInjectRedirectedPacket(
        _WORD *a1,
        SOCKADDR *a2,
        __int64 a3,
        NET_BUFFER_LIST *a4,
        __int64 a5,
        void *Src,
        ULONG Size,
        void *a8,
        ULONG NumberOfBytes,
        COMPARTMENT_ID compartmentId,
        IPPROTO nextProtocol)
{
  NDIS_STATUS v13; // esi
  __int64 v14; // rax
  WSACMSGHDR *controlData; // r14
  int v16; // edi
  __int64 v17; // rax
  __int64 v18; // rax
  _WORD *v19; // rbx
  void *v20; // rax
  size_t v21; // r8
  NTSTATUS v22; // eax
  __int64 v23; // rcx
  const char *v24; // rdx
  int v25; // r8d
  NET_BUFFER *i; // r12
  __int64 v27; // rcx
  ULONG v28; // edx
  PVOID DataBuffer; // rax
  _WORD *v30; // rax
  int v31; // eax
  __int64 v32; // rax
  ADDRESS_FAMILY *v33; // r15
  UINT64 v34; // r12
  const UCHAR *v35; // rax
  int v36; // eax
  FWPS_TRANSPORT_SEND_PARAMS1 *v37; // rcx
  HANDLE completionContext; // [rsp+78h] [rbp-59h] BYREF
  WSACMSGHDR *v40; // [rsp+80h] [rbp-51h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+88h] [rbp-49h] BYREF
  void *v42; // [rsp+90h] [rbp-41h] BYREF
  int v43; // [rsp+98h] [rbp-39h]
  UINT64 endpointHandle; // [rsp+A0h] [rbp-31h]
  __int128 v45; // [rsp+A8h] [rbp-29h] BYREF
  __int128 v46; // [rsp+B8h] [rbp-19h]
  __int128 v47; // [rsp+C8h] [rbp-9h]

  netBufferList = 0LL;
  v40 = 0LL;
  v42 = 0LL;
  v13 = 0;
  endpointHandle = *(_QWORD *)(a5 + 536);
  completionContext = 0LL;
  v43 = 0;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  if ( Size )
  {
    v14 = WfpPoolAllocNonPaged(Size, 'lcrA', &v40);
    controlData = v40;
    v16 = v14;
    if ( v14 )
    {
      goto LABEL_51;
    }
    memmove(v40, Src, Size);
  }
  else
  {
    controlData = v40;
  }
  if ( !NumberOfBytes )
  {
    goto LABEL_8;
  }
  v17 = WfpPoolAllocNonPaged(NumberOfBytes, 'lcrA', &v42);
  v16 = v17;
  if ( v17 )
  {
LABEL_51:
    v19 = completionContext;
    goto LABEL_52;
  }
  memmove(v42, a8, NumberOfBytes);
LABEL_8:
  v18 = WfpPoolAllocNonPaged(0x98uLL, 'lcrA', &completionContext);
  v16 = v18;
  if ( v18 )
  {
    goto LABEL_51;
  }
  v19 = completionContext;
  v20 = v42;
  v21 = 28LL;
  *((_QWORD *)completionContext + 16) = controlData;
  *((_QWORD *)v19 + 17) = v20;
  if ( *a1 != 23 )
  {
    v21 = 16LL;
  }
  memmove(v19, a1, v21);
  v22 = FwpsAllocateCloneNetBufferList0(a4, 0LL, 0LL, 0, &netBufferList);
  v13 = v22;
  if ( v22 )
  {
    v24 = "F wpsAllocateCloneNetBufferList0";
    goto LABEL_13;
  }
  if ( !a3 )
  {
    goto LABEL_33;
  }
  for ( i = netBufferList->FirstNetBuffer; ; i = (NET_BUFFER *)i->Link.Alignment )
  {
    v27 = 8LL;
    if ( !i )
    {
      break;
    }
    if ( a1[1] == *(_WORD *)(a3 + 74) )
    {
      goto LABEL_24;
    }
    if ( nextProtocol == IPPROTO_UDP )
    {
      v28 = 8;
    }
    else
    {
      if ( nextProtocol != IPPROTO_TCP )
      {
        goto LABEL_24;
      }
      v28 = 20;
    }
    *((_WORD *)NdisGetDataBuffer(i, v28, 0LL, 2u, 0) + 1) = a1[1];
LABEL_24:
    if ( NumberOfBytes )
    {
      v13 = NdisRetreatNetBufferDataStart(i, NumberOfBytes, 0, 0LL);
      if ( v13 )
      {
        v25 = v13;
        v24 = "NetioRetreatNetBuffer";
        goto LABEL_14;
      }
      DataBuffer = NdisGetDataBuffer(i, NumberOfBytes, 0LL, 1u, 0);
      memmove(DataBuffer, a8, NumberOfBytes);
    }
  }
  if ( NumberOfBytes )
  {
LABEL_38:
    v32 = 4LL;
    v33 = a1;
    v34 = endpointHandle;
    if ( *a1 != 23 )
    {
      v32 = 2LL;
    }
    v35 = (const UCHAR *)&a1[v32];
    if ( a2->sa_family != 23 )
    {
      v27 = 4LL;
    }
    v22 = FwpsConstructIpHeaderForTransportPacket0(
            netBufferList,
            0,
            *a1,
            (const UCHAR *)a2 + v27,
            v35,
            nextProtocol,
            endpointHandle,
            controlData,
            Size,
            0,
            0LL,
            0,
            0);
    v13 = v22;
    if ( !v22 )
    {
      v36 = 1;
      goto LABEL_47;
    }
    goto LABEL_43;
  }
  if ( (*(_DWORD *)(a5 + 48) & 0x10) != 0 || *(_DWORD *)(a3 + 328) )
  {
    controlData = v40;
    v19 = completionContext;
    goto LABEL_38;
  }
  controlData = v40;
  v19 = completionContext;
LABEL_33:
  v30 = v19 + 4;
  if ( *v19 != 23 )
  {
    v30 = v19 + 2;
  }
  *(_QWORD *)&v45 = v30;
  if ( *v19 == 23 )
  {
    v31 = *((_DWORD *)v19 + 6);
  }
  else
  {
    v31 = 0;
  }
  v34 = endpointHandle;
  DWORD2(v45) = v31;
  *(_QWORD *)&v47 = v42;
  v36 = v43;
  DWORD2(v47) = NumberOfBytes;
  v33 = a1;
  *(_QWORD *)&v46 = controlData;
  DWORD2(v46) = Size;
LABEL_47:
  *((_QWORD *)v19 + 18) = a3;
  v37 = (FWPS_TRANSPORT_SEND_PARAMS1 *)&v45;
  if ( v36 )
  {
    v37 = 0LL;
  }
  v22 = FwpsInjectTransportSendAsync1(
          gNonTCPRedirectionInjectionHandle,
          (HANDLE)a3,
          v34,
          0,
          v37,
          *v33,
          compartmentId,
          netBufferList,
          (FWPS_INJECT_COMPLETE0)TlShimInjectRedirectedPacketComplete,
          v19);
  v23 = 0LL;
  v13 = v22;
  if ( !v22 )
  {
    netBufferList = 0LL;
    goto LABEL_52;
  }
LABEL_43:
  v24 = "FwpsAllocateCloneNetBufferList0";
LABEL_13:
  v25 = v22;
LABEL_14:
  v16 = WfpReportSysErrorAsNtStatus(v23, v24, v25);
LABEL_52:
  if ( netBufferList )
  {
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  }
  if ( v13 < 0 )
  {
    if ( v42 )
    {
      WfpPoolFree(&v42);
    }
    if ( controlData )
    {
      WfpPoolFree((void **)&v40);
    }
    if ( v19 )
    {
      WfpPoolFree(&completionContext);
    }
  }
  if ( v16 < 0 )
  {
    WfpReportStatus(v16, "TlShimInjectRedirectedPacket", 3414LL);
  }
  return (unsigned int)v16;
}
