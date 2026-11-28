/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1400A89C0
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x140088970 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x14014E880 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpDereferenceListener @ 0x1400626F0 (TcpDereferenceListener.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079608 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     RhAppendHistory @ 0x140081300 (RhAppendHistory.c)
 *     QimMatchPolicyForTCPConnection @ 0x1400871F0 (QimMatchPolicyForTCPConnection.c)
 *     TcpCleanupEndpoint @ 0x14008E3B0 (TcpCleanupEndpoint.c)
 *     _InetDereferenceCompartmentAf @ 0x14008F030 (_InetDereferenceCompartmentAf.c)
 *     NlppNextHopAddressType @ 0x1400A7220 (NlppNextHopAddressType.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7244 (WfpAleAuthorizeConnect.c)
 *     TcpipEvaluateTlFilter @ 0x1400A7990 (TcpipEvaluateTlFilter.c)
 *     TcpUpdateTcbEstats @ 0x1400A7F90 (TcpUpdateTcbEstats.c)
 *     TcpCacheAfOptions @ 0x1400A8880 (TcpCacheAfOptions.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9350 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAB44 (TcpUpdatePathInfoTcb.c)
 *     WfpAleTcpEndpointUpdate @ 0x14010F52C (WfpAleTcpEndpointUpdate.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x140110114 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x140111AC4 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer @ 0x14012C2A8 (McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpContinueCreateAndConnect(PKSPIN_LOCK SpinLock, int a2, int a3)
{
  ADDRESS_FAMILY v3; // di
  int updated; // r12d
  KIRQL v7; // di
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // rcx
  KSPIN_LOCK v13; // rcx
  __int64 v14; // rdx
  KSPIN_LOCK v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rsi
  __int64 result; // rax
  __int64 v19; // rcx
  char v20; // r13
  __int64 *v21; // rdi
  __int16 v22; // r14
  __int64 v23; // rsi
  __int16 v24; // r15
  __int64 v25; // r12
  __int64 v26; // rax
  KIRQL v27; // al
  KIRQL v28; // r14
  KSPIN_LOCK v29; // r10
  ADDRESS_FAMILY v30; // r15
  char v31; // dl
  char v32; // r13
  char *v33; // rax
  __int64 v34; // rsi
  int v35; // edi
  UCHAR v36; // al
  __int64 v37; // r8
  KIRQL v38; // r14
  KSPIN_LOCK v39; // r10
  ADDRESS_FAMILY v40; // r15
  char v41; // dl
  char v42; // r13
  ADDRESS_FAMILY v43; // di
  char *v44; // rax
  __int64 v45; // rsi
  int v46; // edi
  UCHAR v47; // al
  __int64 v48; // rdx
  ADDRESS_FAMILY v49; // r15
  char v50; // di
  char *v51; // rax
  __int64 *v52; // rcx
  __int64 v53; // r12
  __int64 v54; // rdi
  int v55; // r15d
  UCHAR v56; // al
  __int64 v57; // r8
  KIRQL v58; // di
  __int16 v59; // r10
  char v60; // dl
  KIRQL v61; // r13
  __int64 v62; // r9
  ADDRESS_FAMILY *v63; // r8
  ADDRESS_FAMILY *v64; // r10
  UCHAR v65; // al
  int v66; // edx
  __int64 v67; // r8
  __int64 v68; // r10
  int **v69; // rax
  int *v70; // r13
  int v71; // ecx
  int v72; // ecx
  _QWORD *v73; // rax
  __int64 v74; // rcx
  int **v75; // rax
  int *v76; // rdi
  int v77; // ecx
  int v78; // ecx
  _DWORD *v79; // rcx
  ULONG DpcTimeCount; // eax
  KSPIN_LOCK v81; // r11
  ADDRESS_FAMILY v82; // si
  char v83; // dl
  char *v84; // rax
  KSPIN_LOCK v85; // r14
  __int64 v86; // r15
  int v87; // esi
  UCHAR v88; // al
  __int64 v89; // rdx
  __int64 v90; // [rsp+28h] [rbp-D8h]
  KIRQL Process; // [rsp+30h] [rbp-D0h]
  PEPROCESS Processa; // [rsp+30h] [rbp-D0h]
  __int64 v93; // [rsp+38h] [rbp-C8h]
  char v94; // [rsp+70h] [rbp-90h]
  KIRQL v95; // [rsp+70h] [rbp-90h]
  int v96; // [rsp+72h] [rbp-8Eh]
  char v97; // [rsp+74h] [rbp-8Ch]
  ADDRESS_FAMILY v98; // [rsp+78h] [rbp-88h]
  PKSPIN_LOCK v99; // [rsp+80h] [rbp-80h] BYREF
  __int64 v100; // [rsp+88h] [rbp-78h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+90h] [rbp-70h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v102; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v103[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v104[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v105[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v106[2]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = 23;
  v98 = 23;
  updated = a2;
  if ( a2 >= 0 )
  {
    v7 = KfRaiseIrql(2u);
    TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
    KeLowerIrql(v7);
    if ( dword_140229424 )
      *((_WORD *)SpinLock + 402) = *((_WORD *)SpinLock + 402) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                             *(_WORD *)(SpinLock[3] + 24),
                                                                             ***(_DWORD ***)(*(_QWORD *)SpinLock[4] + 8LL),
                                                                             **(_QWORD **)(*(_QWORD *)SpinLock[4] + 16LL),
                                                                             *(_QWORD *)(SpinLock[4] + 16),
                                                                             (__int64)SpinLock + 116,
                                                                             (__int64)SpinLock + 118,
                                                                             (PEPROCESS)SpinLock[106]) & 1) << 7);
    TcpCacheAfOptions((__int64)SpinLock, SpinLock[3]);
    if ( (byte_1402339C8 & 0x20) != 0
      || (unsigned int)dword_140229448 > 0x10
      && !TcpipIsServerSKU
      && (qword_140229458 & 0x200000000000LL) != 0
      && (qword_140229460 & 0x200000000000LL) == qword_140229460 )
    {
      *((_WORD *)SpinLock + 388) |= 7u;
    }
    updated = TcpUpdateTcbEstats(v8);
    if ( updated < 0 && (byte_1402339C1 & 4) != 0 )
    {
      v58 = KfRaiseIrql(2u);
      if ( (SpinLock[15] & 8) != 0 )
      {
        v59 = 23;
        v60 = 1;
      }
      else
      {
        v60 = 0;
        v59 = *(_WORD *)(SpinLock[3] + 24);
      }
      v62 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 16LL);
      InetFormatSockAddrAtDispatchLevel(
        v59,
        v60,
        0,
        *(const IN_ADDR **)v62,
        *(_DWORD *)(v62 + 8),
        *(_WORD *)(SpinLock[85] + 158));
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C1 & 4) != 0 )
      {
        v63 = (ADDRESS_FAMILY *)(SpinLock[85] + 184);
        v100 = 0LL;
        v99 = SpinLock;
        SOCKADDR_SIZE(*v63);
        v65 = SOCKADDR_SIZE(*v64);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_CONNECT_TCB_ESTATS_FAILED_V1,
          (__int64)&v99,
          v65,
          v68,
          v66,
          v67,
          updated,
          0,
          0,
          (char)SpinLock,
          0);
      }
      KeLowerIrql(v58);
    }
    v9 = (_DWORD *)SpinLock[115];
    if ( v9 )
    {
      if ( (unsigned int)NlppNextHopAddressType(v9) == 1 )
      {
        if ( *(_DWORD *)v11 != 1701736521 || *(_DWORD *)(*(_QWORD *)(v11 + 8) + 40LL) )
        {
          if ( updated >= 0 )
          {
            updated = a3;
            if ( a3 >= 0 )
            {
              if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v11, v10)
                && (v26 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL), *(_BYTE *)(v26 + 88)) )
              {
                LODWORD(v26) = HIDWORD(KeGetPcr()[1].LockArray);
                updated = -1073741634;
                ++*((_QWORD *)TcpipGlobalCounters + 40 * v26 + 10);
                if ( byte_1402339C8 < 0 )
                {
                  v27 = KfRaiseIrql(2u);
                  v95 = v27;
                  if ( dword_140229424
                    && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
                    && byte_1402339C8 < 0 )
                  {
                    if ( (SpinLock[15] & 8) != 0 )
                    {
                      LOWORD(v96) = 23;
                      v49 = 23;
                      BYTE2(v96) = 1;
                      v50 = 1;
                    }
                    else
                    {
                      v50 = 0;
                      v49 = *(_WORD *)(SpinLock[3] + 24);
                      v96 = v49;
                    }
                    PsGetProcessId((PEPROCESS)SpinLock[106]);
                    v51 = InetFormatSockAddrAtDispatchLevel(
                            *(_WORD *)(SpinLock[3] + 24),
                            v50,
                            1,
                            *(const IN_ADDR **)(SpinLock[4] + 16),
                            *(_DWORD *)(SpinLock[4] + 8),
                            *((_WORD *)SpinLock + 59));
                    v52 = (__int64 *)SpinLock[4];
                    v53 = (__int64)v51;
                    v103[1] = 0LL;
                    v103[0] = SpinLock;
                    v54 = *v52;
                    PsGetProcessStartKey(SpinLock[106]);
                    v55 = SOCKADDR_SIZE(v49);
                    InetFormatLocalSockAddrAtDispatchLevel(
                      SpinLock[3],
                      SBYTE2(v96),
                      v54,
                      *((unsigned __int16 *)SpinLock + 58));
                    v56 = SOCKADDR_SIZE(v96);
                    McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v56,
                      (unsigned int)v103,
                      0,
                      (char)SpinLock,
                      v56,
                      v57,
                      v55,
                      v53);
                    v27 = v95;
                    updated = -1073741634;
                  }
                  KeLowerIrql(v27);
                }
              }
              else
              {
                WfpAleTcpEndpointUpdate(SpinLock[113], SpinLock);
              }
            }
          }
        }
        else
        {
          updated = -1073741251;
        }
      }
      else
      {
        updated = -1073741305;
      }
    }
    else
    {
      updated = -1073741251;
    }
    v3 = 23;
  }
  v12 = *(void **)(SpinLock[85] + 88);
  if ( v12 )
    ObfDereferenceObject(v12);
  v13 = SpinLock[85];
  v14 = *(_QWORD *)(v13 + 256);
  if ( v14 )
    InetDereferenceCompartmentAf(*(_QWORD *)(v13 + 264), v14);
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v28 = KfRaiseIrql(2u);
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
      && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v29 = SpinLock[3];
      if ( (SpinLock[15] & 8) != 0 )
      {
        v31 = 1;
        v30 = 23;
        v32 = 1;
      }
      else
      {
        v30 = *(_WORD *)(v29 + 24);
        v31 = 0;
        v32 = 0;
        v3 = v30;
      }
      v33 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v29 + 24),
              v31,
              1,
              *(const IN_ADDR **)(SpinLock[4] + 16),
              *(_DWORD *)(SpinLock[4] + 8),
              *((_WORD *)SpinLock + 59));
      v104[1] = 0LL;
      v34 = (__int64)v33;
      v104[0] = SpinLock;
      v35 = SOCKADDR_SIZE(v3);
      InetFormatLocalSockAddrAtDispatchLevel(
        SpinLock[3],
        v32,
        *(_QWORD *)SpinLock[4],
        *((unsigned __int16 *)SpinLock + 58));
      v36 = SOCKADDR_SIZE(v30);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
        (unsigned int)v104,
        (_DWORD)SpinLock,
        v36,
        v37,
        v35,
        v34,
        0,
        0);
    }
    KeLowerIrql(v28);
  }
  v15 = SpinLock[85];
  v16 = *(_QWORD *)(v15 + 64);
  if ( v16 && *(_BYTE *)(v15 + 80) )
  {
    v17 = _InterlockedDecrement64((volatile signed __int64 *)(v16 + 8));
    if ( v17 < 0 )
      KeBugCheck(0x1Cu);
    if ( EndpointReferenceHistory )
      RhAppendHistory((unsigned int *)EndpointReferenceHistory, v17, v16);
    if ( !v17 )
      TcpCleanupEndpoint(v16);
  }
  result = SpinLock[85];
  v19 = *(_QWORD *)(result + 72);
  if ( v19 && *(_BYTE *)(result + 81) )
    result = TcpDereferenceListener(v19);
  if ( updated >= 0 && SpinLock[113] )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
      __fastfail(0xEu);
    v20 = 0;
    v21 = (__int64 *)SpinLock[4];
    v22 = *((_WORD *)SpinLock + 59);
    v23 = SpinLock[113];
    v24 = *((_WORD *)SpinLock + 58);
    v25 = SpinLock[139];
    v94 = *((_BYTE *)SpinLock + 812);
    QimMatchPolicyForTCPConnection(v23, *v21, v21[2], *(_WORD *)(SpinLock[3] + 24), v24, v22, Process);
    _InterlockedOr((volatile signed __int32 *)(v23 + 648), 0x80u);
    if ( KeGetCurrentIrql() != 2 )
    {
LABEL_36:
      updated = WfpAleAuthorizeConnect(
                  v23,
                  *v21,
                  v24,
                  (unsigned int *)v21[2],
                  v22,
                  (__int64)v21,
                  (__int64)TcpCreateAndConnectTcbInspectConnectComplete,
                  (__int64)SpinLock,
                  v94,
                  (__int64)SpinLock + 756,
                  v25);
      if ( !v20 )
        goto LABEL_37;
      v75 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v76 = *v75;
      v77 = **v75;
      if ( v77 == 1 )
      {
        memset(&v102, 0, sizeof(v102));
        KeQueryDpcWatchdogInformation(&v102);
        DpcTimeCount = v102.DpcTimeCount;
        v79 = v76 + 20;
      }
      else
      {
        v78 = v77 - 2;
        if ( v78 )
        {
          if ( v78 != 1 )
            goto LABEL_37;
          --v76[26];
          v79 = v76 + 2;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          if ( !v76[26] )
            *v76 = 0;
        }
        else
        {
          v79 = v76 + 16;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
        }
      }
      v79[2] += DpcTimeCount - *v79;
LABEL_37:
      if ( dword_140229424 && (byte_1402339CC & 8) != 0 )
      {
        LODWORD(v93) = updated;
        v100 = 0LL;
        v99 = SpinLock;
        LODWORD(Processa) = updated >= 0;
        LODWORD(v90) = 12;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&INET_INSPECT,
          (__int64)&v99,
          SpinLock,
          v23,
          v90,
          Processa,
          v93);
      }
      if ( updated < 0 && (byte_1402339C1 & 8) != 0 )
      {
        v38 = KfRaiseIrql(2u);
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C1 & 8) != 0 )
        {
          v39 = SpinLock[3];
          if ( (SpinLock[15] & 8) != 0 )
          {
            v42 = 1;
            v40 = 23;
            v43 = 23;
            v41 = 1;
          }
          else
          {
            v40 = *(_WORD *)(v39 + 24);
            v41 = 0;
            v42 = 0;
            v43 = v40;
          }
          v44 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v39 + 24),
                  v41,
                  1,
                  *(const IN_ADDR **)(SpinLock[4] + 16),
                  *(_DWORD *)(SpinLock[4] + 8),
                  *((_WORD *)SpinLock + 59));
          v105[1] = 0LL;
          v45 = (__int64)v44;
          v105[0] = SpinLock;
          v46 = SOCKADDR_SIZE(v43);
          InetFormatLocalSockAddrAtDispatchLevel(
            SpinLock[3],
            v42,
            *(_QWORD *)SpinLock[4],
            *((unsigned __int16 *)SpinLock + 58));
          v47 = SOCKADDR_SIZE(v40);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCP_CONNECT_TCB_FAILED_INSPECT_V1,
            (__int64)v105,
            v47,
            v48,
            v46,
            v45,
            updated,
            0,
            0,
            (char)SpinLock,
            0);
        }
        KeLowerIrql(v38);
      }
      if ( SpinLock[139] && (byte_1402339CA & 0x40) != 0 )
      {
        v61 = KfRaiseIrql(2u);
        if ( dword_140229424
          && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
          && (byte_1402339CA & 0x40) != 0 )
        {
          v81 = SpinLock[3];
          if ( (SpinLock[15] & 8) != 0 )
          {
            v82 = 23;
            v97 = 1;
            v83 = 1;
          }
          else
          {
            v83 = 0;
            v97 = 0;
            v82 = *(_WORD *)(SpinLock[3] + 24);
            v98 = *(_WORD *)(v81 + 24);
          }
          v84 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v81 + 24),
                  v83,
                  1,
                  *(const IN_ADDR **)(SpinLock[4] + 16),
                  *(_DWORD *)(SpinLock[4] + 8),
                  *((_WORD *)SpinLock + 59));
          v85 = SpinLock[139];
          v86 = (__int64)v84;
          v106[1] = 0LL;
          v106[0] = SpinLock;
          v87 = SOCKADDR_SIZE(v82);
          InetFormatLocalSockAddrAtDispatchLevel(
            SpinLock[3],
            v97,
            *(_QWORD *)SpinLock[4],
            *((unsigned __int16 *)SpinLock + 58));
          v88 = SOCKADDR_SIZE(v98);
          McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            v89,
            (unsigned int)v106,
            v88,
            v89,
            v87,
            v86,
            (char)SpinLock,
            v85,
            v85 + 104,
            updated);
        }
        KeLowerIrql(v61);
      }
      result = TcpDereferenceTcb((__int64)SpinLock);
      goto LABEL_43;
    }
    v69 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v70 = *v69;
    v71 = **v69;
    if ( v71 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v74 = WatchdogInformation.DpcTimeCount;
      v73 = v70 + 20;
    }
    else if ( v71 )
    {
      v72 = v71 - 2;
      if ( v72 )
      {
        if ( v72 != 1 )
        {
LABEL_112:
          v20 = 1;
          goto LABEL_36;
        }
        ++v70[26];
        v73 = v70 + 2;
        v74 = MEMORY[0xFFFFF78000000008];
      }
      else
      {
        v73 = v70 + 16;
        v74 = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      *v70 = 3;
      v73 = v70 + 2;
      *(_OWORD *)(v70 + 14) = 0LL;
      *(_OWORD *)(v70 + 18) = 0LL;
      *(_OWORD *)(v70 + 22) = 0LL;
      *(_OWORD *)(v70 + 2) = 0LL;
      *(_OWORD *)(v70 + 6) = 0LL;
      *(_OWORD *)(v70 + 10) = 0LL;
      v70[26] = 1;
      v74 = MEMORY[0xFFFFF78000000008];
    }
    *v73 = v74;
    goto LABEL_112;
  }
LABEL_43:
  if ( updated != 259 )
    return TcpCreateAndConnectTcbInspectConnectComplete(SpinLock);
  return result;
}
