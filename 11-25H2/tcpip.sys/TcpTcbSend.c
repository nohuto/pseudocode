/*
 * XREFs of TcpTcbSend
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDisconnectTcb
 *     TcpEnqueueTcbSend
 *     TcpFlushDelay
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFastSendDatagramsOnPathAf
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqpqqp_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     McTemplateK0pxxx_EtwWriteTransfer
 *     McTemplateK0pzqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpBeginProbeTcbSend
 *     TcpBeginTcbSend
 *     TcpComputeTcbRcvWnd
 *     TcpGetPartitionFromKey
 *     TcpHeaderSizeForSynSend
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpQueryMicrosecondCount
 *     TcpQueryTimerTcb
 *     TcpStartTimerTcbInternal
 *     TcpTcbChangeFastopenState
 *     TcpTcbDelay
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpUpdatePathInfoTcb
 */

void __fastcall TcpTcbSend(PKSPIN_LOCK SpinLock, KIRQL a2, unsigned int a3, unsigned int a4)
{
  int v6; // ecx
  PKSPIN_LOCK v7; // r10
  int *v8; // r12
  int *v9; // r14
  const signed __int16 *v10; // r15
  PKSPIN_LOCK v11; // r11
  PKSPIN_LOCK v12; // r9
  __int64 v13; // rcx
  char v14; // si
  char v15; // al
  _DWORD *v16; // rdx
  int v17; // r8d
  unsigned __int8 v18; // r13
  _BYTE *v19; // rbx
  unsigned __int8 v20; // al
  int v21; // edx
  bool v22; // cl
  int v23; // ecx
  __int16 v24; // ax
  _DWORD *v25; // rax
  unsigned __int64 v26; // r14
  unsigned int v27; // r12d
  unsigned __int128 v28; // rax
  unsigned int v29; // ecx
  unsigned int v30; // r15d
  unsigned int v31; // r15d
  unsigned int v32; // esi
  int v33; // ebx
  __int64 v34; // rcx
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // r8
  unsigned int v37; // r13d
  int v38; // ecx
  _WORD *v39; // r14
  int v40; // eax
  int *v41; // r12
  PVOID v42; // r15
  __int64 v43; // rax
  __int16 v44; // r11
  __int64 v45; // r13
  int v46; // r8d
  char v47; // r9
  unsigned int v48; // r10d
  unsigned int v49; // r15d
  unsigned int v50; // edx
  unsigned int v51; // edx
  unsigned int v52; // r15d
  unsigned int v53; // ecx
  int v54; // r8d
  unsigned int v55; // ecx
  unsigned __int64 v56; // rcx
  unsigned int v57; // r8d
  unsigned int v58; // r9d
  unsigned int v59; // edx
  unsigned int v60; // ecx
  unsigned __int64 v61; // r12
  int v62; // eax
  int v63; // eax
  int v64; // ecx
  _WORD *v65; // rbx
  __int16 v66; // cx
  int v67; // eax
  __int64 v68; // rdx
  unsigned int v69; // r12d
  unsigned int v70; // ecx
  KSPIN_LOCK v71; // rax
  __int64 v72; // rsi
  int v73; // ebx
  __int64 v74; // r14
  __int64 v75; // rbx
  signed __int64 (__fastcall *v76)(unsigned int *); // rax
  signed __int64 v77; // rdx
  void (__fastcall *v78)(volatile signed __int64 *); // rax
  LOGICAL ShouldYieldProcessor; // eax
  KIRQL v80; // dl
  KSPIN_LOCK *v81; // rcx
  int v82; // edx
  __int16 v83; // ax
  int v84; // ebx
  __int64 v85; // rcx
  int v86; // ecx
  int v87; // ecx
  __int64 v88; // r8
  __int16 v89; // si
  char *PartitionFromKey; // r14
  PKSPIN_LOCK v91; // rbx
  int v92; // ecx
  int v93; // eax
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v95; // r8
  KSPIN_LOCK v96; // rdx
  int v97; // eax
  KSPIN_LOCK v98; // rcx
  int v99; // r10d
  int v100; // eax
  unsigned int v101; // r8d
  int TimerTcb; // eax
  __int16 v103; // si
  PKSPIN_LOCK v104; // rbx
  KSPIN_LOCK v105; // rbx
  int v106; // r9d
  KSPIN_LOCK v107; // r14
  unsigned __int8 (__fastcall *v108)(KSPIN_LOCK, _QWORD, int *); // rax
  int v109; // edx
  int v110; // ecx
  int v111; // eax
  __int64 v112; // [rsp+28h] [rbp-100h]
  __int64 v113; // [rsp+30h] [rbp-F8h]
  __int64 v114; // [rsp+38h] [rbp-F0h]
  __int64 v115; // [rsp+38h] [rbp-F0h]
  __int64 v116; // [rsp+40h] [rbp-E8h]
  __int64 v117; // [rsp+48h] [rbp-E0h]
  __int64 v118; // [rsp+50h] [rbp-D8h]
  __int64 v119; // [rsp+58h] [rbp-D0h]
  unsigned __int8 v120; // [rsp+A8h] [rbp-80h]
  unsigned __int8 v121; // [rsp+A9h] [rbp-7Fh]
  char v123; // [rsp+ABh] [rbp-7Dh] BYREF
  char v124[4]; // [rsp+ACh] [rbp-7Ch] BYREF
  PKSPIN_LOCK v125; // [rsp+B0h] [rbp-78h]
  __int16 v126[2]; // [rsp+B8h] [rbp-70h] BYREF
  unsigned int v127; // [rsp+BCh] [rbp-6Ch]
  unsigned int v128; // [rsp+C0h] [rbp-68h]
  int *v129; // [rsp+C8h] [rbp-60h]
  PKSPIN_LOCK v130; // [rsp+D0h] [rbp-58h]
  PKSPIN_LOCK v131; // [rsp+D8h] [rbp-50h]
  int v132; // [rsp+E0h] [rbp-48h] BYREF
  unsigned int v133; // [rsp+E4h] [rbp-44h]
  PKSPIN_LOCK v134; // [rsp+E8h] [rbp-40h]
  PKSPIN_LOCK v135; // [rsp+F0h] [rbp-38h]
  int v136; // [rsp+F8h] [rbp-30h]
  PVOID P; // [rsp+100h] [rbp-28h]
  PKSPIN_LOCK v138; // [rsp+108h] [rbp-20h]
  PKSPIN_LOCK v139; // [rsp+110h] [rbp-18h]
  char *v140; // [rsp+118h] [rbp-10h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp-8h] BYREF
  __int128 v142; // [rsp+138h] [rbp+10h] BYREF
  char v143; // [rsp+148h] [rbp+20h]
  unsigned __int128 v144; // [rsp+150h] [rbp+28h] BYREF
  unsigned __int128 v145; // [rsp+160h] [rbp+38h] BYREF
  unsigned __int128 v146; // [rsp+170h] [rbp+48h] BYREF
  unsigned __int128 v147; // [rsp+180h] [rbp+58h] BYREF
  unsigned __int128 v148; // [rsp+190h] [rbp+68h] BYREF
  unsigned __int128 v149; // [rsp+1A0h] [rbp+78h] BYREF
  unsigned __int128 v150; // [rsp+1B0h] [rbp+88h] BYREF
  unsigned __int128 v151; // [rsp+1C0h] [rbp+98h] BYREF
  GUID v152; // [rsp+1D0h] [rbp+A8h] BYREF

  v127 = a4;
  v128 = a3;
  v126[0] = 0;
  v123 = 0;
  P = 0LL;
  v6 = *((_DWORD *)SpinLock + 30);
  v124[0] = 0;
  v143 = 0;
  v142 = 0LL;
  if ( (v6 & 0x80000) != 0 || _bittest16((const signed __int16 *)SpinLock + 402, 0xAu) )
  {
    *((_DWORD *)SpinLock + 30) = v6 | 0x2000;
    TcpTcbDelay((__int64)SpinLock, a3);
    KeReleaseSpinLock(SpinLock, a2);
    return;
  }
  v7 = SpinLock + 56;
  v8 = (int *)SpinLock + 35;
  v9 = (int *)SpinLock + 35;
  v10 = (const signed __int16 *)(SpinLock + 16);
  v129 = (int *)SpinLock + 35;
  v11 = SpinLock + 17;
  v125 = SpinLock + 16;
  v130 = SpinLock + 17;
  v12 = SpinLock + 16;
  v139 = SpinLock + 17;
  v138 = SpinLock + 16;
  v140 = (char *)SpinLock + 140;
  v134 = SpinLock + 20;
  v131 = SpinLock + 56;
  v135 = SpinLock + 56;
  while ( 1 )
  {
    v13 = *((int *)SpinLock + 28);
    *((_DWORD *)SpinLock + 30) &= ~0x2000u;
    v14 = TcpThFlags[v13];
    v120 = v14;
    if ( (_DWORD)v13 == 3 )
    {
      v8 = v9;
      v110 = *v9 - *(_DWORD *)v11;
      v129 = v9;
      v130 = v11;
      if ( v110 <= 0 )
      {
        goto LABEL_8;
      }
      v14 &= ~2u;
      goto LABEL_7;
    }
    v10 = (const signed __int16 *)v12;
    v15 = *(_BYTE *)v12 & 0x1F;
    v125 = v12;
    if ( v15 == 12 )
    {
      v14 = 18;
      v125 = v12;
LABEL_7:
      v120 = v14;
    }
LABEL_8:
    v16 = (_DWORD *)SpinLock[4];
    v17 = *v8;
    v136 = *v8;
    v18 = (v14 & 1) + ((v14 & 2) != 0);
    v121 = v18;
    if ( v16[7] != *((_DWORD *)SpinLock + 46) || v16[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v16 + 8LL) + 20LL) )
    {
      v19 = (char *)SpinLock + 797;
LABEL_13:
      TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, (__int64)&v142, &v123);
      v21 = *v9;
      v12 = v138;
      v7 = v135;
      v11 = v139;
      goto LABEL_14;
    }
    v19 = (char *)SpinLock + 797;
    v20 = *((_BYTE *)SpinLock + 797);
    v21 = v17;
    v22 = (*(_BYTE *)v12 & 0x1F) == 0;
    v125 = v12;
    v10 = (const signed __int16 *)v12;
    if ( ((v20 >> 4) & v22 & 1) != 0 )
    {
      goto LABEL_13;
    }
