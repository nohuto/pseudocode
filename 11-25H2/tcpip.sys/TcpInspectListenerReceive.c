/*
 * XREFs of TcpInspectListenerReceive
 * Callers:
 *     TcpListenerReceive
 *     TcpSynTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AleAcceptRedirectRecordDereference
 *     IN6ADDR_SETSOCKADDR
 *     InetInspectCleanupEndpoint
 *     InetInspectReceiveTcpDatagram
 *     IpNlpFilterDatagramBySessionInformation
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     QimInspectCreateEndpoint
 *     QimMatchPolicyForTCPConnection
 *     TcpDiscardReceive
 *     TcpLogPacketDiscard
 *     WfpAleAuthorizeAccept
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointTeardownHandler
 */

__int64 __fastcall TcpInspectListenerReceive(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        SCOPE_ID **a4,
        __int64 a5,
        volatile signed __int32 *a6)
{
  volatile signed __int32 *v7; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64 *); // rax
  int v14; // eax
  __int16 v15; // r13
  int Endpoint; // ebx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int16 v20; // dx
  PKSPIN_LOCK v21; // r13
  __int64 v22; // r10
  __int64 v23; // r8
  __int16 v24; // r9
  int **v25; // rax
  int *v26; // r13
  int v27; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v29; // rax
  int v30; // r13d
  int v31; // ebx
  int **v32; // rax
  int *v33; // rsi
  int v34; // ecx
  ULONG LowPart; // eax
  _DWORD *v36; // rcx
  int v38; // ecx
  int v39; // ecx
  __int64 v40; // rdx
  __int64 v41; // rax
  USHORT v42; // r9
  __int64 v43; // r8
  __int64 v44; // r8
  const IN6_ADDR *v45; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v46; // r8d
  SOCKADDR_IN6_LH *v47; // rbx
  USHORT v48; // r9
  const IN6_ADDR *v49; // rdx
  __int64 v50; // rcx
  char *v51; // rdi
  __int64 v52; // rcx
  UCHAR v53; // r12
  UCHAR v54; // r13
  _KPROCESS *v55; // r14
  _DWORD *v56; // rbx
  _KPROCESS *v57; // [rsp+20h] [rbp-E0h]
  struct _KTHREAD *v58; // [rsp+28h] [rbp-D8h]
  __int16 v59[4]; // [rsp+28h] [rbp-D8h]
  __int16 v60; // [rsp+28h] [rbp-D8h]
  __int16 v61[4]; // [rsp+28h] [rbp-D8h]
  int v62[2]; // [rsp+30h] [rbp-D0h]
  KIRQL v63; // [rsp+30h] [rbp-D0h]
  int v64[2]; // [rsp+30h] [rbp-D0h]
  int v65[2]; // [rsp+38h] [rbp-C8h]
  int v66[2]; // [rsp+38h] [rbp-C8h]
  __int64 v67; // [rsp+70h] [rbp-90h] BYREF
  __int16 v68; // [rsp+78h] [rbp-88h]
  __int16 v69; // [rsp+7Ah] [rbp-86h]
  _DWORD v70[3]; // [rsp+7Ch] [rbp-84h] BYREF
  int v71; // [rsp+88h] [rbp-78h]
  int v72; // [rsp+8Ch] [rbp-74h]
  int v73[2]; // [rsp+90h] [rbp-70h]
  int v74[2]; // [rsp+98h] [rbp-68h]
  __int64 v75[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v76[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int128 v77; // [rsp+C0h] [rbp-40h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+D0h] [rbp-30h] BYREF
  _KDPC_WATCHDOG_INFORMATION v79; // [rsp+E8h] [rbp-18h] BYREF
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
  v12 = (__int64)*a4;
  v75[0] = v11;
  v75[1] = v12;
  v13 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(a3 + 48) + 48LL);
  if ( v13 == IpNlpFilterDatagramBySessionInformation )
  {
    v14 = IpNlpFilterDatagramBySessionInformation(v75);
  }
  else
  {
    v14 = v13(v75);
  }
  if ( !v14 )
  {
    goto LABEL_46;
  }
  v15 = *(_WORD *)(a3 + 24);
  v58 = (struct _KTHREAD *)a1[24];
  v57 = (_KPROCESS *)a1[7];
  *(_QWORD *)&v70[1] = a1[11];
  Endpoint = WfpAleEndpointCreationHandler(*(_DWORD **)&v70[1], v15, 1, 6, v57, v58, 0LL, 0LL, (PKSPIN_LOCK *)&v67);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(*(__int64 *)&v70[1], v67, v15, 6);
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
    if ( (unk_1402338AC & 8) != 0 )
    {
      v65[0] = Endpoint;
      v77 = (unsigned __int64)a1;
      v62[0] = Endpoint >= 0;
      *(_DWORD *)v59 = 16;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)&v77,
        a1,
        &v67,
        *(_QWORD *)v59,
        *(_QWORD *)v62,
        *(_QWORD *)v65);
    }
  }
  if ( Endpoint )
  {
    goto LABEL_46;
  }
  v17 = InetInspectReceiveTcpDatagram(
          (__int64)a1,
          v67,
          *(_WORD *)(a3 + 24),
          *(_WORD *)(a2 + 2),
          *(_WORD *)a2,
          0LL,
          (__int64)*a4,
          1,
          4 * (*(unsigned __int8 *)(a2 + 12) >> 4),
          0LL);
  if ( v17 != 1 )
  {
    if ( !v17 )
    {
      TcpDiscardReceive(a3, (__int64)*a4, *(_QWORD *)&(*a4)->0, 0, 0, -536853246);
    }
    InetInspectCleanupEndpoint(v67, v18);
    goto LABEL_46;
  }
  v19 = (__int64)*a4;
  v20 = *(_WORD *)(a2 + 2);
  v21 = (PKSPIN_LOCK)v67;
  v22 = *(_QWORD *)&(*a4)[8].0;
  v23 = *(_QWORD *)&(*a4)[6].0;
  v24 = *(_WORD *)(a3 + 24);
  v71 = 4 * (*(unsigned __int8 *)(a2 + 12) >> 4);
  v72 = *(_DWORD *)(v19 + 48);
  v60 = *(_WORD *)a2;
  *(_QWORD *)v73 = v23;
  v69 = v20;
  v68 = v60;
  *(_QWORD *)v74 = v22;
  *(_QWORD *)&v70[1] = v67;
  v70[0] = 0;
  QimMatchPolicyForTCPConnection(v67, v22, v23, v24, v20, v60, v63);
  _InterlockedOr((volatile signed __int32 *)v21 + 162, 0x80u);
  v25 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v26 = *v25;
  v27 = **v25;
  if ( v27 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v29 = v26 + 8;
LABEL_14:
    *v29 = DpcTimeCount;
    goto LABEL_15;
  }
  if ( !v27 )
  {
    *v26 = 3;
    v29 = v26 + 14;
    *(_OWORD *)(v26 + 14) = 0LL;
    *(_OWORD *)(v26 + 18) = 0LL;
    *(_OWORD *)(v26 + 22) = 0LL;
    *(_OWORD *)(v26 + 2) = 0LL;
    *(_OWORD *)(v26 + 6) = 0LL;
    *(_OWORD *)(v26 + 10) = 0LL;
    v26[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_14;
  }
  v39 = v27 - 2;
  if ( !v39 )
  {
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v29 = v26 + 4;
    goto LABEL_14;
  }
  if ( v39 == 1 )
  {
    ++v26[26];
    v29 = v26 + 14;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_14;
  }
LABEL_15:
  v30 = WfpAleAuthorizeAccept(
          *(__int64 *)&v70[1],
          *(__int64 *)v74,
          v69,
          *(__int64 *)v73,
          *(_BYTE *)(v19 + 16) & 1,
          v68,
          v72,
          v71,
          *(int ***)(v19 + 56),
          *(_DWORD *)(v19 + 64),
          *(NET_BUFFER_LIST **)(v19 + 8),
          v76[0],
          (__int64)a6,
          v70);
  if ( v30 < 0 )
  {
    v31 = (v70[0] & 0x20000000) != 0 ? 3 : 0;
  }
  else
  {
    v31 = 1;
  }
  v32 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v33 = *v32;
  v34 = **v32;
  if ( v34 == 1 )
  {
    memset(&v79, 0, sizeof(v79));
    KeQueryDpcWatchdogInformation(&v79);
    LowPart = v79.DpcTimeCount;
    v36 = v33 + 8;
  }
  else
  {
    v38 = v34 - 2;
    if ( v38 )
    {
      if ( v38 != 1 )
      {
        goto LABEL_20;
      }
      --v33[26];
      v36 = v33 + 14;
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v33[26] )
      {
        *v33 = 0;
      }
    }
    else
    {
      v36 = v33 + 4;
      LowPart = SharedUserData.InterruptTime.LowPart;
    }
  }
  v36[2] += LowPart - *v36;
