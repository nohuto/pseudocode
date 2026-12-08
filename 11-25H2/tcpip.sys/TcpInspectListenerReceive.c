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
  __int64 v18; // rbx
  __int16 v19; // dx
  PKSPIN_LOCK v20; // r13
  __int64 v21; // r10
  __int64 v22; // r8
  __int16 v23; // r9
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
  ULONG LowPart; // eax
  _DWORD *v35; // rcx
  int v37; // ecx
  int v38; // ecx
  __int64 v39; // rax
  USHORT v40; // r9
  __int64 v41; // r8
  __int64 v42; // r8
  const IN6_ADDR *v43; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v44; // r8d
  SOCKADDR_IN6_LH *v45; // rbx
  USHORT v46; // r9
  const IN6_ADDR *v47; // rdx
  __int64 v48; // rcx
  char *v49; // rdi
  __int64 v50; // rcx
  UCHAR v51; // r12
  UCHAR v52; // r13
  _KPROCESS *v53; // r14
  _DWORD *v54; // rbx
  _KPROCESS *v55; // [rsp+20h] [rbp-E0h]
  struct _KTHREAD *v56; // [rsp+28h] [rbp-D8h]
  __int16 v57[4]; // [rsp+28h] [rbp-D8h]
  __int16 v58; // [rsp+28h] [rbp-D8h]
  __int16 v59[4]; // [rsp+28h] [rbp-D8h]
  int v60[2]; // [rsp+30h] [rbp-D0h]
  KIRQL v61; // [rsp+30h] [rbp-D0h]
  int v62[2]; // [rsp+30h] [rbp-D0h]
  int v63[2]; // [rsp+38h] [rbp-C8h]
  int v64[2]; // [rsp+38h] [rbp-C8h]
  __int64 v65; // [rsp+70h] [rbp-90h] BYREF
  __int16 v66; // [rsp+78h] [rbp-88h]
  __int16 v67; // [rsp+7Ah] [rbp-86h]
  _DWORD v68[3]; // [rsp+7Ch] [rbp-84h] BYREF
  int v69; // [rsp+88h] [rbp-78h]
  int v70; // [rsp+8Ch] [rbp-74h]
  int v71[2]; // [rsp+90h] [rbp-70h]
  int v72[2]; // [rsp+98h] [rbp-68h]
  __int64 v73[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v74[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int128 v75; // [rsp+C0h] [rbp-40h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+D0h] [rbp-30h] BYREF
  _KDPC_WATCHDOG_INFORMATION v77; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD Src[12]; // [rsp+100h] [rbp+0h] BYREF

  v7 = a6;
  v74[0] = a5;
  v65 = 0LL;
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
  v73[0] = v11;
  v73[1] = v12;
  v13 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(a3 + 48) + 48LL);
  if ( v13 == IpNlpFilterDatagramBySessionInformation )
  {
    v14 = IpNlpFilterDatagramBySessionInformation(v73);
  }
  else
  {
    v14 = v13(v73);
  }
  if ( !v14 )
  {
    goto LABEL_46;
  }
  v15 = *(_WORD *)(a3 + 24);
  v56 = (struct _KTHREAD *)a1[24];
  v55 = (_KPROCESS *)a1[7];
  *(_QWORD *)&v68[1] = a1[11];
  Endpoint = WfpAleEndpointCreationHandler(*(_DWORD **)&v68[1], v15, 1, 6, v55, v56, 0LL, 0LL, (PKSPIN_LOCK *)&v65);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(*(__int64 *)&v68[1], v65, v15, 6);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(v65);
      WfpAleEndpointTeardownHandler(v65);
      v65 = 0LL;
    }
  }
  if ( dword_140229424 )
  {
    v75 = 0LL;
    if ( (unk_1402338AC & 8) != 0 )
    {
      v63[0] = Endpoint;
      v75 = (unsigned __int64)a1;
      v60[0] = Endpoint >= 0;
      *(_DWORD *)v57 = 16;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)&v75,
        a1,
        &v65,
        *(_QWORD *)v57,
        *(_QWORD *)v60,
        *(_QWORD *)v63);
    }
  }
  if ( Endpoint )
  {
    goto LABEL_46;
  }
  v17 = InetInspectReceiveTcpDatagram(
          (__int64)a1,
          v65,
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
    InetInspectCleanupEndpoint(v65);
    goto LABEL_46;
  }
  v18 = (__int64)*a4;
  v19 = *(_WORD *)(a2 + 2);
  v20 = (PKSPIN_LOCK)v65;
  v21 = *(_QWORD *)&(*a4)[8].0;
  v22 = *(_QWORD *)&(*a4)[6].0;
  v23 = *(_WORD *)(a3 + 24);
  v69 = 4 * (*(unsigned __int8 *)(a2 + 12) >> 4);
  v70 = *(_DWORD *)(v18 + 48);
  v58 = *(_WORD *)a2;
  *(_QWORD *)v71 = v22;
  v67 = v19;
  v66 = v58;
  *(_QWORD *)v72 = v21;
  *(_QWORD *)&v68[1] = v65;
  v68[0] = 0;
  QimMatchPolicyForTCPConnection(v65, v21, v22, v23, v19, v58, v61);
  _InterlockedOr((volatile signed __int32 *)v20 + 162, 0x80u);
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
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_14;
  }
  v38 = v26 - 2;
  if ( !v38 )
  {
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v28 = v25 + 4;
    goto LABEL_14;
  }
  if ( v38 == 1 )
  {
    ++v25[26];
    v28 = v25 + 14;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_14;
  }
