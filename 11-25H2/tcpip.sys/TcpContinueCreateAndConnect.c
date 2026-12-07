/*
 * XREFs of TcpContinueCreateAndConnect
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpDeferredPortSelectionInspectComplete
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceCompartmentAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer
 *     NlppNextHopAddressType
 *     QimMatchPolicyForTCPConnection
 *     RhAppendHistory
 *     SOCKADDR_SIZE
 *     TcpCacheAfOptions
 *     TcpCleanupEndpoint
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDereferenceListener
 *     TcpDereferenceTcb
 *     TcpipEvaluateTlFilter
 *     TcpUpdatePathInfoTcb
 *     TcpUpdateTcbEstats
 *     WfpAleAuthorizeConnect
 *     WfpAleTcpEndpointUpdate
 */

void __fastcall TcpContinueCreateAndConnect(PKSPIN_LOCK SpinLock, int a2, int a3)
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
  KSPIN_LOCK v18; // rax
  __int64 v19; // rcx
  char v20; // r13
  __int64 *v21; // rdi
  __int16 v22; // r14
  __int64 v23; // rsi
  __int16 v24; // r15
  __int64 v25; // r12
  __int64 v26; // rdx
  __int64 v27; // rax
  KIRQL v28; // al
  KIRQL v29; // r14
  KSPIN_LOCK v30; // r10
  ADDRESS_FAMILY v31; // r15
  char v32; // dl
  char v33; // r13
  UCHAR v34; // di
  __int64 v35; // r8
  KIRQL v36; // r14
  KSPIN_LOCK v37; // r10
  ADDRESS_FAMILY v38; // r15
  char v39; // dl
  char v40; // r13
  ADDRESS_FAMILY v41; // di
  SOCKADDR_IN6_LH *v42; // rax
  __int64 v43; // rsi
  int v44; // edi
  UCHAR v45; // al
  __int64 v46; // rdx
  ADDRESS_FAMILY v47; // r15
  char v48; // di
  char ProcessId; // r13
  SOCKADDR_IN6_LH *v50; // rax
  __int64 *v51; // rcx
  __int64 v52; // r12
  __int64 v53; // rdi
  char ProcessStartKey; // al
  __int64 v55; // r14
  char v56; // si
  int v57; // r15d
  UCHAR v58; // al
  __int64 v59; // r8
  KIRQL v60; // di
  __int16 v61; // r10
  char v62; // dl
  KIRQL v63; // r13
  __int64 v64; // r9
  ADDRESS_FAMILY *v65; // r8
  ADDRESS_FAMILY *v66; // r10
  UCHAR v67; // al
  int v68; // edx
  __int64 v69; // r8
  __int64 v70; // r10
  int **v71; // rax
  int *v72; // r13
  int v73; // ecx
  int v74; // ecx
  _QWORD *v75; // rax
  __int64 v76; // rcx
  int **v77; // rax
  int *v78; // rdi
  int v79; // ecx
  int v80; // ecx
  _DWORD *v81; // rcx
  ULONG DpcTimeCount; // eax
  KSPIN_LOCK v83; // r11
  ADDRESS_FAMILY v84; // si
  char v85; // dl
  SOCKADDR_IN6_LH *v86; // rax
  KSPIN_LOCK v87; // r14
  __int64 v88; // r15
  int v89; // esi
  UCHAR v90; // al
  __int64 v91; // rdx
  __int64 v92; // [rsp+20h] [rbp-E0h]
  __int64 v93; // [rsp+28h] [rbp-D8h]
  KIRQL Process; // [rsp+30h] [rbp-D0h]
  PEPROCESS Processa; // [rsp+30h] [rbp-D0h]
  __int64 v96; // [rsp+38h] [rbp-C8h]
  int v97; // [rsp+48h] [rbp-B8h]
  BOOLEAN v98; // [rsp+70h] [rbp-90h]
  KIRQL v99; // [rsp+70h] [rbp-90h]
  int v100; // [rsp+72h] [rbp-8Eh]
  char v101; // [rsp+74h] [rbp-8Ch]
  ADDRESS_FAMILY v102; // [rsp+78h] [rbp-88h]
  GUID v103; // [rsp+80h] [rbp-80h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+90h] [rbp-70h] BYREF
  _KDPC_WATCHDOG_INFORMATION v105; // [rsp+A8h] [rbp-58h] BYREF
  GUID v106; // [rsp+C0h] [rbp-40h] BYREF
  GUID v107; // [rsp+D0h] [rbp-30h] BYREF
  GUID v108; // [rsp+E0h] [rbp-20h] BYREF
  GUID v109; // [rsp+F0h] [rbp-10h] BYREF

  v3 = 23;
  v102 = 23;
  updated = a2;
  if ( a2 >= 0 )
  {
    v7 = KfRaiseIrql(2u);
    TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
    KeLowerIrql(v7);
    if ( dword_140229424 )
    {
      *((_WORD *)SpinLock + 402) = *((_WORD *)SpinLock + 402) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                             *(_WORD *)(SpinLock[3] + 24),
                                                                             ***(_DWORD ***)(*(_QWORD *)SpinLock[4] + 8LL),
                                                                             **(_QWORD **)(*(_QWORD *)SpinLock[4] + 16LL),
                                                                             *(_QWORD *)(SpinLock[4] + 16),
                                                                             (__int64)SpinLock + 116,
                                                                             (__int64)SpinLock + 118,
                                                                             (PEPROCESS)SpinLock[106]) & 1) << 7);
    }
    TcpCacheAfOptions((__int64)SpinLock, SpinLock[3]);
    if ( (unk_1402338A8 & 0x20) != 0
      || (unsigned int)dword_140229448 > 0x10
      && !TcpipIsServerSKU
      && (qword_140229458 & 0x200000000000LL) != 0
      && (qword_140229460 & 0x200000000000LL) == qword_140229460 )
    {
      *((_WORD *)SpinLock + 388) |= 7u;
    }
    updated = TcpUpdateTcbEstats(v8);
    if ( updated < 0 && (unk_1402338A1 & 4) != 0 )
    {
      v60 = KfRaiseIrql(2u);
      if ( (SpinLock[15] & 8) != 0 )
      {
        v61 = 23;
        v62 = 1;
      }
      else
      {
        v62 = 0;
        v61 = *(_WORD *)(SpinLock[3] + 24);
      }
      v64 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 16LL);
      InetFormatSockAddrAtDispatchLevel(
        v61,
        v62,
        0,
        *(const IN_ADDR **)v64,
        *(SCOPE_ID *)(v64 + 8),
        *(_WORD *)(SpinLock[85] + 158));
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 4) != 0 )
      {
        v65 = (ADDRESS_FAMILY *)(SpinLock[85] + 184);
        *(_QWORD *)v103.Data4 = 0LL;
        *(_QWORD *)&v103.Data1 = SpinLock;
        SOCKADDR_SIZE(*v65);
        v67 = SOCKADDR_SIZE(*v66);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_ESTATS_FAILED_V1,
          &v103,
          v67,
          v70,
          v68,
          v69,
          updated,
          0,
          0,
          (char)SpinLock,
          0);
      }
      KeLowerIrql(v60);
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
                && (v27 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL), *(_BYTE *)(v27 + 88)) )
              {
                LODWORD(v27) = HIDWORD(KeGetPcr()[1].LockArray);
                updated = -1073741634;
                ++*((_QWORD *)TcpipGlobalCounters + 40 * v27 + 10);
                if ( unk_1402338A8 < 0 )
                {
                  v28 = KfRaiseIrql(2u);
                  v99 = v28;
                  if ( dword_140229424
                    && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
                    && unk_1402338A8 < 0 )
                  {
                    if ( (SpinLock[15] & 8) != 0 )
                    {
                      LOWORD(v100) = 23;
                      v47 = 23;
                      BYTE2(v100) = 1;
                      v48 = 1;
                    }
                    else
                    {
                      v48 = 0;
                      v47 = *(_WORD *)(SpinLock[3] + 24);
                      v100 = v47;
                    }
                    ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
                    v50 = InetFormatSockAddrAtDispatchLevel(
                            *(_WORD *)(SpinLock[3] + 24),
                            v48,
                            1,
                            *(const IN_ADDR **)(SpinLock[4] + 16),
                            *(SCOPE_ID *)(SpinLock[4] + 8),
                            *((_WORD *)SpinLock + 59));
                    v51 = (__int64 *)SpinLock[4];
                    v52 = (__int64)v50;
                    *(_QWORD *)v106.Data4 = 0LL;
                    *(_QWORD *)&v106.Data1 = SpinLock;
                    v53 = *v51;
                    ProcessStartKey = PsGetProcessStartKey((PEPROCESS)SpinLock[106]);
                    v55 = *(_QWORD *)(v53 + 8);
                    v56 = ProcessStartKey;
                    v57 = SOCKADDR_SIZE(v47);
                    InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], SBYTE2(v100), v53, *((_WORD *)SpinLock + 58));
                    v58 = SOCKADDR_SIZE(v100);
                    McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v58,
                      &v106,
                      0,
                      (char)SpinLock,
                      v58,
                      v59,
                      v57,
                      v52,
                      v97,
                      ProcessId,
                      *(_DWORD *)(v55 + 8),
                      v56);
                    v28 = v99;
                    updated = -1073741634;
                  }
                  KeLowerIrql(v28);
                }
              }
              else
              {
                WfpAleTcpEndpointUpdate(SpinLock[113], (__int64)SpinLock);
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
  {
    ObfDereferenceObject(v12);
  }
  v13 = SpinLock[85];
  v14 = *(_QWORD *)(v13 + 256);
  if ( v14 )
  {
    InetDereferenceCompartmentAf(*(_QWORD *)(v13 + 264), v14);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v29 = KfRaiseIrql(2u);
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
      && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v30 = SpinLock[3];
      if ( (SpinLock[15] & 8) != 0 )
      {
        v32 = 1;
        v31 = 23;
        v33 = 1;
      }
      else
      {
        v31 = *(_WORD *)(v30 + 24);
        v32 = 0;
        v33 = 0;
        v3 = v31;
      }
      InetFormatSockAddrAtDispatchLevel(
        *(_WORD *)(v30 + 24),
        v32,
        1,
        *(const IN_ADDR **)(SpinLock[4] + 16),
        *(SCOPE_ID *)(SpinLock[4] + 8),
        *((_WORD *)SpinLock + 59));
      *(_QWORD *)v107.Data4 = 0LL;
      *(_QWORD *)&v107.Data1 = SpinLock;
      v34 = SOCKADDR_SIZE(v3);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v33, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
      Process = v34;
      LODWORD(v92) = SOCKADDR_SIZE(v31);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REQUEST_CONNECT_EVENT,
        &v107,
        SpinLock,
        v92,
        v35);
    }
    KeLowerIrql(v29);
  }
  v15 = SpinLock[85];
  v16 = *(_QWORD *)(v15 + 64);
  if ( v16 && *(_BYTE *)(v15 + 80) )
  {
    v17 = _InterlockedDecrement64((volatile signed __int64 *)(v16 + 8));
    if ( v17 < 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((__int64)EndpointReferenceHistory, v17, v16);
    }
    if ( !v17 )
    {
      TcpCleanupEndpoint(v16);
    }
  }
  v18 = SpinLock[85];
  v19 = *(_QWORD *)(v18 + 72);
  if ( v19 && *(_BYTE *)(v18 + 81) )
  {
    TcpDereferenceListener(v19);
  }
  if ( updated >= 0 && SpinLock[113] )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    v20 = 0;
    v21 = (__int64 *)SpinLock[4];
    v22 = *((_WORD *)SpinLock + 59);
    v23 = SpinLock[113];
    v24 = *((_WORD *)SpinLock + 58);
    v25 = SpinLock[139];
    v98 = *((_BYTE *)SpinLock + 812);
    QimMatchPolicyForTCPConnection(v23, *v21, v21[2], *(_WORD *)(SpinLock[3] + 24), v24, v22, Process);
    _InterlockedOr((volatile signed __int32 *)(v23 + 648), 0x80u);
    if ( KeGetCurrentIrql() != 2 )
    {
LABEL_36:
      updated = WfpAleAuthorizeConnect(
                  v23,
                  *v21,
                  v24,
                  (_DWORD *)v21[2],
                  v22,
                  (__int64)v21,
                  (__int64)TcpCreateAndConnectTcbInspectConnectComplete,
                  (__int64)SpinLock,
                  v98,
                  (__int64)SpinLock + 756,
                  v25);
      if ( !v20 )
      {
        goto LABEL_37;
      }
      v77 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v78 = *v77;
      v79 = **v77;
      if ( v79 == 1 )
      {
        memset(&v105, 0, sizeof(v105));
        KeQueryDpcWatchdogInformation(&v105);
        DpcTimeCount = v105.DpcTimeCount;
        v81 = v78 + 20;
      }
      else
      {
        v80 = v79 - 2;
        if ( v80 )
        {
          if ( v80 != 1 )
          {
            goto LABEL_37;
          }
          --v78[26];
          v81 = v78 + 2;
          DpcTimeCount = SharedUserData.InterruptTime.LowPart;
          if ( !v78[26] )
          {
            *v78 = 0;
          }
        }
        else
        {
          v81 = v78 + 16;
          DpcTimeCount = SharedUserData.InterruptTime.LowPart;
        }
      }
      v81[2] += DpcTimeCount - *v81;
LABEL_37:
      if ( dword_140229424 && (unk_1402338AC & 8) != 0 )
      {
        LODWORD(v96) = updated;
        *(_QWORD *)v103.Data4 = 0LL;
        *(_QWORD *)&v103.Data1 = SpinLock;
        LODWORD(Processa) = updated >= 0;
        LODWORD(v93) = 12;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          &v103,
          SpinLock,
          v23,
          v93,
          Processa,
          v96);
      }
      if ( updated < 0 && (unk_1402338A1 & 8) != 0 )
      {
        v36 = KfRaiseIrql(2u);
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 8) != 0 )
        {
          v37 = SpinLock[3];
          if ( (SpinLock[15] & 8) != 0 )
          {
            v40 = 1;
            v38 = 23;
            v41 = 23;
            v39 = 1;
          }
          else
          {
            v38 = *(_WORD *)(v37 + 24);
            v39 = 0;
            v40 = 0;
            v41 = v38;
          }
          v42 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v37 + 24),
                  v39,
                  1,
                  *(const IN_ADDR **)(SpinLock[4] + 16),
                  *(SCOPE_ID *)(SpinLock[4] + 8),
                  *((_WORD *)SpinLock + 59));
          *(_QWORD *)v108.Data4 = 0LL;
          v43 = (__int64)v42;
          *(_QWORD *)&v108.Data1 = SpinLock;
          v44 = SOCKADDR_SIZE(v41);
          InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v40, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
          v45 = SOCKADDR_SIZE(v38);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAILED_INSPECT_V1,
            &v108,
            v45,
            v46,
            v44,
            v43,
            updated,
            0,
            0,
            (char)SpinLock,
            0);
        }
        KeLowerIrql(v36);
      }
      if ( SpinLock[139] && (unk_1402338AA & 0x40) != 0 )
      {
        v63 = KfRaiseIrql(2u);
        if ( dword_140229424
          && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
          && (unk_1402338AA & 0x40) != 0 )
        {
          v83 = SpinLock[3];
          if ( (SpinLock[15] & 8) != 0 )
          {
            v84 = 23;
            v101 = 1;
            v85 = 1;
          }
          else
          {
            v85 = 0;
            v101 = 0;
            v84 = *(_WORD *)(SpinLock[3] + 24);
            v102 = *(_WORD *)(v83 + 24);
          }
          v86 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v83 + 24),
                  v85,
                  1,
                  *(const IN_ADDR **)(SpinLock[4] + 16),
                  *(SCOPE_ID *)(SpinLock[4] + 8),
                  *((_WORD *)SpinLock + 59));
          v87 = SpinLock[139];
          v88 = (__int64)v86;
          *(_QWORD *)v109.Data4 = 0LL;
          *(_QWORD *)&v109.Data1 = SpinLock;
          v89 = SOCKADDR_SIZE(v84);
          InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v101, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
          v90 = SOCKADDR_SIZE(v102);
          McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v91,
            &v109,
            v90,
            v91,
            v89,
            v88,
            (char)SpinLock,
            v87,
            (const wchar_t *)(v87 + 104),
            updated);
        }
        KeLowerIrql(v63);
      }
      TcpDereferenceTcb((__int64)SpinLock, v26);
      goto LABEL_43;
    }
    v71 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v72 = *v71;
    v73 = **v71;
    if ( v73 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v76 = WatchdogInformation.DpcTimeCount;
      v75 = v72 + 20;
    }
    else if ( v73 )
    {
      v74 = v73 - 2;
      if ( v74 )
      {
        if ( v74 != 1 )
        {
LABEL_112:
          v20 = 1;
          goto LABEL_36;
        }
        ++v72[26];
        v75 = v72 + 2;
        v76 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      else
      {
        v75 = v72 + 16;
        v76 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
    }
    else
    {
      *v72 = 3;
      v75 = v72 + 2;
      *(_OWORD *)(v72 + 14) = 0LL;
      *(_OWORD *)(v72 + 18) = 0LL;
      *(_OWORD *)(v72 + 22) = 0LL;
      *(_OWORD *)(v72 + 2) = 0LL;
      *(_OWORD *)(v72 + 6) = 0LL;
      *(_OWORD *)(v72 + 10) = 0LL;
      v72[26] = 1;
      v76 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    *v75 = v76;
    goto LABEL_112;
  }
LABEL_43:
  if ( updated != 259 )
  {
    TcpCreateAndConnectTcbInspectConnectComplete(SpinLock, updated);
  }
}
