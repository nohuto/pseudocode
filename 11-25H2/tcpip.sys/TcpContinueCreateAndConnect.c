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
  __int64 v26; // rax
  KIRQL v27; // al
  KIRQL v28; // r14
  KSPIN_LOCK v29; // r10
  ADDRESS_FAMILY v30; // r15
  char v31; // dl
  char v32; // r13
  UCHAR v33; // di
  __int64 v34; // r8
  KIRQL v35; // r14
  KSPIN_LOCK v36; // r10
  ADDRESS_FAMILY v37; // r15
  char v38; // dl
  char v39; // r13
  ADDRESS_FAMILY v40; // di
  SOCKADDR_IN6_LH *v41; // rax
  __int64 v42; // rsi
  int v43; // edi
  UCHAR v44; // al
  __int64 v45; // rdx
  ADDRESS_FAMILY v46; // r15
  char v47; // di
  char ProcessId; // r13
  SOCKADDR_IN6_LH *v49; // rax
  __int64 *v50; // rcx
  __int64 v51; // r12
  __int64 v52; // rdi
  char ProcessStartKey; // al
  __int64 v54; // r14
  char v55; // si
  int v56; // r15d
  UCHAR v57; // al
  __int64 v58; // r8
  KIRQL v59; // di
  __int16 v60; // r10
  char v61; // dl
  KIRQL v62; // r13
  __int64 v63; // r9
  ADDRESS_FAMILY *v64; // r8
  ADDRESS_FAMILY *v65; // r10
  UCHAR v66; // al
  int v67; // edx
  __int64 v68; // r8
  __int64 v69; // r10
  int **v70; // rax
  int *v71; // r13
  int v72; // ecx
  int v73; // ecx
  _QWORD *v74; // rax
  __int64 v75; // rcx
  int **v76; // rax
  int *v77; // rdi
  int v78; // ecx
  int v79; // ecx
  _DWORD *v80; // rcx
  ULONG DpcTimeCount; // eax
  KSPIN_LOCK v82; // r11
  ADDRESS_FAMILY v83; // si
  char v84; // dl
  SOCKADDR_IN6_LH *v85; // rax
  KSPIN_LOCK v86; // r14
  __int64 v87; // r15
  int v88; // esi
  UCHAR v89; // al
  __int64 v90; // rdx
  __int64 v91; // [rsp+20h] [rbp-E0h]
  __int64 v92; // [rsp+28h] [rbp-D8h]
  KIRQL Process; // [rsp+30h] [rbp-D0h]
  PEPROCESS Processa; // [rsp+30h] [rbp-D0h]
  __int64 v95; // [rsp+38h] [rbp-C8h]
  int v96; // [rsp+48h] [rbp-B8h]
  BOOLEAN v97; // [rsp+70h] [rbp-90h]
  KIRQL v98; // [rsp+70h] [rbp-90h]
  int v99; // [rsp+72h] [rbp-8Eh]
  char v100; // [rsp+74h] [rbp-8Ch]
  ADDRESS_FAMILY v101; // [rsp+78h] [rbp-88h]
  GUID v102; // [rsp+80h] [rbp-80h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+90h] [rbp-70h] BYREF
  _KDPC_WATCHDOG_INFORMATION v104; // [rsp+A8h] [rbp-58h] BYREF
  GUID v105; // [rsp+C0h] [rbp-40h] BYREF
  GUID v106; // [rsp+D0h] [rbp-30h] BYREF
  GUID v107; // [rsp+E0h] [rbp-20h] BYREF
  GUID v108; // [rsp+F0h] [rbp-10h] BYREF

  v3 = 23;
  v101 = 23;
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
      v59 = KfRaiseIrql(2u);
      if ( (SpinLock[15] & 8) != 0 )
      {
        v60 = 23;
        v61 = 1;
      }
      else
      {
        v61 = 0;
        v60 = *(_WORD *)(SpinLock[3] + 24);
      }
      v63 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 16LL);
      InetFormatSockAddrAtDispatchLevel(
        v60,
        v61,
        0,
        *(const IN_ADDR **)v63,
        *(SCOPE_ID *)(v63 + 8),
        *(_WORD *)(SpinLock[85] + 158));
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 4) != 0 )
      {
        v64 = (ADDRESS_FAMILY *)(SpinLock[85] + 184);
        *(_QWORD *)v102.Data4 = 0LL;
        *(_QWORD *)&v102.Data1 = SpinLock;
        SOCKADDR_SIZE(*v64);
        v66 = SOCKADDR_SIZE(*v65);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_ESTATS_FAILED_V1,
          &v102,
          v66,
          v69,
          v67,
          v68,
          updated,
          0,
          0,
          (char)SpinLock,
          0);
      }
      KeLowerIrql(v59);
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
                if ( unk_1402338A8 < 0 )
                {
                  v27 = KfRaiseIrql(2u);
                  v98 = v27;
                  if ( dword_140229424
                    && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
                    && unk_1402338A8 < 0 )
                  {
                    if ( (SpinLock[15] & 8) != 0 )
                    {
                      LOWORD(v99) = 23;
                      v46 = 23;
                      BYTE2(v99) = 1;
                      v47 = 1;
                    }
                    else
                    {
                      v47 = 0;
                      v46 = *(_WORD *)(SpinLock[3] + 24);
                      v99 = v46;
                    }
                    ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
                    v49 = InetFormatSockAddrAtDispatchLevel(
                            *(_WORD *)(SpinLock[3] + 24),
                            v47,
                            1,
                            *(const IN_ADDR **)(SpinLock[4] + 16),
                            *(SCOPE_ID *)(SpinLock[4] + 8),
                            *((_WORD *)SpinLock + 59));
                    v50 = (__int64 *)SpinLock[4];
                    v51 = (__int64)v49;
                    *(_QWORD *)v105.Data4 = 0LL;
                    *(_QWORD *)&v105.Data1 = SpinLock;
                    v52 = *v50;
                    ProcessStartKey = PsGetProcessStartKey((PEPROCESS)SpinLock[106]);
                    v54 = *(_QWORD *)(v52 + 8);
                    v55 = ProcessStartKey;
                    v56 = SOCKADDR_SIZE(v46);
                    InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], SBYTE2(v99), v52, *((_WORD *)SpinLock + 58));
                    v57 = SOCKADDR_SIZE(v99);
                    McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v57,
                      &v105,
                      0,
                      (char)SpinLock,
                      v57,
                      v58,
                      v56,
                      v51,
                      v96,
                      ProcessId,
                      *(_DWORD *)(v54 + 8),
                      v55);
                    v27 = v98;
                    updated = -1073741634;
                  }
                  KeLowerIrql(v27);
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
      InetFormatSockAddrAtDispatchLevel(
        *(_WORD *)(v29 + 24),
        v31,
        1,
        *(const IN_ADDR **)(SpinLock[4] + 16),
        *(SCOPE_ID *)(SpinLock[4] + 8),
        *((_WORD *)SpinLock + 59));
      *(_QWORD *)v106.Data4 = 0LL;
      *(_QWORD *)&v106.Data1 = SpinLock;
      v33 = SOCKADDR_SIZE(v3);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v32, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
      Process = v33;
      LODWORD(v91) = SOCKADDR_SIZE(v30);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REQUEST_CONNECT_EVENT,
        &v106,
        SpinLock,
        v91,
        v34);
    }
    KeLowerIrql(v28);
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
    v97 = *((_BYTE *)SpinLock + 812);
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
                  v97,
                  (__int64)SpinLock + 756,
                  v25);
      if ( !v20 )
      {
        goto LABEL_37;
      }
      v76 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v77 = *v76;
      v78 = **v76;
      if ( v78 == 1 )
      {
        memset(&v104, 0, sizeof(v104));
        KeQueryDpcWatchdogInformation(&v104);
        DpcTimeCount = v104.DpcTimeCount;
        v80 = v77 + 20;
      }
      else
      {
        v79 = v78 - 2;
        if ( v79 )
        {
          if ( v79 != 1 )
          {
            goto LABEL_37;
          }
          --v77[26];
          v80 = v77 + 2;
          DpcTimeCount = SharedUserData.InterruptTime.LowPart;
          if ( !v77[26] )
          {
            *v77 = 0;
          }
        }
        else
        {
          v80 = v77 + 16;
          DpcTimeCount = SharedUserData.InterruptTime.LowPart;
        }
      }
      v80[2] += DpcTimeCount - *v80;
