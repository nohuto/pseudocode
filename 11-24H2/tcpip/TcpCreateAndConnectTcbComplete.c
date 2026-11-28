/*
 * XREFs of TcpCreateAndConnectTcbComplete @ 0x140062B10
 * Callers:
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     TcpSynchronizeTcbDelivery @ 0x140128D4C (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpLeaveTcbDelivery @ 0x14002D590 (TcpLeaveTcbDelivery.c)
 *     WfpAleAuthorizeConnectComplete @ 0x14006374C (WfpAleAuthorizeConnectComplete.c)
 *     TcpTraceConnectionEstablishment @ 0x140063B24 (TcpTraceConnectionEstablishment.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079608 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x140083E10 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6564 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pzqqp_EtwWriteTransfer @ 0x1400F4694 (McTemplateK0pzqqp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall TcpCreateAndConnectTcbComplete(unsigned int *SpinLock, int a2)
{
  char *v2; // r13
  __int64 v4; // rax
  KSPIN_LOCK *v6; // rdi
  unsigned int v7; // eax
  PKSPIN_LOCK v8; // rdi
  KSPIN_LOCK v9; // rcx
  __int16 v10; // r10
  __int16 v11; // r9
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r11
  __int64 *v15; // rdx
  __int64 v16; // rax
  __int16 v17; // r14
  char v18; // al
  KSPIN_LOCK v19; // rdi
  int **v20; // rax
  int *v21; // rsi
  int v22; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v24; // rax
  PKSPIN_LOCK v25; // r14
  int v26; // esi
  int **v27; // rdx
  int *v28; // rdi
  int v29; // ecx
  ULONG v30; // eax
  _DWORD *v31; // rcx
  unsigned int v32; // edi
  PKSPIN_LOCK v33; // rsi
  unsigned int v34; // eax
  unsigned __int8 v35; // r14
  char ProcessId; // r15
  __int64 v37; // rax
  KSPIN_LOCK v38; // rcx
  __int64 v39; // r14
  char ProcessStartKey; // di
  int v41; // esi
  UCHAR v42; // al
  __int64 v43; // rdx
  int v44; // ecx
  char v45; // al
  int v46; // edx
  __int16 v47; // cx
  struct _KTHREAD *v49; // rcx
  unsigned int ThreadId; // eax
  _QWORD *v51; // r8
  unsigned int v52; // edx
  __int64 v53; // r9
  KSPIN_LOCK v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rax
  KSPIN_LOCK v57; // r10
  int v58; // edi
  __int16 v59; // cx
  unsigned int v60; // edx
  bool v61; // zf
  KSPIN_LOCK v62; // rcx
  int v63; // eax
  __int64 v64; // rdx
  __int64 v65; // rax
  KSPIN_LOCK v66; // rcx
  __int16 v67; // dx
  __int16 v68; // ax
  unsigned int v69; // eax
  KSPIN_LOCK v70; // rax
  unsigned __int8 v71; // r14
  ADDRESS_FAMILY v72; // si
  char v73; // r15
  __int64 v74; // rax
  KSPIN_LOCK v75; // rcx
  __int64 v76; // r14
  char v77; // di
  int v78; // esi
  UCHAR v79; // al
  __int64 v80; // rdx
  int v81; // ecx
  KSPIN_LOCK v82; // rax
  unsigned __int8 v83; // al
  KSPIN_LOCK v84; // rcx
  char v85; // si
  UCHAR v86; // al
  char v87; // dl
  KSPIN_LOCK v88; // rax
  unsigned __int8 v89; // al
  KSPIN_LOCK v90; // rcx
  char v91; // di
  char v92; // al
  ADDRESS_FAMILY v93; // si
  unsigned __int8 v94; // di
  KSPIN_LOCK v95; // rax
  char v96; // r15
  __int64 v97; // rax
  KSPIN_LOCK v98; // rcx
  __int64 v99; // r14
  char v100; // di
  int v101; // esi
  UCHAR v102; // al
  __int64 v103; // r8
  bool v104; // cf
  const wchar_t *v105; // rcx
  __int16 UserDataCount; // [rsp+20h] [rbp-E0h]
  __int16 UserData; // [rsp+28h] [rbp-D8h]
  __int64 v108; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v109; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v110; // [rsp+70h] [rbp-90h]
  __int64 v111; // [rsp+78h] [rbp-88h] BYREF
  int v112; // [rsp+80h] [rbp-80h]
  unsigned __int64 v113; // [rsp+88h] [rbp-78h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+90h] [rbp-70h] BYREF
  _WORD Argument2[2]; // [rsp+98h] [rbp-68h] BYREF
  int v116; // [rsp+9Ch] [rbp-64h]
  __int64 v117; // [rsp+A0h] [rbp-60h]
  __int64 v118; // [rsp+A8h] [rbp-58h]
  __int64 v119; // [rsp+B0h] [rbp-50h]
  __int16 v120; // [rsp+B8h] [rbp-48h]
  __int16 v121; // [rsp+BAh] [rbp-46h]
  int v122; // [rsp+BCh] [rbp-44h]
  int v123; // [rsp+C0h] [rbp-40h]
  int v124; // [rsp+C4h] [rbp-3Ch]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int *v126; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v127; // [rsp+E8h] [rbp-18h]
  __int128 v128; // [rsp+F0h] [rbp-10h] BYREF
  char v129; // [rsp+100h] [rbp+0h]
  _QWORD v130[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v131[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v132[3]; // [rsp+128h] [rbp+28h] BYREF
  void *v133; // [rsp+140h] [rbp+40h] BYREF
  int v134; // [rsp+148h] [rbp+48h]
  int v135; // [rsp+14Ch] [rbp+4Ch]
  void *v136; // [rsp+150h] [rbp+50h]
  int v137; // [rsp+158h] [rbp+58h]
  int v138; // [rsp+15Ch] [rbp+5Ch]
  PKSPIN_LOCK *v139; // [rsp+160h] [rbp+60h]
  __int64 v140; // [rsp+168h] [rbp+68h]
  PKSPIN_LOCK *p_SpinLocka; // [rsp+170h] [rbp+70h]
  __int64 v142; // [rsp+178h] [rbp+78h]
  _DWORD *v143; // [rsp+180h] [rbp+80h]
  __int64 v144; // [rsp+188h] [rbp+88h]
  __int64 v145; // [rsp+190h] [rbp+90h]
  _DWORD v146[2]; // [rsp+198h] [rbp+98h] BYREF
  _DWORD *v147; // [rsp+1A0h] [rbp+A0h]
  __int64 v148; // [rsp+1A8h] [rbp+A8h]
  __int64 v149; // [rsp+1B0h] [rbp+B0h]
  _DWORD v150[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 *v151; // [rsp+1C0h] [rbp+C0h]
  __int64 v152; // [rsp+1C8h] [rbp+C8h]
  __int64 *v153; // [rsp+1D0h] [rbp+D0h]
  __int64 v154; // [rsp+1D8h] [rbp+D8h]

  v2 = (char *)*((_QWORD *)SpinLock + 85);
  v129 = 0;
  LOBYTE(v108) = 0;
  v4 = SpinLock[168];
  v128 = 0LL;
  *((_QWORD *)SpinLock + 85) = 0LL;
  v6 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v4);
  KeAcquireSpinLockAtDpcLevel(v6);
  RtlDeleteElementGenericTableBasicAvl(v6 + 2, v2 + 16);
  KeReleaseSpinLockFromDpcLevel(v6);
  v112 = 23;
  if ( a2 < 0 )
  {
    v33 = (PKSPIN_LOCK)(SpinLock + 8);
    if ( *((_QWORD *)SpinLock + 4) )
    {
      v8 = (PKSPIN_LOCK)(SpinLock + 8);
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v8 = (PKSPIN_LOCK)(SpinLock + 8);
        if ( (byte_1402339C1 & 8) != 0 )
        {
          v34 = SpinLock[30];
          v113 = (unsigned __int64)(SpinLock + 6);
          if ( (v34 & 8) != 0 )
          {
            LOWORD(v109) = 23;
            v35 = 1;
            LODWORD(v111) = 1;
            v110 = 23;
          }
          else
          {
            v82 = *((_QWORD *)SpinLock + 3);
            v35 = 0;
            LODWORD(v111) = 0;
            v110 = *(unsigned __int16 *)(v82 + 24);
            LOWORD(v109) = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
          }
          ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
          v37 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
                  v35,
                  1LL,
                  *(_QWORD *)(*v33 + 16),
                  *(_DWORD *)(*v33 + 8),
                  *((_WORD *)SpinLock + 59));
          v38 = *((_QWORD *)SpinLock + 106);
          v39 = v37;
          *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
          *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
          ProcessStartKey = PsGetProcessStartKey(v38);
          v41 = SOCKADDR_SIZE(v110);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)v113,
            (unsigned __int8)v111,
            **((_QWORD **)SpinLock + 4),
            *((unsigned __int16 *)SpinLock + 58));
          v42 = SOCKADDR_SIZE(v109);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILURE_V1,
            (unsigned int)&WatchdogInformation,
            v42,
            v43,
            v41,
            v39,
            a2,
            ProcessId,
            0,
            (char)SpinLock,
            ProcessStartKey);
          v8 = (PKSPIN_LOCK)(SpinLock + 8);
        }
      }
    }
    else
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C1 & 8) != 0 )
      {
        v83 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
        v84 = *((_QWORD *)SpinLock + 106);
        v85 = v83;
        *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
        *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
        PsGetProcessStartKey(v84);
        v86 = SOCKADDR_SIZE(*((_WORD *)v2 + 92));
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE_V1,
          (unsigned int)&WatchdogInformation,
          0,
          0LL,
          v86,
          (__int64)(v2 + 184),
          a2,
          v85,
          0,
          (char)SpinLock,
          v87);
        v33 = (PKSPIN_LOCK)(SpinLock + 8);
      }
      v8 = v33;
    }
  }
  else
  {
    *((_QWORD *)SpinLock + 13) = *((_QWORD *)v2 + 15);
    *((_QWORD *)SpinLock + 12) = *((_QWORD *)v2 + 14);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      *(_OWORD *)&WatchdogInformation.DpcTimeLimit = 0LL;
      if ( (byte_1402339C1 & 4) != 0 )
      {
        v69 = SpinLock[30];
        v111 = (__int64)(SpinLock + 6);
        if ( (v69 & 8) != 0 )
        {
          LOWORD(v109) = 23;
          v72 = 23;
          v110 = 1;
          v71 = 1;
        }
        else
        {
          v70 = *((_QWORD *)SpinLock + 3);
          v71 = 0;
          v110 = 0;
          v72 = *(_WORD *)(v70 + 24);
          LOWORD(v109) = v72;
        }
        v73 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
        v74 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
                v71,
                1LL,
                *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                *((_WORD *)SpinLock + 59));
        v75 = *((_QWORD *)SpinLock + 106);
        v76 = v74;
        *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
        *(_QWORD *)&WatchdogInformation.DpcTimeLimit = SpinLock;
        v77 = PsGetProcessStartKey(v75);
        v78 = SOCKADDR_SIZE(v72);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)v111,
          (unsigned __int8)v110,
          **((_QWORD **)SpinLock + 4),
          *((unsigned __int16 *)SpinLock + 58));
        v79 = SOCKADDR_SIZE(v109);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_COMPLETE_V1,
          (unsigned int)&WatchdogInformation,
          v79,
          v80,
          v78,
          v76,
          0,
          v73,
          0,
          (char)SpinLock,
          v77);
      }
    }
    if ( (unsigned int)dword_140229480 > 4 && (byte_140229490 & 1) != 0 && (qword_140229498 & 1) == qword_140229498 )
    {
      v113 = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
      v49 = (struct _KTHREAD *)*((_QWORD *)v2 + 11);
      v139 = (PKSPIN_LOCK *)&v113;
      v140 = 8LL;
      if ( v49 )
        ThreadId = (unsigned int)PsGetThreadId(v49);
      else
        ThreadId = 0;
      v51 = (_QWORD *)*((_QWORD *)SpinLock + 4);
      v52 = SpinLock[30];
      v53 = *((unsigned __int16 *)SpinLock + 58);
      v54 = *((_QWORD *)SpinLock + 3);
      SpinLocka = (PKSPIN_LOCK)ThreadId;
      v55 = v52 >> 3;
      p_SpinLocka = &SpinLocka;
      LOBYTE(v55) = v55 & 1;
      v142 = 8LL;
      v56 = InetFormatLocalSockAddrAtDispatchLevel(v54, v55, *v51, v53);
      v57 = *((_QWORD *)SpinLock + 3);
      v58 = 28;
      UserData = *((_WORD *)SpinLock + 59);
      v59 = *(_WORD *)(v57 + 24);
      v143 = v146;
      v60 = SpinLock[30];
      v61 = v59 == 23;
      v62 = *((_QWORD *)SpinLock + 4);
      v145 = v56;
      v63 = 28;
      if ( !v61 )
        v63 = 16;
      v144 = 2LL;
      v146[0] = v63;
      v146[1] = 0;
      v64 = v60 >> 3;
      LOBYTE(v64) = v64 & 1;
      v65 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v57 + 24),
              v64,
              1LL,
              *(_QWORD *)(v62 + 16),
              *(_DWORD *)(v62 + 8),
              UserData);
      v66 = *((_QWORD *)SpinLock + 3);
      WatchdogInformation.DpcTimeLimit = 184549376;
      *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 1LL;
      v67 = *(_WORD *)(v66 + 24);
      v149 = v65;
      v68 = *((_WORD *)SpinLock + 58);
      if ( v67 != 23 )
        v58 = 16;
      v147 = v150;
      LOWORD(v109) = __ROR2__(v68, 8);
      v151 = &v109;
      LOWORD(v111) = __ROR2__(*((_WORD *)SpinLock + 59), 8);
      v153 = &v111;
      WatchdogInformation.DpcTimeCount = 4;
      v133 = off_140229488;
      v148 = 2LL;
      v150[0] = v58;
      v150[1] = 0;
      v152 = 2LL;
      v154 = 2LL;
      v134 = *(unsigned __int16 *)off_140229488;
      v136 = &unk_1401F9327;
      v135 = 2;
      v137 = 88;
      v138 = 1;
      v110 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(
        RegHandle,
        (PCEVENT_DESCRIPTOR)&WatchdogInformation,
        0LL,
        0LL,
        0xAu,
        (PEVENT_DATA_DESCRIPTOR)&v133);
    }
    LOBYTE(v128) = 0;
    Argument2[1] = 0;
    v7 = SpinLock[30];
    v8 = (PKSPIN_LOCK)(SpinLock + 8);
    v117 = 5LL;
    v116 = 3;
    SpinLock[30] = v7 | 0x100000;
    *((_QWORD *)SpinLock + 69) = &v128;
    v9 = *((_QWORD *)SpinLock + 4);
    v10 = *((_WORD *)SpinLock + 59);
    v11 = *((_WORD *)SpinLock + 58);
    v12 = *(_DWORD *)(v9 + 8);
    v13 = *(_QWORD *)(v9 + 16);
    v14 = *(_QWORD *)v9;
    Argument2[0] = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
    v15 = *(__int64 **)(v14 + 16);
    v118 = *v15;
    v119 = v13;
    v120 = v11;
    v121 = v10;
    LODWORD(v9) = *((_DWORD *)v15 + 2);
    v123 = v12;
    v16 = *(_QWORD *)(v14 + 8);
    v122 = v9;
    v124 = *(_DWORD *)(v16 + 8);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( (SpinLock[32] & 0x100) == 0 )
  {
    v17 = *((_WORD *)SpinLock + 59);
    v18 = *((_BYTE *)SpinLock + 798);
    v19 = *v8;
    LOBYTE(v109) = (SpinLock[199] & 0xE0) < 0x40;
    LOBYTE(v111) = (v18 & 0x20) != 0;
    SpinLocka = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 113);
    if ( a2 >= 0 )
    {
      v20 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v21 = *v20;
      v22 = **v20;
      if ( v22 == 1 )
      {
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        DpcTimeCount = WatchdogInformation.DpcTimeCount;
        v24 = v21 + 8;
      }
      else if ( v22 )
      {
        v81 = v22 - 2;
        if ( v81 )
        {
          if ( v81 != 1 )
          {
LABEL_12:
            UserDataCount = v17;
            v25 = SpinLocka;
            v110 = WfpAleAuthorizeConnectComplete(
                     SpinLocka,
                     UserDataCount,
                     *(_DWORD *)(v19 + 8),
                     (__int64)&v109,
                     (__int64)&v111,
                     (__int64)&v108);
            v26 = v110;
            v27 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            v28 = *v27;
            v29 = **v27;
            if ( v29 == 1 )
            {
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              KeQueryDpcWatchdogInformation(&WatchdogInformation);
              v30 = WatchdogInformation.DpcTimeCount;
              v31 = v28 + 8;
            }
            else
            {
              v44 = v29 - 2;
              if ( v44 )
              {
                if ( v44 != 1 )
                  goto LABEL_15;
                --v28[26];
                v31 = v28 + 14;
                v30 = MEMORY[0xFFFFF78000000008];
                if ( !v28[26] )
                  *v28 = 0;
              }
              else
              {
                v31 = v28 + 4;
                v30 = MEMORY[0xFFFFF78000000008];
              }
            }
            v31[2] += v30 - *v31;
LABEL_15:
            if ( dword_140229424 && (byte_1402339CC & 8) != 0 )
            {
              v130[1] = 0LL;
              v130[0] = SpinLock;
              McTemplateK0ppqqq_EtwWriteTransfer(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &INET_INSPECT,
                v130,
                SpinLock,
                v25,
                13,
                v26 >= 0,
                v26);
            }
            goto LABEL_18;
          }
          ++v21[26];
          v24 = v21 + 14;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
        }
        else
        {
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          v24 = v21 + 4;
        }
      }
      else
      {
        *v21 = 3;
        v24 = v21 + 14;
        *(_OWORD *)(v21 + 14) = 0LL;
        *(_OWORD *)(v21 + 18) = 0LL;
        *(_OWORD *)(v21 + 22) = 0LL;
        *(_OWORD *)(v21 + 2) = 0LL;
        *(_OWORD *)(v21 + 6) = 0LL;
        *(_OWORD *)(v21 + 10) = 0LL;
        v21[26] = 1;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
      }
      *v24 = DpcTimeCount;
      goto LABEL_12;
    }
LABEL_35:
    v26 = a2;
    v32 = a2;
    goto LABEL_36;
  }
  v26 = 0;
  v45 = BYTE1(SpinLock[202]) & 1;
  v110 = 0;
  LOBYTE(v108) = v45;
  if ( a2 < 0 )
    goto LABEL_35;
LABEL_18:
  if ( v26 < 0 )
  {
    if ( *((_QWORD *)SpinLock + 4) )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C1 & 8) != 0 )
      {
        if ( (SpinLock[30] & 8) != 0 )
        {
          v93 = 23;
          LODWORD(v109) = 1;
          v94 = 1;
        }
        else
        {
          v95 = *((_QWORD *)SpinLock + 3);
          v94 = 0;
          LODWORD(v109) = 0;
          v93 = *(_WORD *)(v95 + 24);
          v112 = v93;
        }
        v96 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
        v97 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
                v94,
                1LL,
                *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                *((_WORD *)SpinLock + 59));
        v98 = *((_QWORD *)SpinLock + 106);
        v99 = v97;
        v126 = SpinLock;
        v127 = 0LL;
        v100 = PsGetProcessStartKey(v98);
        v101 = SOCKADDR_SIZE(v93);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 3),
          (unsigned __int8)v109,
          **((_QWORD **)SpinLock + 4),
          *((unsigned __int16 *)SpinLock + 58));
        v102 = SOCKADDR_SIZE(v112);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE_V1,
          (unsigned int)&v126,
          v102,
          v103,
          v101,
          v99,
          v110,
          v96,
          0,
          (char)SpinLock,
          v100);
        v26 = v110;
      }
    }
    else if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C1 & 8) != 0 )
    {
      v89 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
      v90 = *((_QWORD *)SpinLock + 106);
      v91 = v89;
      v127 = 0LL;
      v126 = SpinLock;
      v92 = PsGetProcessStartKey(v90);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE_V1,
        (unsigned int)&v126,
        0,
        0LL,
        0,
        0LL,
        v26,
        v91,
        0,
        (char)SpinLock,
        v92);
    }
  }
  TcpTraceConnectionEstablishment(SpinLock, 1548LL);
  v32 = v26;
LABEL_36:
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  SpinLock[202] ^= (SpinLock[202] ^ ((unsigned __int8)v108 << 8)) & 0x100;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64 (__fastcall **)()))v2)(
    *((_QWORD *)v2 + 1),
    v32,
    SpinLock,
    TcpTlProviderConnectDispatch);
  v47 = *((_WORD *)SpinLock + 64);
  if ( (v47 & 0x600) != 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C2 & 0x40) != 0 )
    {
      v104 = (v47 & 0x200) != 0;
      v131[1] = 0LL;
      v131[0] = SpinLock;
      v105 = L"normal-deferred";
      if ( !v104 )
        v105 = L"inspect-deferred";
      McTemplateK0pzqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v46,
        (unsigned int)v131,
        (_DWORD)SpinLock,
        (__int64)v105,
        *((_DWORD *)v2 + 86),
        0,
        *((_QWORD *)v2 + 42));
    }
    (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))v2 + 35))(*((_QWORD *)v2 + 37), v32, *((_QWORD *)v2 + 43));
  }
  ExFreePoolWithTag(v2, 0x52436354u);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( a2 >= 0 )
  {
    SpinLock[31] &= ~1u;
    TcpLeaveTcbDelivery(SpinLock, (PKSPIN_LOCK)SpinLock + 69);
  }
  if ( v26 < 0 && (SpinLock[31] & 2) == 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C1 & 4) != 0 )
    {
      v88 = *((_QWORD *)SpinLock + 3);
      v132[1] = 0LL;
      v132[0] = SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        (unsigned int)v132,
        (_DWORD)SpinLock,
        v26,
        *(_WORD *)(v88 + 24));
    }
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
