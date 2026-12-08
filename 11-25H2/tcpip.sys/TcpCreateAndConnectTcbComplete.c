/*
 * XREFs of TcpCreateAndConnectTcbComplete
 * Callers:
 *     TcpShutdownTcb
 *     TcpSynchronizeTcbDelivery
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pzqqp_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCloseTcb
 *     TcpLeaveTcbDelivery
 *     TcpShutdownTcb
 *     TcpTraceConnectionEstablishment
 *     WfpAleAuthorizeConnectComplete
 */

void __fastcall TcpCreateAndConnectTcbComplete(PKSPIN_LOCK SpinLock, int a2)
{
  signed __int64 v2; // r13
  __int64 v4; // rax
  KSPIN_LOCK *v6; // rdi
  int v7; // eax
  PKSPIN_LOCK v8; // rdi
  KSPIN_LOCK v9; // rcx
  __int16 v10; // r10
  __int16 v11; // r9
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r11
  __int64 *v15; // rdx
  __int64 v16; // rax
  unsigned __int16 v17; // r14
  unsigned __int16 v18; // r15
  char v19; // al
  KSPIN_LOCK v20; // rdi
  int **v21; // rax
  int *v22; // rsi
  int v23; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v25; // rax
  PKSPIN_LOCK v26; // r14
  int v27; // esi
  int **v28; // rdx
  int *v29; // rdi
  int v30; // ecx
  ULONG LowPart; // eax
  _DWORD *v32; // rcx
  unsigned int v33; // edi
  SCOPE_ID **v34; // rsi
  int v35; // eax
  char v36; // r14
  char ProcessId; // r15
  SOCKADDR_IN6_LH *v38; // rax
  _KPROCESS *v39; // rcx
  __int64 v40; // r14
  char ProcessStartKey; // di
  int v42; // esi
  UCHAR v43; // al
  __int64 v44; // rdx
  int v45; // ecx
  char v46; // al
  __int64 v47; // rdx
  __int16 v48; // cx
  _KTHREAD *v50; // rcx
  unsigned int ThreadId; // eax
  __int64 *v52; // r8
  int v53; // edx
  USHORT v54; // r9
  __int64 v55; // rcx
  IN_ADDR *v56; // rax
  KSPIN_LOCK v57; // r10
  int v58; // edi
  __int16 v59; // cx
  int v60; // edx
  bool v61; // zf
  KSPIN_LOCK v62; // rcx
  int v63; // eax
  SOCKADDR_IN6_LH *v64; // rax
  KSPIN_LOCK v65; // rcx
  __int16 v66; // dx
  __int16 v67; // ax
  int v68; // eax
  KSPIN_LOCK v69; // rax
  char v70; // r14
  ADDRESS_FAMILY v71; // si
  char v72; // r15
  SOCKADDR_IN6_LH *v73; // rax
  _KPROCESS *v74; // rcx
  __int64 v75; // r14
  char v76; // di
  int v77; // esi
  UCHAR v78; // al
  __int64 v79; // rdx
  int v80; // ecx
  KSPIN_LOCK v81; // rax
  unsigned __int8 v82; // al
  _KPROCESS *v83; // rcx
  char v84; // si
  UCHAR v85; // al
  char v86; // dl
  KSPIN_LOCK v87; // rax
  unsigned __int8 v88; // al
  _KPROCESS *v89; // rcx
  char v90; // di
  char v91; // al
  ADDRESS_FAMILY v92; // si
  char v93; // di
  KSPIN_LOCK v94; // rax
  char v95; // r15
  SOCKADDR_IN6_LH *v96; // rax
  _KPROCESS *v97; // rcx
  __int64 v98; // r14
  char v99; // di
  int v100; // esi
  UCHAR v101; // al
  __int64 v102; // r8
  bool v103; // cf
  const wchar_t *v104; // rcx
  ULONG UserDataCount[2]; // [rsp+20h] [rbp-E0h]
  unsigned __int16 UserDataCounta; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-D8h]
  USHORT UserDataa; // [rsp+28h] [rbp-D8h]
  __int64 v109; // [rsp+30h] [rbp-D0h]
  __int64 v110; // [rsp+38h] [rbp-C8h]
  __int64 v111; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v112; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v113; // [rsp+70h] [rbp-90h]
  __int64 v114; // [rsp+78h] [rbp-88h] BYREF
  int v115; // [rsp+80h] [rbp-80h]
  __int64 *v116; // [rsp+88h] [rbp-78h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+90h] [rbp-70h] BYREF
  _WORD Argument2[2]; // [rsp+98h] [rbp-68h] BYREF
  int v119; // [rsp+9Ch] [rbp-64h]
  __int64 v120; // [rsp+A0h] [rbp-60h]
  __int64 v121; // [rsp+A8h] [rbp-58h]
  __int64 v122; // [rsp+B0h] [rbp-50h]
  __int16 v123; // [rsp+B8h] [rbp-48h]
  __int16 v124; // [rsp+BAh] [rbp-46h]
  int v125; // [rsp+BCh] [rbp-44h]
  int v126; // [rsp+C0h] [rbp-40h]
  int v127; // [rsp+C4h] [rbp-3Ch]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C8h] [rbp-38h] BYREF
  GUID v129; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v130; // [rsp+F0h] [rbp-10h] BYREF
  char v131; // [rsp+100h] [rbp+0h]
  GUID v132; // [rsp+108h] [rbp+8h] BYREF
  GUID v133; // [rsp+118h] [rbp+18h] BYREF
  GUID v134; // [rsp+128h] [rbp+28h] BYREF
  _EVENT_DATA_DESCRIPTOR v135; // [rsp+140h] [rbp+40h] BYREF
  void *v136; // [rsp+150h] [rbp+50h]
  int v137; // [rsp+158h] [rbp+58h]
  int v138; // [rsp+15Ch] [rbp+5Ch]
  __int64 **v139; // [rsp+160h] [rbp+60h]
  __int64 v140; // [rsp+168h] [rbp+68h]
  PKSPIN_LOCK *p_SpinLocka; // [rsp+170h] [rbp+70h]
  __int64 v142; // [rsp+178h] [rbp+78h]
  _DWORD *v143; // [rsp+180h] [rbp+80h]
  __int64 v144; // [rsp+188h] [rbp+88h]
  IN_ADDR *v145; // [rsp+190h] [rbp+90h]
  _DWORD v146[2]; // [rsp+198h] [rbp+98h] BYREF
  _DWORD *v147; // [rsp+1A0h] [rbp+A0h]
  __int64 v148; // [rsp+1A8h] [rbp+A8h]
  SOCKADDR_IN6_LH *v149; // [rsp+1B0h] [rbp+B0h]
  _DWORD v150[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 *v151; // [rsp+1C0h] [rbp+C0h]
  __int64 v152; // [rsp+1C8h] [rbp+C8h]
  __int64 *v153; // [rsp+1D0h] [rbp+D0h]
  __int64 v154; // [rsp+1D8h] [rbp+D8h]

  v2 = SpinLock[85];
  v131 = 0;
  LOBYTE(v111) = 0;
  v4 = *((unsigned int *)SpinLock + 168);
  v130 = 0LL;
  SpinLock[85] = 0LL;
  v6 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v4);
  KeAcquireSpinLockAtDpcLevel(v6);
  RtlDeleteElementGenericTableBasicAvl((__int64)(v6 + 2), v2 + 16);
  KeReleaseSpinLockFromDpcLevel(v6);
  v115 = 23;
  if ( a2 < 0 )
  {
    v34 = (SCOPE_ID **)(SpinLock + 4);
    if ( SpinLock[4] )
    {
      v8 = SpinLock + 4;
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v8 = SpinLock + 4;
        if ( (unk_1402338A1 & 8) != 0 )
        {
          v35 = *((_DWORD *)SpinLock + 30);
          v116 = (__int64 *)(SpinLock + 3);
          if ( (v35 & 8) != 0 )
          {
            LOWORD(v112) = 23;
            v36 = 1;
            LODWORD(v114) = 1;
            v113 = 23;
          }
          else
          {
            v81 = SpinLock[3];
            v36 = 0;
            LODWORD(v114) = 0;
            v113 = *(unsigned __int16 *)(v81 + 24);
            LOWORD(v112) = *(_WORD *)(SpinLock[3] + 24);
          }
          ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
          v38 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(SpinLock[3] + 24),
                  v36,
                  1,
                  *(const IN_ADDR **)&(*v34)[4].0,
                  (*v34)[2],
                  *((_WORD *)SpinLock + 59));
          v39 = (_KPROCESS *)SpinLock[106];
          v40 = (__int64)v38;
          *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
          *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
          ProcessStartKey = PsGetProcessStartKey(v39);
          v42 = SOCKADDR_SIZE(v113);
          InetFormatLocalSockAddrAtDispatchLevel(*v116, v114, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
          v43 = SOCKADDR_SIZE(v112);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAILURE_V1,
            (const GUID *)&WatchdogInformation,
            v43,
            v44,
            v42,
            v40,
            a2,
            ProcessId,
            0,
            (char)SpinLock,
            ProcessStartKey);
          v8 = SpinLock + 4;
        }
      }
    }
    else
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 8) != 0 )
      {
        v82 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
        v83 = (_KPROCESS *)SpinLock[106];
        v84 = v82;
        *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
        *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
        PsGetProcessStartKey(v83);
        v85 = SOCKADDR_SIZE(*(_WORD *)(v2 + 184));
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILURE_V1,
          (const GUID *)&WatchdogInformation,
          0,
          0LL,
          v85,
          v2 + 184,
          a2,
          v84,
          0,
          (char)SpinLock,
          v86);
        v34 = (SCOPE_ID **)(SpinLock + 4);
      }
      v8 = (PKSPIN_LOCK)v34;
    }
  }
  else
  {
    SpinLock[13] = *(_QWORD *)(v2 + 120);
    SpinLock[12] = *(_QWORD *)(v2 + 112);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      *(_OWORD *)&WatchdogInformation.DpcTimeLimit = 0LL;
      if ( (unk_1402338A1 & 4) != 0 )
      {
        v68 = *((_DWORD *)SpinLock + 30);
        v114 = (__int64)(SpinLock + 3);
        if ( (v68 & 8) != 0 )
        {
          LOWORD(v112) = 23;
          v71 = 23;
          v113 = 1;
          v70 = 1;
        }
        else
        {
          v69 = SpinLock[3];
          v70 = 0;
          v113 = 0;
          v71 = *(_WORD *)(v69 + 24);
          LOWORD(v112) = v71;
        }
        v72 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
        v73 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(SpinLock[3] + 24),
                v70,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
        v74 = (_KPROCESS *)SpinLock[106];
        v75 = (__int64)v73;
        *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
        *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
        v76 = PsGetProcessStartKey(v74);
        v77 = SOCKADDR_SIZE(v71);
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)v114, v113, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
        v78 = SOCKADDR_SIZE(v112);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_COMPLETE_V1,
          (const GUID *)&WatchdogInformation,
          v78,
          v79,
          v77,
          v75,
          0,
          v72,
          0,
          (char)SpinLock,
          v76);
      }
    }
    if ( (unsigned int)dword_140229480 > 4 && (byte_140229490 & 1) != 0 && (qword_140229498 & 1) == qword_140229498 )
    {
      v116 = (__int64 *)(unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
      v50 = *(_KTHREAD **)(v2 + 88);
      v139 = &v116;
      v140 = 8LL;
      if ( v50 )
      {
        ThreadId = (unsigned int)PsGetThreadId(v50);
      }
      else
      {
        ThreadId = 0;
      }
      v52 = (__int64 *)SpinLock[4];
      v53 = *((_DWORD *)SpinLock + 30);
      v54 = *((_WORD *)SpinLock + 58);
      v55 = SpinLock[3];
      SpinLocka = (PKSPIN_LOCK)ThreadId;
      p_SpinLocka = &SpinLocka;
      v142 = 8LL;
      v56 = InetFormatLocalSockAddrAtDispatchLevel(v55, (v53 & 8) != 0, *v52, v54);
      v57 = SpinLock[3];
      v58 = 28;
      UserDataa = *((_WORD *)SpinLock + 59);
      v59 = *(_WORD *)(v57 + 24);
      v143 = v146;
      v60 = *((_DWORD *)SpinLock + 30);
      v61 = v59 == 23;
      v62 = SpinLock[4];
      v145 = v56;
      v63 = 28;
      if ( !v61 )
      {
        v63 = 16;
      }
      v144 = 2LL;
      v146[0] = v63;
      v146[1] = 0;
      v64 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v57 + 24),
              (v60 & 8) != 0,
              1,
              *(const IN_ADDR **)(v62 + 16),
              *(SCOPE_ID *)(v62 + 8),
              UserDataa);
      v65 = SpinLock[3];
      WatchdogInformation.DpcTimeLimit = 184549376;
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 1LL;
      v66 = *(_WORD *)(v65 + 24);
      v149 = v64;
      v67 = *((_WORD *)SpinLock + 58);
      if ( v66 != 23 )
      {
        v58 = 16;
      }
      v147 = v150;
      LOWORD(v112) = __ROR2__(v67, 8);
      v151 = &v112;
      LOWORD(v114) = __ROR2__(*((_WORD *)SpinLock + 59), 8);
      v153 = &v114;
      WatchdogInformation.DpcTimeCount = 4;
      v135.Ptr = (ULONGLONG)off_140229488;
      v148 = 2LL;
      v150[0] = v58;
      v150[1] = 0;
      v152 = 2LL;
      v154 = 2LL;
      v135.Size = *(unsigned __int16 *)off_140229488;
      v136 = &unk_1401F936B;
      v135.Reserved = 2;
      v137 = 88;
      v138 = 1;
      v113 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(RegHandle, (PCEVENT_DESCRIPTOR)&WatchdogInformation, 0LL, 0LL, 0xAu, &v135);
    }
    LOBYTE(v130) = 0;
    Argument2[1] = 0;
    v7 = *((_DWORD *)SpinLock + 30);
    v8 = SpinLock + 4;
    v120 = 5LL;
    v119 = 3;
    *((_DWORD *)SpinLock + 30) = v7 | 0x100000;
    SpinLock[69] = (KSPIN_LOCK)&v130;
    v9 = SpinLock[4];
    v10 = *((_WORD *)SpinLock + 59);
    v11 = *((_WORD *)SpinLock + 58);
    v12 = *(_DWORD *)(v9 + 8);
    v13 = *(_QWORD *)(v9 + 16);
    v14 = *(_QWORD *)v9;
    Argument2[0] = *(_WORD *)(SpinLock[3] + 24);
    v15 = *(__int64 **)(v14 + 16);
    v121 = *v15;
    v122 = v13;
    v123 = v11;
    v124 = v10;
    LODWORD(v9) = *((_DWORD *)v15 + 2);
    v126 = v12;
    v16 = *(_QWORD *)(v14 + 8);
    v125 = v9;
    v127 = *(_DWORD *)(v16 + 8);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  if ( (SpinLock[16] & 0x100) == 0 )
  {
    v17 = *((_WORD *)SpinLock + 59);
    v18 = *((_WORD *)SpinLock + 58);
    v19 = *((_BYTE *)SpinLock + 798);
    v20 = *v8;
    LOBYTE(v112) = (*((_BYTE *)SpinLock + 796) & 0xE0u) < 0x40;
    LOBYTE(v114) = (v19 & 0x20) != 0;
    SpinLocka = (PKSPIN_LOCK)SpinLock[113];
    if ( a2 >= 0 )
    {
      v21 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v22 = *v21;
      v23 = **v21;
      if ( v23 == 1 )
      {
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        DpcTimeCount = WatchdogInformation.DpcTimeCount;
        v25 = v22 + 8;
      }
      else if ( v23 )
      {
        v80 = v23 - 2;
        if ( v80 )
        {
          if ( v80 != 1 )
          {
LABEL_12:
            UserDataCounta = v17;
            v26 = SpinLocka;
            v113 = WfpAleAuthorizeConnectComplete(
                     (__int64)SpinLocka,
                     *(_QWORD *)v20,
                     v18,
                     *(unsigned int **)(v20 + 16),
                     UserDataCounta,
                     *(_DWORD *)(v20 + 8),
                     &v112,
                     (__int64)&v114,
                     &v111);
            v27 = v113;
            v28 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            v29 = *v28;
            v30 = **v28;
            if ( v30 == 1 )
            {
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              KeQueryDpcWatchdogInformation(&WatchdogInformation);
              LowPart = WatchdogInformation.DpcTimeCount;
              v32 = v29 + 8;
            }
            else
            {
              v45 = v30 - 2;
              if ( v45 )
              {
                if ( v45 != 1 )
                {
                  goto LABEL_15;
                }
                --v29[26];
                v32 = v29 + 14;
                LowPart = SharedUserData.InterruptTime.LowPart;
                if ( !v29[26] )
                {
                  *v29 = 0;
                }
              }
              else
              {
                v32 = v29 + 4;
                LowPart = SharedUserData.InterruptTime.LowPart;
              }
            }
            v32[2] += LowPart - *v32;
LABEL_15:
            if ( dword_140229424 && (unk_1402338AC & 8) != 0 )
            {
              LODWORD(v110) = v27;
              *(_QWORD *)v132.Data4 = 0LL;
              *(_QWORD *)&v132.Data1 = SpinLock;
              LODWORD(v109) = v27 >= 0;
              LODWORD(UserData) = 13;
              McTemplateK0ppqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &INET_INSPECT,
                &v132,
                SpinLock,
                v26,
                UserData,
                v109,
                v110);
            }
            goto LABEL_18;
          }
          ++v22[26];
          v25 = v22 + 14;
          DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        else
        {
          DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v25 = v22 + 4;
        }
      }
      else
      {
        *v22 = 3;
        v25 = v22 + 14;
        *(_OWORD *)(v22 + 14) = 0LL;
        *(_OWORD *)(v22 + 18) = 0LL;
        *(_OWORD *)(v22 + 22) = 0LL;
        *(_OWORD *)(v22 + 2) = 0LL;
        *(_OWORD *)(v22 + 6) = 0LL;
        *(_OWORD *)(v22 + 10) = 0LL;
        v22[26] = 1;
        DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      *v25 = DpcTimeCount;
      goto LABEL_12;
    }
LABEL_35:
    v27 = a2;
    v33 = a2;
    goto LABEL_36;
  }
  v27 = 0;
  v46 = BYTE1(*((_DWORD *)SpinLock + 202)) & 1;
  v113 = 0;
  LOBYTE(v111) = v46;
  if ( a2 < 0 )
  {
    goto LABEL_35;
  }
LABEL_18:
  if ( v27 < 0 )
  {
    if ( SpinLock[4] )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 8) != 0 )
      {
        if ( (SpinLock[15] & 8) != 0 )
        {
          v92 = 23;
          LODWORD(v112) = 1;
          v93 = 1;
        }
        else
        {
          v94 = SpinLock[3];
          v93 = 0;
          LODWORD(v112) = 0;
          v92 = *(_WORD *)(v94 + 24);
          v115 = v92;
        }
        v95 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
        v96 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(SpinLock[3] + 24),
                v93,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
        v97 = (_KPROCESS *)SpinLock[106];
        v98 = (__int64)v96;
        *(_QWORD *)&v129.Data1 = SpinLock;
        *(_QWORD *)v129.Data4 = 0LL;
        v99 = PsGetProcessStartKey(v97);
        v100 = SOCKADDR_SIZE(v92);
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v112, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
        v101 = SOCKADDR_SIZE(v115);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILURE_V1,
          &v129,
          v101,
          v102,
          v100,
          v98,
          v113,
          v95,
          0,
          (char)SpinLock,
          v99);
        v27 = v113;
      }
    }
    else if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 8) != 0 )
    {
      v88 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
      v89 = (_KPROCESS *)SpinLock[106];
      v90 = v88;
      *(_QWORD *)v129.Data4 = 0LL;
      *(_QWORD *)&v129.Data1 = SpinLock;
      v91 = PsGetProcessStartKey(v89);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE_V1,
        &v129,
        0,
        0LL,
        0,
        0LL,
        v27,
        v90,
        0,
        (char)SpinLock,
        v91);
    }
  }
  TcpTraceConnectionEstablishment((__int64)SpinLock, 0x60Cu);
  v33 = v27;