LABEL_14:
    v23 = *((_DWORD *)SpinLock + 28);
    if ( v23 != 2 )
    {
      v24 = *(_WORD *)v12 & 0x1F;
      if ( v24 == 2 )
      {
        P = (PVOID)SpinLock[85];
        SpinLock[85] = 0LL;
      }
      else if ( v24 == 12 )
      {
        v25 = v130;
        goto LABEL_207;
      }
      if ( v23 != 3 )
      {
        v25 = v130;
LABEL_19:
        v26 = *v7 + v18;
        v131 = v7;
LABEL_20:
        v125 = v12;
        v10 = (const signed __int16 *)v12;
        goto LABEL_21;
      }
      v25 = v11;
      v130 = v11;
      if ( v21 != *(_DWORD *)v11 )
      {
        goto LABEL_19;
      }
LABEL_207:
      v26 = v18;
      goto LABEL_20;
    }
    v132 = 0;
    if ( (*v19 & 0x10) == 0 )
    {
      goto LABEL_128;
    }
    if ( (*v19 & 0x20) != 0 )
    {
      v108 = *(unsigned __int8 (__fastcall **)(KSPIN_LOCK, _QWORD, int *))(*(_QWORD *)(SpinLock[3] + 48) + 296LL);
      if ( !v108 )
      {
        goto LABEL_254;
      }
      if ( !v108(SpinLock[4], 0LL, &v132) )
      {
        if ( v132 == 1 )
        {
          v109 = 23;
          goto LABEL_252;
        }
LABEL_254:
        TcpTcbChangeFastopenState((__int64)SpinLock, 19);
LABEL_128:
        v26 = v18;
        v25 = v130;
        goto LABEL_21;
      }
    }
    P = &v142;
    if ( !v123 )
    {
      v109 = 4;
LABEL_252:
      TcpTcbChangeFastopenState((__int64)SpinLock, v109);
      goto LABEL_128;
    }
    v105 = *v135;
    v107 = *((_DWORD *)SpinLock + 44)
         - (unsigned int)(unsigned __int8)TcpHeaderSizeForSynSend(
                                            (*((_BYTE *)SpinLock + 795) & 2) != 0,
                                            (*((_BYTE *)SpinLock + 793) & 0x10) != 0,
                                            *((_BYTE *)SpinLock + 793) & 1,
                                            0,
                                            &v142)
         + 20;
    TcpTcbChangeFastopenState((__int64)SpinLock, v106 + 5);
    v131 = v135;
    if ( v105 <= v107 )
    {
      v107 = v105;
    }
    v26 = v18 + v107;
    v25 = v130;