LABEL_20:
  if ( dword_140229424 )
  {
    *(_OWORD *)v76 = 0LL;
    if ( (unk_1402338AC & 8) != 0 )
    {
      v66[0] = v30;
      v64[0] = v31;
      *(_DWORD *)v61 = 2;
      v76[1] = 0LL;
      v76[0] = *(_QWORD *)&v70[1];
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)v76,
        a1,
        *(_QWORD *)&v70[1],
        *(_QWORD *)v61,
        *(_QWORD *)v64,
        *(_QWORD *)v66);
    }
  }
  v7 = 0LL;
  if ( v31 != 1 )
  {
    if ( v31 == 3 )
    {
      *(_DWORD *)(*(_QWORD *)&(*a4)[2].0 + 140LL) = -1073741790;
    }
    TcpLogPacketDiscard(a3, (__int64 *)*a4, 32, -536853245);
    InetInspectCleanupEndpoint(v67, v40);
LABEL_46:
    v41 = (__int64)*a4;
    v42 = *(_WORD *)(a2 + 2);
    v67 = 0LL;
    v43 = *(_QWORD *)(v41 + 32);
    if ( v43 )
    {
      v44 = *(_QWORD *)(v43 + 16);
      v45 = *(const IN6_ADDR **)v44;
      v46 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v44 + 8);
    }
    else
    {
      v46 = scopeid_unspecified.0;
      v45 = &in6addr_any;
      if ( *(_WORD *)(a3 + 24) != 23 )
      {
        v45 = (const IN6_ADDR *)&in4addr_any;
      }
    }
    v47 = (SOCKADDR_IN6_LH *)((char *)InetSockAddrStorage + 128 * (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray)));
    if ( *(_WORD *)(a3 + 24) == 23 )
    {
      IN6ADDR_SETSOCKADDR(v47, v45, (SCOPE_ID)v46, v42);
    }
    else
    {
      v47->sin6_flowinfo = *(_DWORD *)v45->u.Byte;
      v47->sin6_family = 2;
      v47->sin6_port = v42;
      *(_QWORD *)v47->sin6_addr.u.Byte = 0LL;
    }
    v48 = *(_WORD *)a2;
    v49 = *(const IN6_ADDR **)&(*a4)[6].0;
    v50 = (2 * HIDWORD(KeGetPcr()[1].LockArray) + 1LL) << 7;
    v51 = (char *)InetSockAddrStorage + v50;
    if ( *(_WORD *)(a3 + 24) == 23 )
    {
      IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)((char *)InetSockAddrStorage + v50), v49, (*a4)[5], v48);
    }
    else
    {
      *((_DWORD *)v51 + 1) = *(_DWORD *)v49->u.Byte;
      *(_WORD *)v51 = 2;
      *((_WORD *)v51 + 1) = v48;
      *((_QWORD *)v51 + 1) = 0LL;
    }
    v52 = *(unsigned __int16 *)(a3 + 24);
    if ( (unsigned int)v52 >= 0x23 )
    {
      v53 = sockaddr_size[0];
      v54 = sockaddr_size[0];
    }
    else
    {
      v53 = sockaddr_size[v52];
      v54 = v53;
    }
    v55 = (_KPROCESS *)a1[7];
    memset(Src, 0, sizeof(Src));
    if ( v47 && v54 )
    {
      memmove(Src, v47, v54);
    }
    if ( v51 && v53 )
    {
      memmove((char *)&Src[3] + 4, v51, v53);
    }
    LODWORD(Src[7]) = -1073741790;
    Src[11] = 0x400000001LL;
    Src[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( v55 )
    {
      LODWORD(Src[9]) = (unsigned int)PsGetProcessId(v55);
      Src[10] = PsGetProcessStartKey(v55);
    }
    else
    {
      LODWORD(Src[9]) = -1;
      Src[10] = -1LL;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
    {
      ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
    }
    v56 = TcpFailureTraceRingBuffer;
    memmove(
      (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
             + *(_DWORD *)TcpFailureTraceRingBuffer
             * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer + 1)
                                                                          - 1))),
      Src,
      *(unsigned int *)TcpFailureTraceRingBuffer);
    ++v56[2];
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    if ( v7 )
    {
      AleAcceptRedirectRecordDereference(v7);
    }
  }
  return v67;
}