LABEL_37:
      if ( dword_140229424 && (unk_1402338AC & 8) != 0 )
      {
        LODWORD(v95) = updated;
        *(_QWORD *)v102.Data4 = 0LL;
        *(_QWORD *)&v102.Data1 = SpinLock;
        LODWORD(Processa) = updated >= 0;
        LODWORD(v92) = 12;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          &v102,
          SpinLock,
          v23,
          v92,
          Processa,
          v95);
      }
      if ( updated < 0 && (unk_1402338A1 & 8) != 0 )
      {
        v35 = KfRaiseIrql(2u);
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 8) != 0 )
        {
          v36 = SpinLock[3];
          if ( (SpinLock[15] & 8) != 0 )
          {
            v39 = 1;
            v37 = 23;
            v40 = 23;
            v38 = 1;
          }
          else
          {
            v37 = *(_WORD *)(v36 + 24);
            v38 = 0;
            v39 = 0;
            v40 = v37;
          }
          v41 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v36 + 24),
                  v38,
                  1,
                  *(const IN_ADDR **)(SpinLock[4] + 16),
                  *(SCOPE_ID *)(SpinLock[4] + 8),
                  *((_WORD *)SpinLock + 59));
          *(_QWORD *)v107.Data4 = 0LL;
          v42 = (__int64)v41;
          *(_QWORD *)&v107.Data1 = SpinLock;
          v43 = SOCKADDR_SIZE(v40);
          InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v39, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
          v44 = SOCKADDR_SIZE(v37);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAILED_INSPECT_V1,
            &v107,
            v44,
            v45,
            v43,
            v42,
            updated,
            0,
            0,
            (char)SpinLock,
            0);
        }
        KeLowerIrql(v35);
      }
      if ( SpinLock[139] && (unk_1402338AA & 0x40) != 0 )
      {
        v62 = KfRaiseIrql(2u);
        if ( dword_140229424
          && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
          && (unk_1402338AA & 0x40) != 0 )
        {
          v82 = SpinLock[3];
          if ( (SpinLock[15] & 8) != 0 )
          {
            v83 = 23;
            v100 = 1;
            v84 = 1;
          }
          else
          {
            v84 = 0;
            v100 = 0;
            v83 = *(_WORD *)(SpinLock[3] + 24);
            v101 = *(_WORD *)(v82 + 24);
          }
          v85 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v82 + 24),
                  v84,
                  1,
                  *(const IN_ADDR **)(SpinLock[4] + 16),
                  *(SCOPE_ID *)(SpinLock[4] + 8),
                  *((_WORD *)SpinLock + 59));
          v86 = SpinLock[139];
          v87 = (__int64)v85;
          *(_QWORD *)v108.Data4 = 0LL;
          *(_QWORD *)&v108.Data1 = SpinLock;
          v88 = SOCKADDR_SIZE(v83);
          InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v100, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
          v89 = SOCKADDR_SIZE(v101);
          McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v90,
            &v108,
            v89,
            v90,
            v88,
            v87,
            (char)SpinLock,
            v86,
            (const wchar_t *)(v86 + 104),
            updated);
        }
        KeLowerIrql(v62);
      }
      TcpDereferenceTcb((__int64)SpinLock);
      goto LABEL_43;
    }
    v70 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v71 = *v70;
    v72 = **v70;
    if ( v72 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v75 = WatchdogInformation.DpcTimeCount;
      v74 = v71 + 20;
    }
    else if ( v72 )
    {
      v73 = v72 - 2;
      if ( v73 )
      {
        if ( v73 != 1 )
        {
LABEL_112:
          v20 = 1;
          goto LABEL_36;
        }
        ++v71[26];
        v74 = v71 + 2;
        v75 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      else
      {
        v74 = v71 + 16;
        v75 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
    }
    else
    {
      *v71 = 3;
      v74 = v71 + 2;
      *(_OWORD *)(v71 + 14) = 0LL;
      *(_OWORD *)(v71 + 18) = 0LL;
      *(_OWORD *)(v71 + 22) = 0LL;
      *(_OWORD *)(v71 + 2) = 0LL;
      *(_OWORD *)(v71 + 6) = 0LL;
      *(_OWORD *)(v71 + 10) = 0LL;
      v71[26] = 1;
      v75 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    *v74 = v75;
    goto LABEL_112;
  }
LABEL_43:
  if ( updated != 259 )
  {
    TcpCreateAndConnectTcbInspectConnectComplete(SpinLock, updated);
  }
}