LABEL_21:
    v27 = *v8 - *v25;
    if ( !_bittest16(v10, 0xDu) && (int)v27 > 0 )
    {
      v93 = *((_DWORD *)SpinLock + 36) - *v25;
      v131 = SpinLock + 56;
      if ( SpinLock[56] > (unsigned int)(v93 - 1) )
      {
        --v27;
      }
    }
    *((_QWORD *)&v28 + 1) = SpinLock + 20;
    v29 = *((_DWORD *)SpinLock + 40);
    if ( (SpinLock[15] & 0x40000) == 0 || (v134 = SpinLock + 20, v29) )
    {
      v30 = v29;
      if ( v29 >= *((_DWORD *)SpinLock + 49) )
      {
        v30 = *((_DWORD *)SpinLock + 49);
      }
      v126[0] = 0;
      if ( v27 > v30 || (v31 = v30 - v27) == 0 )
      {
        v45 = 0LL;
        if ( !v29 && (*((_DWORD *)SpinLock + 31) & 0x20) == 0 )
        {
          TcpBeginProbeTcbSend((__int64)SpinLock);
        }
        goto LABEL_91;
      }
    }
    else
    {
      v134 = SpinLock + 20;
      v126[0] = 0;
      v31 = 1;
    }
    if ( v27 > v26 )
    {
      v32 = 0;
      v133 = 0;
    }
    else
    {
      v32 = v26 - v27;
      if ( v26 - v27 > 0xFFFFFFFF )
      {
        v32 = -1;
      }
      v133 = v32;
      if ( v32 > v31 )
      {
        v32 = v31;
      }
    }
    if ( (*((_BYTE *)SpinLock + 798) & 7) == 4 )
    {
      LODWORD(v28) = TcpQueryMicrosecondCount(v128, *((_DWORD *)qword_14022D690 + 16 * (unsigned __int64)v128) == 0);
      v33 = v28;
      v34 = *((unsigned int *)SpinLock + 126);
      if ( (SpinLock[15] & 0x8000000) != 0 )
      {
        v35 = v34 * (unsigned int)(v28 - *((_DWORD *)SpinLock + 127));
        v28 = v35 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
        v36 = v35 / 0x3E8;
        v37 = v36;
        if ( !*((_WORD *)SpinLock + 406) )
        {
          v38 = 5000;
          if ( *((_DWORD *)SpinLock + 44) < 0x1388u )
          {
            v38 = *((_DWORD *)SpinLock + 44);
          }
          if ( (unsigned int)v36 < 4 * v38 )
          {
            if ( (unsigned int)v36 >= v32 )
            {
LABEL_42:
              v18 = v121;
              if ( v32 )
              {
                *((_DWORD *)SpinLock + 30) |= 0x8000000u;
                *((_DWORD *)SpinLock + 127) = v33;
              }
              goto LABEL_44;
            }
            v37 = 0;
          }
        }
      }
      else
      {
        LODWORD(v36) = 16 * v34;
        v37 = 16 * v34;
      }
      if ( v32 > v37 )
      {
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
        {
          v144 = 0LL;
          if ( (unk_1402338A2 & 0x40) != 0 )
          {
            LODWORD(v119) = v32;
            LODWORD(v118) = v36;
            LODWORD(v117) = v37;
            LODWORD(v116) = v27;
            v134 = SpinLock + 20;
            LODWORD(v114) = v26;
            LODWORD(v113) = *((_DWORD *)SpinLock + 40);
            LODWORD(v112) = *((_DWORD *)SpinLock + 49);
            v144 = (unsigned __int64)SpinLock;
            McTemplateK0pqqqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_PACING_SEND_V1,
              (const GUID *)&v144,
              SpinLock,
              v112,
              v113,
              v114,
              v116,
              v117,
              v118,
              v119);
          }
        }
        v32 = v37;
        if ( !*((_DWORD *)SpinLock + 300) )
        {
          TcpStartTimerTcbInternal((__int64)SpinLock, 5, 16, v127, v128, 5);
        }
      }
      goto LABEL_42;
    }