LABEL_36:
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  *((_DWORD *)SpinLock + 202) ^= (*((_DWORD *)SpinLock + 202) ^ ((unsigned __int8)v111 << 8)) & 0x100;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  (*(void (__fastcall **)(_QWORD, _QWORD, PKSPIN_LOCK, __int64 (__fastcall **)()))v2)(
    *(_QWORD *)(v2 + 8),
    v33,
    SpinLock,
    TcpTlProviderConnectDispatch);
  v48 = *((_WORD *)SpinLock + 64);
  if ( (v48 & 0x600) != 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A2 & 0x40) != 0 )
    {
      v103 = (v48 & 0x200) != 0;
      *(_QWORD *)v133.Data4 = 0LL;
      *(_QWORD *)&v133.Data1 = SpinLock;
      v104 = L"normal-deferred";
      if ( !v103 )
      {
        v104 = L"inspect-deferred";
      }
      LODWORD(v109) = 0;
      LODWORD(UserData) = *(_DWORD *)(v2 + 344);
      McTemplateK0pzqqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v47,
        &v133,
        SpinLock,
        v104,
        UserData,
        v109,
        *(_QWORD *)(v2 + 336));
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v2 + 280))(*(_QWORD *)(v2 + 296), v33, *(_QWORD *)(v2 + 344));
  }
  ExFreePoolWithTag((PVOID)v2, 'RCcT');
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( a2 >= 0 )
  {
    *((_DWORD *)SpinLock + 31) &= ~1u;
    TcpLeaveTcbDelivery((LARGE_INTEGER *)SpinLock, SpinLock + 69, 0);
  }
  if ( v27 < 0 && (*((_DWORD *)SpinLock + 31) & 2) == 0 )
  {
    TcpShutdownTcb(SpinLock, v27, 0, 0xBu);
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A1 & 4) != 0 )
    {
      v87 = SpinLock[3];
      *(_QWORD *)v134.Data4 = 0LL;
      *(_QWORD *)&v134.Data1 = SpinLock;
      LODWORD(UserData) = *(unsigned __int16 *)(v87 + 24);
      UserDataCount[0] = v27;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        &v134,
        SpinLock,
        *(_QWORD *)UserDataCount,
        UserData);
    }
    TcpCloseTcb(SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
