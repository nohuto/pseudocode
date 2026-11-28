/*
 * XREFs of TcpInspectListenerReceive @ 0x140085D90
 * Callers:
 *     TcpSynTcbReceive @ 0x140133838 (TcpSynTcbReceive.c)
 *     TcpListenerReceive @ 0x140136160 (TcpListenerReceive.c)
 * Callees:
 *     TcpLogPacketDiscard @ 0x1400276C4 (TcpLogPacketDiscard.c)
 *     InetInspectReceiveTcpDatagram @ 0x1400584A0 (InetInspectReceiveTcpDatagram.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     IN6ADDR_SETSOCKADDR @ 0x14007C220 (IN6ADDR_SETSOCKADDR.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x140085CC0 (IpNlpFilterDatagramBySessionInformation.c)
 *     WfpAleEndpointCreationHandler @ 0x140086B3C (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x140086F10 (QimInspectCreateEndpoint.c)
 *     QimMatchPolicyForTCPConnection @ 0x1400871F0 (QimMatchPolicyForTCPConnection.c)
 *     WfpAleAuthorizeAccept @ 0x14008743C (WfpAleAuthorizeAccept.c)
 *     InetInspectCleanupEndpoint @ 0x14008F200 (InetInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x14008F2E4 (WfpAleEndpointTeardownHandler.c)
 *     TcpDiscardReceive @ 0x1400B982C (TcpDiscardReceive.c)
 *     AleAcceptRedirectRecordDereference @ 0x1401410E4 (AleAcceptRedirectRecordDereference.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpInspectListenerReceive(_QWORD *a1, __int64 a2, __int64 a3, __int64 *a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64 *); // rax
  int v14; // eax
  unsigned __int16 v15; // r13
  int Endpoint; // ebx
  int v17; // eax
  __int64 v18; // rbx
  __int16 v19; // dx
  __int64 v20; // r13
  __int64 v21; // r10
  __int64 v22; // r8
  int v23; // r9d
  int **v24; // rax
  int *v25; // r13
  int v26; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v28; // rax
  int v29; // r13d
  int v30; // ebx
  int **v31; // rax
  int *v32; // rsi
  int v33; // ecx
  ULONG v34; // eax
  _DWORD *v35; // rcx
  int v37; // ecx
  int v38; // ecx
  __int64 v39; // rax
  __int16 v40; // r9
  __int64 v41; // r8
  __int64 v42; // r8
  __int128 *v43; // rdx
  int Value; // r8d
  char *v45; // rbx
  __int16 v46; // r9
  __int128 *v47; // rdx
  __int64 v48; // rcx
  char *v49; // rdi
  __int64 v50; // rcx
  UCHAR v51; // r12
  UCHAR v52; // r13
  struct _KPROCESS *v53; // r14
  _DWORD *v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // [rsp+20h] [rbp-E0h]
  __int64 v58; // [rsp+28h] [rbp-D8h]
  __int16 v59[4]; // [rsp+28h] [rbp-D8h]
  __int16 v60; // [rsp+28h] [rbp-D8h]
  __int16 v61[4]; // [rsp+28h] [rbp-D8h]
  int v62[2]; // [rsp+30h] [rbp-D0h]
  char v63; // [rsp+30h] [rbp-D0h]
  int v64[2]; // [rsp+30h] [rbp-D0h]
  int v65[2]; // [rsp+38h] [rbp-C8h]
  int v66[2]; // [rsp+38h] [rbp-C8h]
  __int64 v67; // [rsp+70h] [rbp-90h] BYREF
  __int16 v68; // [rsp+78h] [rbp-88h]
  unsigned __int16 v69; // [rsp+7Ah] [rbp-86h]
  _DWORD v70[3]; // [rsp+7Ch] [rbp-84h] BYREF
  int v71; // [rsp+88h] [rbp-78h]
  int v72; // [rsp+8Ch] [rbp-74h]
  int v73[2]; // [rsp+90h] [rbp-70h]
  int v74[2]; // [rsp+98h] [rbp-68h]
  __int64 v75[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v76[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v77; // [rsp+C0h] [rbp-40h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+D0h] [rbp-30h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v79; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD Src[12]; // [rsp+100h] [rbp+0h] BYREF

  v7 = a6;
  v76[0] = a5;
  v67 = 0LL;
  if ( a1[6] == a3 )
  {
    v11 = a1[35];
  }
  else if ( a3 == a1[38] )
  {
    v11 = a1[37];
  }
  else
  {
    v11 = 0LL;
  }
  v12 = *a4;
  v75[0] = v11;
  v75[1] = v12;
  v13 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(a3 + 48) + 48LL);
  if ( v13 == IpNlpFilterDatagramBySessionInformation )
    v14 = IpNlpFilterDatagramBySessionInformation(v75);
  else
    v14 = v13(v75);
  if ( !v14 )
    goto LABEL_46;
  v15 = *(_WORD *)(a3 + 24);
  v58 = a1[24];
  v57 = a1[7];
  *(_QWORD *)&v70[1] = a1[11];
  Endpoint = WfpAleEndpointCreationHandler(v70[1], v15, 1, 6, v57, v58, 0LL, 0LL, (__int64)&v67);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(*(_QWORD *)&v70[1], v67, v15, 6LL);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(v67);
      WfpAleEndpointTeardownHandler(v67);
      v67 = 0LL;
    }
  }
  if ( dword_140229424 )
  {
    v77 = 0LL;
    if ( (byte_1402339CC & 8) != 0 )
    {
      v65[0] = Endpoint;
      v77 = (unsigned __int64)a1;
      v62[0] = Endpoint >= 0;
      *(_DWORD *)v59 = 16;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&INET_INSPECT,
        (__int64)&v77,
        a1,
        &v67,
        *(_QWORD *)v59,
        *(_QWORD *)v62,
        *(_QWORD *)v65);
    }
  }
  if ( Endpoint )
    goto LABEL_46;
  v17 = InetInspectReceiveTcpDatagram(
          (__int64)a1,
          v67,
          *(_WORD *)(a3 + 24),
          *(_WORD *)(a2 + 2),
          *(_WORD *)a2,
          0LL,
          *a4,
          1,
          4 * (*(unsigned __int8 *)(a2 + 12) >> 4),
          0LL);
  if ( v17 != 1 )
  {
    if ( !v17 )
      TcpDiscardReceive(a3, *a4, *(_QWORD *)*a4, 0, 0, -536853246);
    InetInspectCleanupEndpoint(v67);
    goto LABEL_46;
  }
  v18 = *a4;
  v19 = *(_WORD *)(a2 + 2);
  v20 = v67;
  v21 = *(_QWORD *)(*a4 + 32);
  v22 = *(_QWORD *)(*a4 + 24);
  v23 = *(unsigned __int16 *)(a3 + 24);
  v71 = 4 * (*(unsigned __int8 *)(a2 + 12) >> 4);
  v72 = *(_DWORD *)(v18 + 48);
  v60 = *(_WORD *)a2;
  *(_QWORD *)v73 = v22;
  v69 = v19;
  v68 = v60;
  *(_QWORD *)v74 = v21;
  *(_QWORD *)&v70[1] = v67;
  v70[0] = 0;
  QimMatchPolicyForTCPConnection(v67, v21, v22, v23, v19, v60, v63);
  _InterlockedOr((volatile signed __int32 *)(v20 + 648), 0x80u);
  v24 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v25 = *v24;
  v26 = **v24;
  if ( v26 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v28 = v25 + 8;
LABEL_14:
    *v28 = DpcTimeCount;
    goto LABEL_15;
  }
  if ( !v26 )
  {
    *v25 = 3;
    v28 = v25 + 14;
    *(_OWORD *)(v25 + 14) = 0LL;
    *(_OWORD *)(v25 + 18) = 0LL;
    *(_OWORD *)(v25 + 22) = 0LL;
    *(_OWORD *)(v25 + 2) = 0LL;
    *(_OWORD *)(v25 + 6) = 0LL;
    *(_OWORD *)(v25 + 10) = 0LL;
    v25[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_14;
  }
  v38 = v26 - 2;
  if ( !v38 )
  {
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v28 = v25 + 4;
    goto LABEL_14;
  }
  if ( v38 == 1 )
  {
    ++v25[26];
    v28 = v25 + 14;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_14;
  }
LABEL_15:
  v29 = WfpAleAuthorizeAccept(
          v70[1],
          v74[0],
          v69,
          v73[0],
          *(_BYTE *)(v18 + 16) & 1,
          v68,
          v72,
          v71,
          *(_QWORD *)(v18 + 56),
          *(_DWORD *)(v18 + 64),
          *(NET_BUFFER_LIST **)(v18 + 8),
          v76[0],
          a6,
          (__int64)v70);
  if ( v29 < 0 )
    v30 = (v70[0] & 0x20000000) != 0 ? 3 : 0;
  else
    v30 = 1;
  v31 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v32 = *v31;
  v33 = **v31;
  if ( v33 == 1 )
  {
    memset(&v79, 0, sizeof(v79));
    KeQueryDpcWatchdogInformation(&v79);
    v34 = v79.DpcTimeCount;
    v35 = v32 + 8;
  }
  else
  {
    v37 = v33 - 2;
    if ( v37 )
    {
      if ( v37 != 1 )
        goto LABEL_20;
      --v32[26];
      v35 = v32 + 14;
      v34 = MEMORY[0xFFFFF78000000008];
      if ( !v32[26] )
        *v32 = 0;
    }
    else
    {
      v35 = v32 + 4;
      v34 = MEMORY[0xFFFFF78000000008];
    }
  }
  v35[2] += v34 - *v35;
LABEL_20:
  if ( dword_140229424 )
  {
    *(_OWORD *)v76 = 0LL;
    if ( (byte_1402339CC & 8) != 0 )
    {
      v66[0] = v29;
      v64[0] = v30;
      *(_DWORD *)v61 = 2;
      v76[1] = 0LL;
      v76[0] = *(_QWORD *)&v70[1];
      McTemplateK0ppqqq_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&INET_INSPECT,
        (__int64)v76,
        a1,
        *(_QWORD *)&v70[1],
        *(_QWORD *)v61,
        *(_QWORD *)v64,
        *(_QWORD *)v66);
    }
  }
  v7 = 0LL;
  if ( v30 != 1 )
  {
    if ( v30 == 3 )
      *(_DWORD *)(*(_QWORD *)(*a4 + 8) + 140LL) = -1073741790;
    TcpLogPacketDiscard(a3, (_QWORD *)*a4, 0x20u, -536853245);
    InetInspectCleanupEndpoint(v67);
LABEL_46:
    v39 = *a4;
    v40 = *(_WORD *)(a2 + 2);
    v67 = 0LL;
    v41 = *(_QWORD *)(v39 + 32);
    if ( v41 )
    {
      v42 = *(_QWORD *)(v41 + 16);
      v43 = *(__int128 **)v42;
      Value = *(_DWORD *)(v42 + 8);
    }
    else
    {
      Value = scopeid_unspecified.Value;
      v43 = (__int128 *)&in6addr_any;
      if ( *(_WORD *)(a3 + 24) != 23 )
        v43 = (__int128 *)&in4addr_any;
    }
    v45 = (char *)InetSockAddrStorage + 128 * (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray));
    if ( *(_WORD *)(a3 + 24) == 23 )
    {
      IN6ADDR_SETSOCKADDR((__int64)v45, v43, Value, v40);
    }
    else
    {
      *((_DWORD *)v45 + 1) = *(_DWORD *)v43;
      *(_WORD *)v45 = 2;
      *((_WORD *)v45 + 1) = v40;
      *((_QWORD *)v45 + 1) = 0LL;
    }
    v46 = *(_WORD *)a2;
    v47 = *(__int128 **)(*a4 + 24);
    v48 = (2 * HIDWORD(KeGetPcr()[1].LockArray) + 1LL) << 7;
    v49 = (char *)InetSockAddrStorage + v48;
    if ( *(_WORD *)(a3 + 24) == 23 )
    {
      IN6ADDR_SETSOCKADDR((__int64)InetSockAddrStorage + v48, v47, *(_DWORD *)(*a4 + 20), v46);
    }
    else
    {
      *((_DWORD *)v49 + 1) = *(_DWORD *)v47;
      *(_WORD *)v49 = 2;
      *((_WORD *)v49 + 1) = v46;
      *((_QWORD *)v49 + 1) = 0LL;
    }
    v50 = *(unsigned __int16 *)(a3 + 24);
    if ( (unsigned int)v50 >= 0x23 )
    {
      v51 = sockaddr_size[0];
      v52 = sockaddr_size[0];
    }
    else
    {
      v51 = sockaddr_size[v50];
      v52 = v51;
    }
    v53 = (struct _KPROCESS *)a1[7];
    memset(Src, 0, sizeof(Src));
    if ( v45 && v52 )
      memmove(Src, v45, v52);
    if ( v49 && v51 )
      memmove((char *)&Src[3] + 4, v49, v51);
    LODWORD(Src[7]) = -1073741790;
    Src[11] = 0x400000001LL;
    Src[8] = MEMORY[0xFFFFF78000000014];
    if ( v53 )
    {
      LODWORD(Src[9]) = (unsigned int)PsGetProcessId(v53);
      Src[10] = PsGetProcessStartKey(v53);
    }
    else
    {
      LODWORD(Src[9]) = -1;
      Src[10] = -1LL;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
      ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
    v54 = TcpFailureTraceRingBuffer;
    memmove(
      (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
             + *(_DWORD *)TcpFailureTraceRingBuffer
             * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer + 1)
                                                                          - 1))),
      Src,
      *(unsigned int *)TcpFailureTraceRingBuffer);
    ++v54[2];
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    if ( v7 )
      AleAcceptRedirectRecordDereference(v7, v55, v56);
  }
  return v67;
}