LABEL_44:
    if ( v133 > v31 )
    {
      v18 -= v120 & 1;
      v121 = v18;
    }
    if ( !v32 )
    {
      v45 = 0LL;
LABEL_90:
      v14 = v120;
LABEL_91:
      v65 = v125;
      goto LABEL_92;
    }
    if ( v32 >= *((_DWORD *)SpinLock + 44)
      || !SpinLock[59]
      || v32 >= SpinLock[60]
      || (v85 = *((unsigned int *)SpinLock + 41), v32 >= *((_DWORD *)SpinLock + 41) >> 1)
      || (SpinLock[15] & 0x40000) != 0 )
    {
      v39 = v125;
      if ( *((int *)SpinLock + 28) < 4 && (*(_BYTE *)v125 & 0x1F) != 0xD )
      {
        goto LABEL_54;
      }
      v40 = *((_DWORD *)SpinLock + 31);
      *((_WORD *)SpinLock + 407) = 0;
      if ( ((v40 & 0x10) == 0 || !*(_BYTE *)(SpinLock[117] + 34)) && (SpinLock[101] & 0xA0) == 0 )
      {
        *((_DWORD *)SpinLock + 296) = 0;
        if ( !dword_140229424 )
        {
          goto LABEL_54;
        }
        if ( !TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0 )
        {
          v146 = 0LL;
          if ( (unk_1402338A2 & 8) != 0 )
          {
            LODWORD(v113) = 0;
            LODWORD(v112) = 7;
            v146 = (unsigned __int64)SpinLock;
            McTemplateK0pqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_TCB_STOP_TIMER,
              (const GUID *)&v146,
              SpinLock,
              v112,
              v113);
          }
        }
      }
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v41 = v129;
        v147 = 0LL;
        if ( (unk_1402338A2 & 0x40) != 0 )
        {
          v147 = (unsigned __int64)SpinLock;
          McTemplateK0pzqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            *((__int64 *)&v28 + 1),
            (const GUID *)&v147,
            SpinLock);
        }
      }
      else
      {
LABEL_54:
        v41 = v129;
      }
      v42 = P;
      v43 = TcpBeginTcbSend(
              (unsigned __int64)SpinLock,
              0LL,
              v32 - v18,
              v120,
              (__int64)v126,
              v124,
              v128,
              v127,
              (__int64)P,
              0LL);
      v44 = *v39;
      v45 = v43;
      if ( (*v39 & 0x1F) == 2 )
      {
        ExFreePoolWithTag(v42, 'CFcT');
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
        {
          v148 = 0LL;
          if ( unk_1402338A2 < 0 )
          {
            LODWORD(v113) = 3;
            v111 = *v39 & 0x1F;
            v148 = (unsigned __int64)SpinLock;
            LODWORD(v112) = v111;
            McTemplateK0pqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FASTOPEN_STATE_CHANGE,
              (const GUID *)&v148,
              SpinLock,
              v112,
              v113);
          }
        }
        v83 = *v39 & 0xFFE0 | 3;
        *v39 = v83;
        v44 = v83;
      }
      if ( *((_DWORD *)SpinLock + 295) )
      {
        goto LABEL_90;
      }
      v46 = *((_DWORD *)SpinLock + 28);
      v47 = *((_BYTE *)SpinLock + 752);
      v48 = *v41 - *(_DWORD *)v130;
      if ( v46 < 4 )
      {
        v52 = *((unsigned __int16 *)SpinLock + 390) << v47;
      }
      else
      {
        v49 = *((unsigned __int16 *)SpinLock + 389);
        v50 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
        if ( v49 <= v50 )
        {
          v49 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
        }
        v51 = v50 + 56;
        v52 = v49 << v47;
        if ( v51 > v52 )
        {
          v52 = v51;
        }
      }
      v53 = *((_DWORD *)SpinLock + 193);
      if ( v53 - 1 > 0xFFFFFFFD || (v82 = *((_DWORD *)SpinLock + 187), v53 >= v82 + v52) )
      {
        if ( v46 < 4 && *((_WORD *)SpinLock + 390) == 1000 && *((_BYTE *)SpinLock + 789) == 4 )
        {
          v92 = *((_DWORD *)SpinLock + 187);
          if ( v92 + v52 > 0x5208 )
          {
            v52 = 21000 - v92;
          }
        }
      }
      else
      {
        v52 = v53 - v82;
      }
      if ( v52 > 0xEA60 )
      {
        v52 = 60000;
      }
      if ( (((v44 & 0x80) == 0) & (*((_BYTE *)SpinLock + 797) >> 3)) == 0 )
      {
        goto LABEL_140;
      }
      v54 = *v41;
      if ( *v41 != *((_DWORD *)SpinLock + 36)
        || (*((_DWORD *)SpinLock + 31) & 0xC0000) == 0x40000
        || v47
        || *((int *)SpinLock + 28) < 4 )
      {
        goto LABEL_140;
      }
      v55 = *((_DWORD *)SpinLock + 40);
      v134 = SpinLock + 20;
      if ( v55 >= *((_DWORD *)SpinLock + 49) )
      {
        v55 = *((_DWORD *)SpinLock + 49);
      }
      if ( v55 <= v48 )
      {
LABEL_78:
        v57 = v54 - *(_DWORD *)v130;
        v58 = *((_DWORD *)SpinLock + 44);
        v59 = (*((_DWORD *)SpinLock + 178) >> 3) / 0x3E8u;
        if ( v57 > v58 )
        {
          v60 = 2 * v59 + 2;
        }
        else
        {
          v60 = (*((_DWORD *)SpinLock + 178) >> 3) / 0x3E8u + (*((_DWORD *)SpinLock + 178) >> 3) / 0x7D0u + 200;
        }
        if ( v52 >= v60 )
        {
          if ( v57 > v58 )
          {
            v52 = 2 * v59 + 2;
          }
          else
          {
            v52 = (*((_DWORD *)SpinLock + 178) >> 3) / 0x3E8u + (*((_DWORD *)SpinLock + 178) >> 3) / 0x7D0u + 200;
          }
        }
        *v39 = v44 & 0xFF9F | 0x20;
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
        {
          v149 = 0LL;
          if ( unk_1402338A2 < 0 )
          {
            v149 = (unsigned __int64)SpinLock;
            LODWORD(v112) = 1;
            McTemplateK0pq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_TAIL_LOSS_PROBE_EVENT,
              (const GUID *)&v149,
              SpinLock,
              v112);
          }
        }
      }
      else
      {
        v56 = SpinLock[56];
        v131 = SpinLock + 56;
        if ( v56 && v56 <= v48 )
        {
          v54 = *((_DWORD *)SpinLock + 35);
          goto LABEL_78;
        }
LABEL_140:
        *v39 = v44 & 0xFF9F;
      }
      *((_DWORD *)SpinLock + 187) += v52;
      v61 = SpinLock[8];
      v62 = *((_DWORD *)SpinLock + 30);
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (v62 & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v63 = v52 + v127;
      if ( v52 + v127 != *((_DWORD *)SpinLock + 295) )
      {
        if ( !v63 )
        {
          v63 = 1;
        }
        *((_DWORD *)SpinLock + 295) = v63;
        v64 = *((_DWORD *)SpinLock + 294);
        if ( !v64 || v63 - v64 < 0 )
        {
          v89 = PartitionCount;
          PartitionFromKey = TcpGetPartitionFromKey(v61);
          v91 = *(PKSPIN_LOCK *)PartitionFromKey;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
          while ( *((_DWORD *)v91 + 2) )
          {
            ;
          }
          if ( v89 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v103 = PartitionCount;
              PartitionFromKey = TcpGetPartitionFromKey(v61);
              v104 = *(PKSPIN_LOCK *)PartitionFromKey;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
              while ( *((_DWORD *)v104 + 2) )
              {
                ;
              }
            }
            while ( v103 != PartitionCount );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
          {
            RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), v127);
          }
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                  *((_QWORD *)PartitionFromKey + 8),
                                  (__int64)(SpinLock + 145)) )
          {
            TcpPartitionUpdateNextExpirationTick((__int64)PartitionFromKey, *((_DWORD *)SpinLock + 294));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
      }
      if ( (unk_1402338A2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        *(_QWORD *)&v152.Data1 = SpinLock;
        *(_QWORD *)v152.Data4 = 0LL;
        LODWORD(v115) = v128;
        LODWORD(v113) = v52;
        LODWORD(v112) = 0;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)TimerTable + 240 * v128,
          &v152,
          SpinLock,
          v112,
          v113,
          v115,
          *((_QWORD *)TimerTable + 30 * v128 + 3),
          *((_QWORD *)TimerTable + 30 * v128 + 2));
      }
      goto LABEL_90;
    }
    v65 = v125;
    v45 = 0LL;
    if ( *((int *)SpinLock + 28) >= 4 || (*(_BYTE *)v125 & 0x1F) == 0xD )
    {
      *((_WORD *)SpinLock + 407) = 1;
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v145 = 0LL;
        if ( (unk_1402338A3 & 2) != 0 )
        {
          v96 = SpinLock[3];
          LODWORD(v116) = *((_DWORD *)SpinLock + 49);
          LODWORD(v114) = *((_DWORD *)SpinLock + 112);
          v145 = (unsigned __int64)SpinLock;
          v97 = *(_DWORD *)(v96 + 176);
          v131 = SpinLock + 56;
          LODWORD(v112) = v97;
          McTemplateK0pqpqqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SWS_AVOIDANCE_BEGIN,
            (const GUID *)&v145,
            SpinLock,
            v112,
            v32,
            v114,
            v116,
            v85);
        }
      }
      v86 = *((_DWORD *)SpinLock + 296);
      if ( !v86 )
      {
        goto LABEL_234;
      }
      v87 = v86 - v127;
      if ( v87 < 0 )
      {
        v87 = 0;
      }
      if ( v87 > *(_DWORD *)(SpinLock[3] + 176) )
      {
LABEL_234:
        TcpStartTimerTcbInternal((__int64)SpinLock, 129, *(_DWORD *)(SpinLock[3] + 176), v127, v128, 7);
      }
    }
    v14 = v120;