LABEL_15:
  v29 = WfpAleAuthorizeAccept(
          *(__int64 *)&v68[1],
          *(__int64 *)v72,
          v67,
          *(__int64 *)v71,
          *(_BYTE *)(v18 + 16) & 1,
          v66,
          v70,
          v69,
          *(int ***)(v18 + 56),
          *(_DWORD *)(v18 + 64),
          *(NET_BUFFER_LIST **)(v18 + 8),
          v74[0],
          (__int64)a6,
          v68);
  if ( v29 < 0 )
  {
    v30 = (v68[0] & 0x20000000) != 0 ? 3 : 0;
  }
  else
  {
    v30 = 1;
  }
  v31 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v32 = *v31;
  v33 = **v31;
  if ( v33 == 1 )
  {
    memset(&v77, 0, sizeof(v77));
    KeQueryDpcWatchdogInformation(&v77);
    LowPart = v77.DpcTimeCount;
    v35 = v32 + 8;
  }
  else
  {
    v37 = v33 - 2;
    if ( v37 )
    {
      if ( v37 != 1 )
      {
        goto LABEL_20;
      }
      --v32[26];
      v35 = v32 + 14;
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v32[26] )
      {
        *v32 = 0;
      }
    }
    else
    {
      v35 = v32 + 4;
      LowPart = SharedUserData.InterruptTime.LowPart;
    }
  }
  v35[2] += LowPart - *v35;
LABEL_20:
  if ( dword_140229424 )
  {
    *(_OWORD *)v74 = 0LL;
    if ( (unk_1402338AC & 8) != 0 )
    {
      v64[0] = v29;
      v62[0] = v30;
      *(_DWORD *)v59 = 2;
      v74[1] = 0LL;
      v74[0] = *(_QWORD *)&v68[1];
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)v74,
        a1,
        *(_QWORD *)&v68[1],
        *(_QWORD *)v59,
        *(_QWORD *)v62,
        *(_QWORD *)v64);
    }
  }
  v7 = 0LL;
  if ( v30 != 1 )
  {
    if ( v30 == 3 )
    {
      *(_DWORD *)(*(_QWORD *)&(*a4)[2].0 + 140LL) = -1073741790;
    }
    TcpLogPacketDiscard(a3, (__int64 *)*a4, 32, -536853245);
    InetInspectCleanupEndpoint(v65);
LABEL_46:
    v39 = (__int64)*a4;
    v40 = *(_WORD *)(a2 + 2);
    v65 = 0LL;
    v41 = *(_QWORD *)(v39 + 32);
    if ( v41 )
    {
      v42 = *(_QWORD *)(v41 + 16);
      v43 = *(const IN6_ADDR **)v42;
      v44 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v42 + 8);
    }
    else
    {
      v44 = scopeid_unspecified.0;
      v43 = &in6addr_any;
      if ( *(_WORD *)(a3 + 24) != 23 )
      {
        v43 = (const IN6_ADDR *)&in4addr_any;
      }
    }
    v45 = (SOCKADDR_IN6_LH *)((char *)InetSockAddrStorage + 128 * (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray)));
    if ( *(_WORD *)(a3 + 24) == 23 )
    {
      IN6ADDR_SETSOCKADDR(v45, v43, (SCOPE_ID)v44, v40);
    }
    else
    {
      v45->sin6_flowinfo = *(_DWORD *)v43->u.Byte;
      v45->sin6_family = 2;
      v45->sin6_port = v40;
      *(_QWORD *)v45->sin6_addr.u.Byte = 0LL;
    }
    v46 = *(_WORD *)a2;
    v47 = *(const IN6_ADDR **)&(*a4)[6].0;
    v48 = (2 * HIDWORD(KeGetPcr()[1].LockArray) + 1LL) << 7;
    v49 = (char *)InetSockAddrStorage + v48;
    if ( *(_WORD *)(a3 + 24) == 23 )
    {
      IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)((char *)InetSockAddrStorage + v48), v47, (*a4)[5], v46);
    }
    else
    {
      *((_DWORD *)v49 + 1) = *(_DWORD *)v47->u.Byte;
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
    v53 = (_KPROCESS *)a1[7];
    memset(Src, 0, sizeof(Src));
    if ( v45 && v52 )
    {
      memmove(Src, v45, v52);
    }
    if ( v49 && v51 )
    {
      memmove((char *)&Src[3] + 4, v49, v51);
    }
    LODWORD(Src[7]) = -1073741790;
    Src[11] = 0x400000001LL;
    Src[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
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
    {
      ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
    }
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
    {
      AleAcceptRedirectRecordDereference(v7);
    }
  }
  return v65;
}
