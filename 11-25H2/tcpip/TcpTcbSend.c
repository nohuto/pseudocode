/*
 * XREFs of TcpTcbSend @ 0x14002F6C0
 * Callers:
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     TcpDisconnectTcb @ 0x1400852C8 (TcpDisconnectTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9710 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpFlushDelay @ 0x1400A9E30 (TcpFlushDelay.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x14002F684 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     McTemplateK0pxxx_EtwWriteTransfer @ 0x1400327F8 (McTemplateK0pxxx_EtwWriteTransfer.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1400A1C94 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     TcpBeginProbeTcbSend @ 0x1400A374C (TcpBeginProbeTcbSend.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6924 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpTcbHeaderSend @ 0x1400AA228 (TcpTcbHeaderSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAF04 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1400ABA5C (TcpTcbKeepAliveSend.c)
 *     TcpComputeTcbRcvWnd @ 0x1400AC2A0 (TcpComputeTcbRcvWnd.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400B0100 (TcpPartitionUpdateNextExpirationTick.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B58AC (McTemplateK0pq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1400B9D90 (TcpTcbChangeFastopenState.c)
 *     TcpHeaderSizeForSynSend @ 0x1400EFF30 (TcpHeaderSizeForSynSend.c)
 *     TcpQueryTimerTcb @ 0x1400F2530 (TcpQueryTimerTcb.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140101128 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x140105ED0 (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x140106FB4 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall TcpTcbSend(char *SpinLock, KIRQL a2, unsigned int a3, unsigned int a4)
{
  int v6; // ecx
  PKSPIN_LOCK v7; // r10
  unsigned int *v8; // r12
  unsigned int *v9; // r14
  const signed __int16 *v10; // r15
  PKSPIN_LOCK v11; // r11
  PKSPIN_LOCK v12; // r9
  __int64 v13; // rcx
  char v14; // si
  char v15; // al
  _DWORD *v16; // rdx
  __int64 v17; // r8
  unsigned __int8 v18; // r13
  _BYTE *v19; // rbx
  unsigned __int8 v20; // al
  unsigned int v21; // edx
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
  unsigned int v39; // ecx
  _WORD *v40; // r14
  int v41; // eax
  int *v42; // r12
  PVOID v43; // r15
  __int64 v44; // rax
  __int16 v45; // r11
  __int64 v46; // r13
  int v47; // r8d
  char v48; // r9
  unsigned int v49; // r10d
  unsigned int v50; // r15d
  unsigned int v51; // edx
  unsigned int v52; // edx
  unsigned int v53; // r15d
  unsigned int v54; // ecx
  int v55; // r8d
  unsigned int v56; // ecx
  unsigned __int64 v57; // rcx
  unsigned int v58; // r8d
  unsigned int v59; // r9d
  unsigned int v60; // edx
  unsigned int v61; // ecx
  KSPIN_LOCK v62; // r12
  int v63; // eax
  int v64; // eax
  int v65; // ecx
  _WORD *v66; // rbx
  __int16 v67; // cx
  int v68; // eax
  __int64 v69; // rdx
  unsigned int v70; // r12d
  __int64 v71; // rcx
  KSPIN_LOCK v72; // rax
  __int64 v73; // rsi
  int v74; // ebx
  __int64 v75; // r14
  __int64 v76; // rbx
  __int64 (__fastcall *v77)(); // rax
  signed __int64 v78; // rdx
  void (__fastcall *v79)(volatile signed __int64 *); // rax
  LOGICAL ShouldYieldProcessor; // eax
  KIRQL v81; // dl
  KSPIN_LOCK *v82; // rcx
  int v83; // edx
  __int16 v84; // ax
  int v85; // ebx
  unsigned int v86; // ecx
  int v87; // ecx
  int v88; // ecx
  __int64 v89; // r8
  __int16 v90; // si
  __int64 PartitionFromKey; // r14
  PKSPIN_LOCK v92; // rbx
  __int64 v93; // rdx
  int v94; // ecx
  int v95; // eax
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v97; // r8
  KSPIN_LOCK v98; // rdx
  int v99; // eax
  KSPIN_LOCK v100; // rcx
  int v101; // r10d
  int v102; // eax
  unsigned int v103; // r8d
  int TimerTcb; // eax
  __int16 v105; // si
  PKSPIN_LOCK v106; // rbx
  KSPIN_LOCK v107; // rbx
  unsigned __int8 v108; // al
  __int64 v109; // r9
  KSPIN_LOCK v110; // r14
  unsigned __int8 (__fastcall *v111)(_QWORD, _QWORD, int *); // rax
  __int64 v112; // rdx
  int v113; // ecx
  __int16 v114; // ax
  int v115; // [rsp+28h] [rbp-100h]
  int v116; // [rsp+28h] [rbp-100h]
  char v117; // [rsp+30h] [rbp-F8h]
  unsigned int v118; // [rsp+38h] [rbp-F0h]
  int v119; // [rsp+38h] [rbp-F0h]
  int v120; // [rsp+40h] [rbp-E8h]
  int v121; // [rsp+60h] [rbp-C8h]
  int v122; // [rsp+68h] [rbp-C0h]
  int v123; // [rsp+78h] [rbp-B0h]
  int v124; // [rsp+88h] [rbp-A0h]
  int v125; // [rsp+90h] [rbp-98h]
  unsigned __int8 v126; // [rsp+A8h] [rbp-80h]
  unsigned __int8 v127; // [rsp+A9h] [rbp-7Fh]
  char v129; // [rsp+ABh] [rbp-7Dh] BYREF
  char v130[4]; // [rsp+ACh] [rbp-7Ch] BYREF
  PKSPIN_LOCK v131; // [rsp+B0h] [rbp-78h]
  __int16 v132[2]; // [rsp+B8h] [rbp-70h] BYREF
  unsigned int v133; // [rsp+BCh] [rbp-6Ch]
  unsigned int v134; // [rsp+C0h] [rbp-68h]
  unsigned int *v135; // [rsp+C8h] [rbp-60h]
  PKSPIN_LOCK v136; // [rsp+D0h] [rbp-58h]
  PKSPIN_LOCK v137; // [rsp+D8h] [rbp-50h]
  int v138; // [rsp+E0h] [rbp-48h] BYREF
  unsigned int v139; // [rsp+E4h] [rbp-44h]
  PKSPIN_LOCK v140; // [rsp+E8h] [rbp-40h]
  PKSPIN_LOCK v141; // [rsp+F0h] [rbp-38h]
  int v142; // [rsp+F8h] [rbp-30h]
  PVOID P; // [rsp+100h] [rbp-28h]
  PKSPIN_LOCK v144; // [rsp+108h] [rbp-20h]
  PKSPIN_LOCK v145; // [rsp+110h] [rbp-18h]
  char *v146; // [rsp+118h] [rbp-10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp-8h] BYREF
  __int128 v148; // [rsp+138h] [rbp+10h] BYREF
  char v149; // [rsp+148h] [rbp+20h]
  __int128 v150; // [rsp+150h] [rbp+28h] BYREF
  __int128 v151; // [rsp+160h] [rbp+38h] BYREF
  __int128 v152; // [rsp+170h] [rbp+48h] BYREF
  __int128 v153; // [rsp+180h] [rbp+58h] BYREF
  __int128 v154; // [rsp+190h] [rbp+68h] BYREF
  __int128 v155; // [rsp+1A0h] [rbp+78h] BYREF
  __int128 v156; // [rsp+1B0h] [rbp+88h] BYREF
  __int128 v157; // [rsp+1C0h] [rbp+98h] BYREF
  _QWORD v158[2]; // [rsp+1D0h] [rbp+A8h] BYREF

  v133 = a4;
  v134 = a3;
  v132[0] = 0;
  v129 = 0;
  P = 0LL;
  v6 = *((_DWORD *)SpinLock + 30);
  v130[0] = 0;
  v149 = 0;
  v148 = 0LL;
  if ( (v6 & 0x80000) != 0 || _bittest16((const signed __int16 *)SpinLock + 402, 0xAu) )
  {
    *((_DWORD *)SpinLock + 30) = v6 | 0x2000;
    TcpTcbDelay((__int64)SpinLock, a3);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
    return;
  }
  v7 = (PKSPIN_LOCK)(SpinLock + 448);
  v8 = (unsigned int *)(SpinLock + 140);
  v9 = (unsigned int *)(SpinLock + 140);
  v10 = (const signed __int16 *)(SpinLock + 128);
  v135 = (unsigned int *)(SpinLock + 140);
  v11 = (PKSPIN_LOCK)(SpinLock + 136);
  v131 = (PKSPIN_LOCK)(SpinLock + 128);
  v136 = (PKSPIN_LOCK)(SpinLock + 136);
  v12 = (PKSPIN_LOCK)(SpinLock + 128);
  v145 = (PKSPIN_LOCK)(SpinLock + 136);
  v144 = (PKSPIN_LOCK)(SpinLock + 128);
  v146 = SpinLock + 140;
  v140 = (PKSPIN_LOCK)(SpinLock + 160);
  v137 = (PKSPIN_LOCK)(SpinLock + 448);
  v141 = (PKSPIN_LOCK)(SpinLock + 448);
  while ( 1 )
  {
    v13 = *((int *)SpinLock + 28);
    *((_DWORD *)SpinLock + 30) &= ~0x2000u;
    v14 = TcpThFlags[v13];
    v126 = v14;
    if ( (_DWORD)v13 == 3 )
    {
      v8 = v9;
      v113 = *v9 - *(_DWORD *)v11;
      v135 = v9;
      v136 = v11;
      if ( v113 <= 0 )
        goto LABEL_8;
      v14 &= ~2u;
      goto LABEL_7;
    }
    v10 = (const signed __int16 *)v12;
    v15 = *(_BYTE *)v12 & 0x1F;
    v131 = v12;
    if ( v15 == 12 )
    {
      v14 = 18;
      v131 = v12;
LABEL_7:
      v126 = v14;
    }
LABEL_8:
    v16 = (_DWORD *)*((_QWORD *)SpinLock + 4);
    v17 = *v8;
    v142 = *v8;
    v18 = (v14 & 1) + ((v14 & 2) != 0);
    v127 = v18;
    if ( v16[7] != *((_DWORD *)SpinLock + 46) || v16[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v16 + 8LL) + 20LL) )
    {
      v19 = SpinLock + 797;
LABEL_13:
      TcpUpdatePathInfoTcb(SpinLock, &v148, &v129);
      v21 = *v9;
      v12 = v144;
      v7 = v141;
      v11 = v145;
      goto LABEL_14;
    }
    v19 = SpinLock + 797;
    v20 = SpinLock[797];
    v21 = v17;
    v22 = (*(_BYTE *)v12 & 0x1F) == 0;
    v131 = v12;
    v10 = (const signed __int16 *)v12;
    if ( ((v20 >> 4) & v22 & 1) != 0 )
      goto LABEL_13;
LABEL_14:
    v23 = *((_DWORD *)SpinLock + 28);
    if ( v23 != 2 )
    {
      v24 = *(_WORD *)v12 & 0x1F;
      if ( v24 == 2 )
      {
        P = (PVOID)*((_QWORD *)SpinLock + 85);
        *((_QWORD *)SpinLock + 85) = 0LL;
      }
      else if ( v24 == 12 )
      {
        v25 = v136;
        goto LABEL_207;
      }
      if ( v23 != 3 )
      {
        v25 = v136;
LABEL_19:
        v26 = *v7 + v18;
        v137 = v7;
LABEL_20:
        v131 = v12;
        v10 = (const signed __int16 *)v12;
        goto LABEL_21;
      }
      v25 = v11;
      v136 = v11;
      if ( v21 != *(_DWORD *)v11 )
        goto LABEL_19;
LABEL_207:
      v26 = v18;
      goto LABEL_20;
    }
    v138 = 0;
    if ( (*v19 & 0x10) == 0 )
      goto LABEL_128;
    if ( (*v19 & 0x20) != 0 )
    {
      v12 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 4);
      v111 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL)
                                                                     + 296LL);
      if ( !v111 )
        goto LABEL_254;
      if ( !v111(*((_QWORD *)SpinLock + 4), 0LL, &v138) )
      {
        if ( v138 == 1 )
        {
          v112 = 23LL;
          goto LABEL_252;
        }
LABEL_254:
        TcpTcbChangeFastopenState(SpinLock, 19LL, v17, v12);
LABEL_128:
        v26 = v18;
        v25 = v136;
        goto LABEL_21;
      }
    }
    P = &v148;
    if ( !v129 )
    {
      v112 = 4LL;
LABEL_252:
      TcpTcbChangeFastopenState(SpinLock, v112, v17, v12);
      goto LABEL_128;
    }
    v107 = *v141;
    v108 = TcpHeaderSizeForSynSend(
             (SpinLock[795] & 2) != 0,
             (SpinLock[793] & 0x10) != 0,
             SpinLock[793] & 1,
             0,
             (__int64)&v148);
    v110 = *((_DWORD *)SpinLock + 44) - (unsigned int)v108 + 20;
    TcpTcbChangeFastopenState(SpinLock, (unsigned int)(v109 + 5), v108, v109);
    v137 = v141;
    if ( v107 <= v110 )
      v110 = v107;
    v26 = v18 + v110;
    v25 = v136;
LABEL_21:
    v27 = *v8 - *v25;
    if ( !_bittest16(v10, 0xDu) && (int)v27 > 0 )
    {
      v95 = *((_DWORD *)SpinLock + 36) - *v25;
      v137 = (PKSPIN_LOCK)(SpinLock + 448);
      if ( *((_QWORD *)SpinLock + 56) > (unsigned __int64)(unsigned int)(v95 - 1) )
        --v27;
    }
    *((_QWORD *)&v28 + 1) = SpinLock + 160;
    v29 = *((_DWORD *)SpinLock + 40);
    if ( (*((_DWORD *)SpinLock + 30) & 0x40000) == 0 || (v140 = (PKSPIN_LOCK)(SpinLock + 160), v29) )
    {
      v30 = v29;
      if ( v29 >= *((_DWORD *)SpinLock + 49) )
        v30 = *((_DWORD *)SpinLock + 49);
      v132[0] = 0;
      if ( v27 > v30 || (v31 = v30 - v27) == 0 )
      {
        v46 = 0LL;
        if ( !v29 && (*((_DWORD *)SpinLock + 31) & 0x20) == 0 )
          TcpBeginProbeTcbSend(SpinLock);
        goto LABEL_91;
      }
    }
    else
    {
      v140 = (PKSPIN_LOCK)(SpinLock + 160);
      v132[0] = 0;
      v31 = 1;
    }
    if ( v27 > v26 )
    {
      v32 = 0;
      v139 = 0;
    }
    else
    {
      v32 = v26 - v27;
      if ( v26 - v27 > 0xFFFFFFFF )
        v32 = -1;
      v139 = v32;
      if ( v32 > v31 )
        v32 = v31;
    }
    if ( (SpinLock[798] & 7) == 4 )
    {
      BYTE8(v28) = *((_DWORD *)qword_14022D690 + 16 * (unsigned __int64)v134) == 0;
      LODWORD(v28) = TcpQueryMicrosecondCount(v134, *((_QWORD *)&v28 + 1));
      v33 = v28;
      v34 = *((unsigned int *)SpinLock + 126);
      if ( (*((_DWORD *)SpinLock + 30) & 0x8000000) != 0 )
      {
        v35 = v34 * (unsigned int)(v28 - *((_DWORD *)SpinLock + 127));
        v28 = v35 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
        v36 = v35 / 0x3E8;
        v37 = v36;
        if ( !*((_WORD *)SpinLock + 406) )
        {
          v38 = 5000;
          if ( *((_DWORD *)SpinLock + 44) < 0x1388u )
            v38 = *((_DWORD *)SpinLock + 44);
          if ( (unsigned int)v36 < 4 * v38 )
          {
            if ( (unsigned int)v36 >= v32 )
            {
LABEL_42:
              v18 = v127;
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
        v39 = 16 * v34;
        LOBYTE(v36) = v39;
        v37 = v39;
      }
      if ( v32 > v37 )
      {
        if ( dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) )
        {
          v150 = 0LL;
          if ( (byte_1402338A2 & 0x40) != 0 )
          {
            v140 = (PKSPIN_LOCK)(SpinLock + 160);
            v117 = *((_DWORD *)SpinLock + 40);
            v116 = *((_DWORD *)SpinLock + 49);
            v150 = (unsigned __int64)SpinLock;
            McTemplateK0pqqqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_PACING_SEND_V1,
              (unsigned int)&v150,
              (_DWORD)SpinLock,
              v116,
              v117,
              v26,
              v27,
              v37,
              v36,
              v32);
          }
        }
        v32 = v37;
        if ( !*((_DWORD *)SpinLock + 300) )
          TcpStartTimerTcbInternal((__int64)SpinLock, 5, 16, v133, v134, 5);
      }
      goto LABEL_42;
    }
LABEL_44:
    if ( v139 > v31 )
    {
      v18 -= v126 & 1;
      v127 = v18;
    }
    if ( !v32 )
    {
      v46 = 0LL;
LABEL_90:
      v14 = v126;
LABEL_91:
      v66 = v131;
      goto LABEL_92;
    }
    if ( v32 >= *((_DWORD *)SpinLock + 44)
      || !*((_QWORD *)SpinLock + 59)
      || (unsigned __int64)v32 >= *((_QWORD *)SpinLock + 60)
      || (v86 = *((_DWORD *)SpinLock + 41), v32 >= v86 >> 1)
      || (*((_DWORD *)SpinLock + 30) & 0x40000) != 0 )
    {
      v40 = v131;
      if ( *((int *)SpinLock + 28) < 4 && (*(_BYTE *)v131 & 0x1F) != 0xD )
        goto LABEL_54;
      v41 = *((_DWORD *)SpinLock + 31);
      *((_WORD *)SpinLock + 407) = 0;
      if ( ((v41 & 0x10) == 0 || !*(_BYTE *)(*((_QWORD *)SpinLock + 117) + 34LL))
        && (*((_DWORD *)SpinLock + 202) & 0xA0) == 0 )
      {
        *((_DWORD *)SpinLock + 296) = 0;
        if ( !dword_140229424 )
          goto LABEL_54;
        if ( !TcpipTraceFiltersExist || SpinLock[804] < 0 )
        {
          v152 = 0LL;
          if ( (byte_1402338A2 & 8) != 0 )
          {
            v152 = (unsigned __int64)SpinLock;
            McTemplateK0pqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_STOP_TIMER,
              (unsigned int)&v152,
              (_DWORD)SpinLock,
              7,
              0);
          }
        }
      }
      if ( dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) )
      {
        v42 = (int *)v135;
        v153 = 0LL;
        if ( (byte_1402338A2 & 0x40) != 0 )
        {
          v118 = *v135;
          v153 = (unsigned __int64)SpinLock;
          McTemplateK0pzqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            DWORD2(v28),
            (unsigned int)&v153,
            (_DWORD)SpinLock,
            v115,
            v32,
            v118);
        }
      }
      else
      {
LABEL_54:
        v42 = (int *)v135;
      }
      v43 = P;
      v44 = TcpBeginTcbSend(
              (_DWORD)SpinLock,
              0,
              v32 - v18,
              v126,
              (__int64)v132,
              (__int64)v130,
              v134,
              v133,
              (__int64)P,
              0LL);
      v45 = *v40;
      v46 = v44;
      if ( (*v40 & 0x1F) == 2 )
      {
        ExFreePoolWithTag(v43, 0x43466354u);
        if ( dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) )
        {
          v154 = 0LL;
          if ( byte_1402338A2 < 0 )
          {
            v114 = *v40 & 0x1F;
            v154 = (unsigned __int64)SpinLock;
            McTemplateK0pqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_FASTOPEN_STATE_CHANGE,
              (unsigned int)&v154,
              (_DWORD)SpinLock,
              v114,
              3);
          }
        }
        v84 = *v40 & 0xFFE0 | 3;
        *v40 = v84;
        v45 = v84;
      }
      if ( *((_DWORD *)SpinLock + 295) )
        goto LABEL_90;
      v47 = *((_DWORD *)SpinLock + 28);
      v48 = SpinLock[752];
      v49 = *v42 - *(_DWORD *)v136;
      if ( v47 < 4 )
      {
        v53 = *((unsigned __int16 *)SpinLock + 390) << v48;
      }
      else
      {
        v50 = *((unsigned __int16 *)SpinLock + 389);
        v51 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
        if ( v50 <= v51 )
          v50 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
        v52 = v51 + 56;
        v53 = v50 << v48;
        if ( v52 > v53 )
          v53 = v52;
      }
      v54 = *((_DWORD *)SpinLock + 193);
      if ( v54 - 1 > 0xFFFFFFFD || (v83 = *((_DWORD *)SpinLock + 187), v54 >= v83 + v53) )
      {
        if ( v47 < 4 && *((_WORD *)SpinLock + 390) == 1000 && SpinLock[789] == 4 )
        {
          v94 = *((_DWORD *)SpinLock + 187);
          if ( v94 + v53 > 0x5208 )
            v53 = 21000 - v94;
        }
      }
      else
      {
        v53 = v54 - v83;
      }
      if ( v53 > 0xEA60 )
        v53 = 60000;
      if ( (((v45 & 0x80) == 0) & ((unsigned __int8)SpinLock[797] >> 3)) == 0 )
        goto LABEL_140;
      v55 = *v42;
      if ( *v42 != *((_DWORD *)SpinLock + 36)
        || (*((_DWORD *)SpinLock + 31) & 0xC0000) == 0x40000
        || v48
        || *((int *)SpinLock + 28) < 4 )
      {
        goto LABEL_140;
      }
      v56 = *((_DWORD *)SpinLock + 40);
      v140 = (PKSPIN_LOCK)(SpinLock + 160);
      if ( v56 >= *((_DWORD *)SpinLock + 49) )
        v56 = *((_DWORD *)SpinLock + 49);
      if ( v56 <= v49 )
      {
LABEL_78:
        v58 = v55 - *(_DWORD *)v136;
        v59 = *((_DWORD *)SpinLock + 44);
        v60 = (*((_DWORD *)SpinLock + 178) >> 3) / 0x3E8u;
        if ( v58 > v59 )
          v61 = 2 * v60 + 2;
        else
          v61 = (*((_DWORD *)SpinLock + 178) >> 3) / 0x3E8u + (*((_DWORD *)SpinLock + 178) >> 3) / 0x7D0u + 200;
        if ( v53 >= v61 )
        {
          if ( v58 > v59 )
            v53 = 2 * v60 + 2;
          else
            v53 = (*((_DWORD *)SpinLock + 178) >> 3) / 0x3E8u + (*((_DWORD *)SpinLock + 178) >> 3) / 0x7D0u + 200;
        }
        *v40 = v45 & 0xFF9F | 0x20;
        if ( dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) )
        {
          v155 = 0LL;
          if ( byte_1402338A2 < 0 )
          {
            v155 = (unsigned __int64)SpinLock;
            McTemplateK0pq_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_TAIL_LOSS_PROBE_EVENT,
              &v155,
              SpinLock,
              1);
          }
        }
      }
      else
      {
        v57 = *((_QWORD *)SpinLock + 56);
        v137 = (PKSPIN_LOCK)(SpinLock + 448);
        if ( v57 && v57 <= v49 )
        {
          v55 = *((_DWORD *)SpinLock + 35);
          goto LABEL_78;
        }
LABEL_140:
        *v40 = v45 & 0xFF9F;
      }
      *((_DWORD *)SpinLock + 187) += v53;
      v62 = *((_QWORD *)SpinLock + 8);
      v63 = *((_DWORD *)SpinLock + 30);
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (v63 & 4) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v64 = v53 + v133;
      if ( v53 + v133 != *((_DWORD *)SpinLock + 295) )
      {
        if ( !v64 )
          v64 = 1;
        *((_DWORD *)SpinLock + 295) = v64;
        v65 = *((_DWORD *)SpinLock + 294);
        if ( !v65 || v64 - v65 < 0 )
        {
          v90 = PartitionCount;
          PartitionFromKey = TcpGetPartitionFromKey(v62);
          v92 = *(PKSPIN_LOCK *)PartitionFromKey;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
          while ( *((_DWORD *)v92 + 2) )
            ;
          if ( v90 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v105 = PartitionCount;
              PartitionFromKey = TcpGetPartitionFromKey(v62);
              v106 = *(PKSPIN_LOCK *)PartitionFromKey;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
              while ( *((_DWORD *)v106 + 2) )
                ;
            }
            while ( v105 != PartitionCount );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(PartitionFromKey + 64), v93) )
            RtlResumeTimerWheel(*(_QWORD *)(PartitionFromKey + 64), v133);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                  *(_QWORD *)(PartitionFromKey + 64),
                                  SpinLock + 1160) )
            TcpPartitionUpdateNextExpirationTick(PartitionFromKey, *((unsigned int *)SpinLock + 294));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
      }
      if ( (byte_1402338A2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) )
      {
        v158[0] = SpinLock;
        v158[1] = 0LL;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (_DWORD)TimerTable + 240 * v134,
          (unsigned int)v158,
          (_DWORD)SpinLock,
          0,
          v53,
          v134,
          *((_QWORD *)TimerTable + 30 * v134 + 3),
          *((_QWORD *)TimerTable + 30 * v134 + 2));
      }
      goto LABEL_90;
    }
    v66 = v131;
    v46 = 0LL;
    if ( *((int *)SpinLock + 28) >= 4 || (*(_BYTE *)v131 & 0x1F) == 0xD )
    {
      *((_WORD *)SpinLock + 407) = 1;
      if ( dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) )
      {
        v151 = 0LL;
        if ( (byte_1402338A3 & 2) != 0 )
        {
          v98 = *((_QWORD *)SpinLock + 3);
          v120 = *((_DWORD *)SpinLock + 49);
          v119 = *((_DWORD *)SpinLock + 112);
          v151 = (unsigned __int64)SpinLock;
          v99 = *(_DWORD *)(v98 + 176);
          v137 = (PKSPIN_LOCK)(SpinLock + 448);
          McTemplateK0pqpqqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
            (unsigned int)&v151,
            (_DWORD)SpinLock,
            v99,
            v32,
            v119,
            v120,
            v86);
        }
      }
      v87 = *((_DWORD *)SpinLock + 296);
      if ( !v87 )
        goto LABEL_234;
      v88 = v87 - v133;
      if ( v88 < 0 )
        v88 = 0;
      if ( v88 > *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 176LL) )
LABEL_234:
        TcpStartTimerTcbInternal((__int64)SpinLock, 129, *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 176LL), v133, v134, 7);
    }
    v14 = v126;
LABEL_92:
    v67 = *v66;
    if ( (*v66 & 0x1F) == 1 )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) )
      {
        v156 = 0LL;
        if ( byte_1402338A2 < 0 )
        {
          v156 = (unsigned __int64)SpinLock;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_FASTOPEN_STATE_CHANGE,
            (unsigned int)&v156,
            (_DWORD)SpinLock,
            v67 & 0x1F,
            13);
        }
      }
      *v66 = *v66 & 0xFFE0 | 0xD;
    }
    v68 = *((_DWORD *)SpinLock + 30);
    if ( (v68 & 0x40000) != 0 )
    {
      *((_DWORD *)SpinLock + 30) = v68 & 0xFFFBFFFF;
      if ( (*((_DWORD *)SpinLock + 31) & 0x20) != 0 )
        ++SpinLock[752];
    }
    if ( (v14 & 1) != 0 )
    {
      v100 = *((_QWORD *)SpinLock + 85);
      v101 = *(_DWORD *)(v100 + 32);
      if ( v101 )
      {
        v102 = *((_DWORD *)SpinLock + 202);
        if ( (v102 & 0x80u) == 0 )
        {
          v103 = v133;
          *((_DWORD *)SpinLock + 202) = v102 | 0x80;
          *(_DWORD *)(v100 + 36) = v103 + v101;
          if ( !*((_DWORD *)SpinLock + 296) || (TimerTcb = TcpQueryTimerTcb(SpinLock, 129LL), TimerTcb > v101) )
            TcpStartTimerTcbInternal((__int64)SpinLock, 129, v101, v103, v134, 6);
        }
      }
    }
    LODWORD(v69) = *((_DWORD *)SpinLock + 49);
    v70 = *v135 - v142;
    v71 = *(unsigned int *)v140;
    if ( (int)v71 < 0 )
      v71 = 0LL;
    if ( (int)v69 < 0 )
    {
      LODWORD(v69) = 0;
    }
    else if ( (unsigned int)v71 < (unsigned int)v69 )
    {
      v72 = (unsigned int)v71;
      goto LABEL_104;
    }
    v72 = (unsigned int)v69;
LABEL_104:
    if ( *v137 >= v72 )
    {
      if ( (unsigned int)v69 >= (unsigned int)v71 )
      {
        v73 = 416LL;
        v74 = 1;
        v75 = 408LL;
      }
      else
      {
        v73 = 432LL;
        v74 = 2;
        v75 = 424LL;
      }
    }
    else
    {
      v73 = 400LL;
      v74 = 0;
      v75 = 392LL;
    }
    if ( *((_DWORD *)SpinLock + 125) != v74 )
    {
      LODWORD(v71) = HIDWORD(KeGetPcr()[1].LockArray);
      MicrosecondCount = TcpQueryMicrosecondCount(v71, 0LL);
      v69 = (MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v97 = MicrosecondCount / 0x3E8;
      if ( *((_DWORD *)SpinLock + 125) != 3 )
        *(_DWORD *)&SpinLock[16 * *((int *)SpinLock + 125) + 396] += v97 - *((_DWORD *)SpinLock + 110);
      ++*(_DWORD *)&SpinLock[v75];
      *((_DWORD *)SpinLock + 110) = v97;
      *((_DWORD *)SpinLock + 125) = v74;
    }
    *(_QWORD *)&SpinLock[v73] += (int)(v70 + v127);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) )
    {
      v157 = 0LL;
      if ( (byte_1402338A2 & 0x40) != 0 )
      {
        v157 = (unsigned __int64)SpinLock;
        McTemplateK0pxxx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v69,
          (unsigned int)&v157,
          (_DWORD)SpinLock,
          *((_QWORD *)SpinLock + 50),
          *((_QWORD *)SpinLock + 52),
          *((_QWORD *)SpinLock + 54));
      }
    }
    if ( !v46 )
      break;
    v76 = *((_QWORD *)SpinLock + 115);
    if ( v76 )
    {
      v77 = *(__int64 (__fastcall **)())(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 120LL);
      if ( v77 == IpNlpReferenceNextHop )
      {
        if ( *(_DWORD *)v76 == 1634496585 )
        {
          v89 = *(_QWORD *)(v76 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v89
                                            + (unsigned int)(*(_DWORD *)(v89 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v89 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v89 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v76 == 1701736521 )
        {
          v78 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v76 + 96), 2uLL) + 2;
          if ( v78 - 2 < 1 )
            __fastfail(0xEu);
          if ( (v78 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v78 & 1) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v76 + 8) + 316LL));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v76 + 8) + 344LL) + 88LL));
          }
        }
      }
      else
      {
        ((void (__fastcall *)(_QWORD))v77)(*((_QWORD *)SpinLock + 115));
      }
    }
    *((_DWORD *)SpinLock + 30) |= 0x80000u;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    LOBYTE(v125) = 0;
    LOBYTE(v124) = 1;
    LOWORD(v123) = *((_WORD *)SpinLock + 91);
    LOWORD(v122) = v132[0] & 2;
    LOWORD(v121) = 16;
    InetFastSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 3),
      v46,
      0LL,
      0LL,
      *((_QWORD *)SpinLock + 114),
      *((_QWORD *)SpinLock + 4),
      v76,
      6,
      *((_QWORD *)SpinLock + 113),
      SpinLock + 116,
      (unsigned __int8)v130[0],
      v121,
      v122,
      *((unsigned __int16 *)SpinLock + 406),
      v123,
      *((_DWORD *)SpinLock + 111),
      v124,
      v125,
      *((_QWORD *)SpinLock + 106),
      v70);
    if ( v76 )
    {
      v79 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 128LL);
      if ( v79 == IpNlpDereferenceNextHop )
      {
        if ( *(_DWORD *)v76 == 1634496585 )
        {
          IppDereferenceLocalAddress(v76);
        }
        else if ( *(_DWORD *)v76 == 1701736521 )
        {
          IppDereferenceNeighbor((volatile signed __int64 *)v76);
        }
      }
      else
      {
        v79((volatile signed __int64 *)v76);
      }
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    *((_DWORD *)SpinLock + 30) &= ~0x80000u;
    if ( (((SpinLock[124] & 2) == 0) & _bittest((const signed __int32 *)SpinLock + 30, 0xDu)) != 0 )
    {
      ShouldYieldProcessor = KeShouldYieldProcessor();
      v10 = (const signed __int16 *)v131;
      v12 = v144;
      v8 = v135;
      v7 = v141;
      v11 = v145;
      v9 = (unsigned int *)v146;
      if ( !ShouldYieldProcessor )
        continue;
    }
    v81 = a2;
    v82 = (KSPIN_LOCK *)SpinLock;
    goto LABEL_126;
  }
  if ( (*((_DWORD *)SpinLock + 30) & 0x1000) != 0 )
    goto LABEL_145;
  if ( (*((_DWORD *)SpinLock + 30) & 0x3400) != 0x400
    || (v85 = *((_DWORD *)SpinLock + 136), v85 == (unsigned int)TcpComputeTcbRcvWnd(SpinLock)) )
  {
    v82 = (KSPIN_LOCK *)SpinLock;
    if ( (*((_DWORD *)SpinLock + 30) & 0x4000) != 0 )
    {
      TcpTcbKeepAliveSend((PKSPIN_LOCK)SpinLock);
      KeLowerIrql(a2);
      return;
    }
    v81 = a2;
LABEL_126:
    KeReleaseSpinLock(v82, v81);
    return;
  }
  *((_DWORD *)SpinLock + 30) |= 0x1000u;
LABEL_145:
  TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock);
}