LABEL_92:
    v66 = *v65;
    if ( (*v65 & 0x1F) == 1 )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v150 = 0LL;
        if ( unk_1402338A2 < 0 )
        {
          LODWORD(v113) = 13;
          LODWORD(v112) = v66 & 0x1F;
          v150 = (unsigned __int64)SpinLock;
          McTemplateK0pqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FASTOPEN_STATE_CHANGE,
            (const GUID *)&v150,
            SpinLock,
            v112,
            v113);
        }
      }
      *v65 = *v65 & 0xFFE0 | 0xD;
    }
    v67 = *((_DWORD *)SpinLock + 30);
    if ( (v67 & 0x40000) != 0 )
    {
      *((_DWORD *)SpinLock + 30) = v67 & 0xFFFBFFFF;
      if ( (*((_DWORD *)SpinLock + 31) & 0x20) != 0 )
      {
        ++*((_BYTE *)SpinLock + 752);
      }
    }
    if ( (v14 & 1) != 0 )
    {
      v98 = SpinLock[85];
      v99 = *(_DWORD *)(v98 + 32);
      if ( v99 )
      {
        v100 = *((_DWORD *)SpinLock + 202);
        if ( (v100 & 0x80u) == 0 )
        {
          v101 = v127;
          *((_DWORD *)SpinLock + 202) = v100 | 0x80;
          *(_DWORD *)(v98 + 36) = v101 + v99;
          if ( !*((_DWORD *)SpinLock + 296)
            || (TimerTcb = TcpQueryTimerTcb((__int64)SpinLock, 129, v101), TimerTcb > v99) )
          {
            TcpStartTimerTcbInternal((__int64)SpinLock, 129, v99, v101, v128, 6);
          }
        }
      }
    }
    v68 = *((unsigned int *)SpinLock + 49);
    v69 = *v129 - v136;
    v70 = *(_DWORD *)v134;
    if ( *(int *)v134 < 0 )
    {
      v70 = 0;
    }
    if ( (int)v68 < 0 )
    {
      v68 = 0LL;
    }
    else if ( v70 < (unsigned int)v68 )
    {
      v71 = v70;
      goto LABEL_104;
    }
    v71 = (unsigned int)v68;
LABEL_104:
    if ( *v131 >= v71 )
    {
      if ( (unsigned int)v68 >= v70 )
      {
        v72 = 52LL;
        v73 = 1;
        v74 = 51LL;
      }
      else
      {
        v72 = 54LL;
        v73 = 2;
        v74 = 53LL;
      }
    }
    else
    {
      v72 = 50LL;
      v73 = 0;
      v74 = 49LL;
    }
    if ( *((_DWORD *)SpinLock + 125) != v73 )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
      v68 = (MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v95 = MicrosecondCount / 0x3E8;
      if ( *((_DWORD *)SpinLock + 125) != 3 )
      {
        HIDWORD(SpinLock[2 * *((int *)SpinLock + 125) + 49]) += v95 - *((_DWORD *)SpinLock + 110);
      }
      ++LODWORD(SpinLock[v74]);
      *((_DWORD *)SpinLock + 110) = v95;
      *((_DWORD *)SpinLock + 125) = v73;
    }
    SpinLock[v72] += (int)(v69 + v121);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v151 = 0LL;
      if ( (unk_1402338A2 & 0x40) != 0 )
      {
        v151 = (unsigned __int64)SpinLock;
        McTemplateK0pxxx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v68,
          (const GUID *)&v151,
          SpinLock,
          SpinLock[50],
          SpinLock[52],
          SpinLock[54]);
      }
    }
    if ( !v45 )
    {
      break;
    }
    v75 = SpinLock[115];
    if ( v75 )
    {
      v76 = *(signed __int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(SpinLock[3] + 48) + 120LL);
      if ( v76 == IpNlpReferenceNextHop )
      {
        if ( *(_DWORD *)v75 == 1634496585 )
        {
          v88 = *(_QWORD *)(v75 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v88
                                            + (unsigned int)(*(_DWORD *)(v88 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v88 + 20)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v88 + 24), 2uLL);
          }
        }
        else if ( *(_DWORD *)v75 == 1701736521 )
        {
          v77 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v75 + 96), 2uLL) + 2;
          if ( v77 - 2 < 1 )
          {
            __fastfail(0xEu);
          }
          if ( (v77 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v77 & 1) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v75 + 8) + 316LL));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v75 + 8) + 344LL) + 88LL));
          }
        }
      }
      else
      {
        v76((unsigned int *)SpinLock[115]);
      }
    }
    *((_DWORD *)SpinLock + 30) |= 0x80000u;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    InetFastSendDatagramsOnPathAf(
      SpinLock[3],
      v45,
      0LL,
      0,
      SpinLock[114],
      SpinLock[4],
      v75,
      6,
      (PKSPIN_LOCK)SpinLock[113],
      (unsigned __int16 *)SpinLock + 58,
      (unsigned __int8)v124[0],
      16,
      v126[0] & 2,
      *((unsigned __int16 *)SpinLock + 406),
      *((_WORD *)SpinLock + 91),
      *((_DWORD *)SpinLock + 111),
      1u,
      0,
      SpinLock[106],
      v69);
    if ( v75 )
    {
      v78 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(SpinLock[3] + 48) + 128LL);
      if ( v78 == IpNlpDereferenceNextHop )
      {
        if ( *(_DWORD *)v75 == 1634496585 )
        {
          IppDereferenceLocalAddress(v75);
        }
        else if ( *(_DWORD *)v75 == 1701736521 )
        {
          IppDereferenceNeighbor((volatile signed __int64 *)v75);
        }
      }
      else
      {
        v78((volatile signed __int64 *)v75);
      }
    }
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    *((_DWORD *)SpinLock + 30) &= ~0x80000u;
    if ( (((*((_BYTE *)SpinLock + 124) & 2) == 0) & _bittest((const signed __int32 *)SpinLock + 30, 0xDu)) != 0 )
    {
      ShouldYieldProcessor = KeShouldYieldProcessor();
      v10 = (const signed __int16 *)v125;
      v12 = v138;
      v8 = v129;
      v7 = v135;
      v11 = v139;
      v9 = (int *)v140;
      if ( !ShouldYieldProcessor )
      {
        continue;
      }
    }
    v80 = a2;
    v81 = SpinLock;
    goto LABEL_126;
  }
  if ( (SpinLock[15] & 0x1000) != 0 )
  {
    goto LABEL_145;
  }
  if ( (SpinLock[15] & 0x3400) != 0x400
    || (v84 = *((_DWORD *)SpinLock + 136), v84 == (unsigned int)TcpComputeTcbRcvWnd((__int64)SpinLock)) )
  {
    v81 = SpinLock;
    if ( (SpinLock[15] & 0x4000) != 0 )
    {
      TcpTcbKeepAliveSend(SpinLock, 0LL);
      KeLowerIrql(a2);
      return;
    }
    v80 = a2;
LABEL_126:
    KeReleaseSpinLock(v81, v80);
    return;
  }
  *((_DWORD *)SpinLock + 30) |= 0x1000u;
LABEL_145:
  LOBYTE(v68) = 16;
  TcpTcbHeaderSend(SpinLock, v68, a2);
}
