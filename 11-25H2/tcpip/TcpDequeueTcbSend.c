/*
 * XREFs of TcpDequeueTcbSend @ 0x1400B2C70
 * Callers:
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x14002F684 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1400A1290 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6924 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     WPP_SF_qDD @ 0x1400A7384 (WPP_SF_qDD.c)
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     TcpTcbChangeCongestionState @ 0x1400AD3D8 (TcpTcbChangeCongestionState.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AFB00 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400B0100 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpBwUpdateEre @ 0x1400B2090 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1400B2A70 (TcpBwUpdateCwndEstimate.c)
 *     TcpSendTrackerAck @ 0x1400B45B0 (TcpSendTrackerAck.c)
 *     TcpComputeRtoTcbSend @ 0x1400B4F20 (TcpComputeRtoTcbSend.c)
 *     OlmQueryBindingHandleByTcb @ 0x1400B51D4 (OlmQueryBindingHandleByTcb.c)
 *     LedbatRttSample @ 0x1400B5230 (LedbatRttSample.c)
 *     TcpUpdateRtt @ 0x1400B5570 (TcpUpdateRtt.c)
 *     ChangeHystartState @ 0x1400B5740 (ChangeHystartState.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1400B581C (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1400B591C (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1400B9D90 (TcpTcbChangeFastopenState.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1400E5AF0 (NlppIsReachabilityInformationCurrent.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140101128 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     McTemplateK0pzqqq_EtwWriteTransfer @ 0x140105E0C (McTemplateK0pzqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqpxxxqqqqq_EtwWriteTransfer @ 0x140108FC0 (McTemplateK0pqqpxxxqqqqq_EtwWriteTransfer.c)
 *     TcpUpdateBacklogTcbSend @ 0x140109DF8 (TcpUpdateBacklogTcbSend.c)
 *     RLedbatInitialize @ 0x14011154C (RLedbatInitialize.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1401168E4 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x140120D5C (TcpExitBHModeDuetoAckRcved.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x14012200C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     McTemplateK0phqq_EtwWriteTransfer @ 0x1401327C0 (McTemplateK0phqq_EtwWriteTransfer.c)
 *     WPP_SF_qD @ 0x1401351E0 (WPP_SF_qD.c)
 *     Bbr2SetCongestionState @ 0x1401411DC (Bbr2SetCongestionState.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall TcpDequeueTcbSend(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        LARGE_INTEGER a8)
{
  char v8; // r14
  unsigned int v9; // ebx
  int v10; // r13d
  __int64 QuadPart; // r12
  __int16 v13; // dx
  __int64 v14; // r8
  int v15; // r15d
  BOOL v16; // eax
  unsigned int v17; // r15d
  __int64 v18; // rcx
  unsigned int LockArray_high; // ecx
  __int64 v20; // rdi
  __int64 v21; // rbx
  char *v22; // r14
  __int64 v23; // rbx
  int v24; // r8d
  unsigned __int8 v25; // r14
  char v26; // dl
  unsigned __int8 v27; // cl
  __int64 v28; // rax
  unsigned int v29; // eax
  __int16 v30; // ax
  __int64 v31; // rax
  __int64 v32; // rbx
  char *v33; // rdi
  __int64 v34; // rbx
  int v35; // eax
  signed int v36; // edx
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned int v39; // edi
  char v40; // r14
  unsigned int v41; // eax
  int v42; // eax
  signed int v43; // ecx
  __int16 v44; // ax
  __int16 v45; // ax
  __int64 v46; // rcx
  __int64 v47; // rbx
  unsigned int v48; // edx
  bool v49; // zf
  __int64 BindingHandleByTcb; // rax
  __int64 v51; // rdx
  __int64 v52; // rbx
  void (__fastcall *v53)(__int64, __int128 *, __int64, _QWORD); // rdi
  unsigned int v54; // r12d
  __int16 v55; // r13
  __int64 v56; // rbx
  __int64 *v57; // rax
  _DWORD *v58; // r14
  __int64 v59; // rax
  _DWORD **v60; // rcx
  _DWORD *v61; // r15
  struct _KPROCESS *v62; // rcx
  __int64 v63; // r8
  __int64 v64; // rcx
  __int128 *v65; // rdx
  unsigned int v66; // eax
  unsigned int v67; // eax
  unsigned int v68; // ebx
  int v69; // eax
  int v70; // eax
  __int64 v71; // rdx
  int v72; // ecx
  int v73; // ebx
  unsigned __int64 v74; // rdi
  int v75; // eax
  int v76; // ecx
  int v77; // ecx
  int v78; // eax
  int v79; // eax
  unsigned __int16 v80; // cx
  unsigned int v81; // r9d
  unsigned __int64 v82; // rcx
  unsigned int v83; // edx
  unsigned __int64 v84; // rdx
  unsigned __int64 v85; // kr00_8
  unsigned __int64 v86; // r12
  unsigned int v87; // eax
  unsigned int v88; // ecx
  void (__fastcall *v89)(__int64, __int128 *, __int64, _QWORD); // rdi
  unsigned int v90; // r13d
  __int64 v91; // rbx
  __int64 *v92; // rax
  _DWORD *v93; // r14
  __int64 v94; // rax
  _DWORD **v95; // rcx
  _DWORD *v96; // r12
  struct _KPROCESS *v97; // rcx
  __int64 v98; // rax
  int v99; // r10d
  char v100; // r11
  unsigned int v101; // r8d
  unsigned int v102; // ecx
  __int64 v103; // rcx
  unsigned int v104; // eax
  __int64 v105; // rcx
  unsigned int v106; // eax
  unsigned int v107; // ecx
  unsigned int v108; // edx
  int v109; // eax
  unsigned int v110; // ecx
  int v111; // ecx
  int v112; // edx
  __int16 v113; // r12
  char *PartitionFromKey; // r14
  PKSPIN_LOCK v115; // r15
  __int64 v116; // rdx
  LARGE_INTEGER v117; // rax
  LARGE_INTEGER v118; // r8
  unsigned __int64 v119; // rcx
  int v120; // eax
  DWORD v121; // eax
  __int64 v122; // rbx
  __int64 Pool2; // rax
  int v124; // r10d
  char v125; // cl
  unsigned int v126; // r8d
  int v127; // eax
  char v128; // al
  int v129; // ecx
  __int16 v130; // r12
  __int64 v131; // rdx
  PKSPIN_LOCK v132; // r15
  __int64 v133; // rcx
  int v134; // edx
  __int64 v135; // rdx
  __int64 v136; // [rsp+20h] [rbp-E0h]
  __int64 v137; // [rsp+20h] [rbp-E0h]
  char v138; // [rsp+20h] [rbp-E0h]
  int v139; // [rsp+20h] [rbp-E0h]
  int v140; // [rsp+20h] [rbp-E0h]
  __int64 v141; // [rsp+28h] [rbp-D8h]
  __int64 v142; // [rsp+28h] [rbp-D8h]
  char v143; // [rsp+28h] [rbp-D8h]
  int v144; // [rsp+28h] [rbp-D8h]
  int v145; // [rsp+28h] [rbp-D8h]
  int v146; // [rsp+30h] [rbp-D0h]
  int v147; // [rsp+30h] [rbp-D0h]
  __int64 v148; // [rsp+30h] [rbp-D0h]
  __int64 v149; // [rsp+30h] [rbp-D0h]
  __int64 v150; // [rsp+38h] [rbp-C8h]
  __int64 v151; // [rsp+38h] [rbp-C8h]
  __int64 v152; // [rsp+40h] [rbp-C0h]
  __int64 v153; // [rsp+40h] [rbp-C0h]
  __int64 v154; // [rsp+48h] [rbp-B8h]
  __int64 v155; // [rsp+48h] [rbp-B8h]
  char v156; // [rsp+50h] [rbp-B0h]
  char v157; // [rsp+50h] [rbp-B0h]
  char v158; // [rsp+58h] [rbp-A8h]
  char v159; // [rsp+58h] [rbp-A8h]
  int v160; // [rsp+60h] [rbp-A0h]
  int v161; // [rsp+60h] [rbp-A0h]
  int v162; // [rsp+68h] [rbp-98h]
  int v163; // [rsp+68h] [rbp-98h]
  int v164; // [rsp+70h] [rbp-90h]
  int v165; // [rsp+70h] [rbp-90h]
  char v166; // [rsp+80h] [rbp-80h]
  __int16 v167; // [rsp+80h] [rbp-80h]
  __int16 v168; // [rsp+80h] [rbp-80h]
  __int16 v169; // [rsp+88h] [rbp-78h]
  unsigned int v170; // [rsp+88h] [rbp-78h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-70h] BYREF
  int v172; // [rsp+98h] [rbp-68h]
  __int128 v173; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v174; // [rsp+B0h] [rbp-50h]
  int v175; // [rsp+C0h] [rbp-40h]
  __int128 v176; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v177; // [rsp+D8h] [rbp-28h]
  __int128 v178; // [rsp+E8h] [rbp-18h]
  __int64 v179; // [rsp+F8h] [rbp-8h]
  int v180; // [rsp+100h] [rbp+0h]
  __int128 v181; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v182[2]; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+128h] [rbp+28h] BYREF
  GUID v184; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v185[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v186[2]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v187[2]; // [rsp+170h] [rbp+70h] BYREF

  v8 = 0;
  v9 = a6;
  v10 = a2;
  QuadPart = a8.QuadPart;
  v185[0] = a5;
  v172 = a2;
  v13 = *(_WORD *)(a1 + 128);
  *(_QWORD *)&v181 = a4;
  v182[0] = a3;
  PerformanceFrequency = a8;
  if ( (v13 & 0x2000) == 0 )
  {
    v13 |= 0x2000u;
    *(_WORD *)(a1 + 128) = v13;
  }
  v14 = *(int *)(a1 + 112);
  v15 = v10 - (((unsigned __int8)TcpThFlags[v14] >> 1) & 1) - *(_DWORD *)(a1 + 136);
  if ( (unsigned __int16)((v13 & 0x1F) - 12) <= 1u && (int)v14 >= 4 )
    --v15;
  v16 = (*(_DWORD *)(a1 + 124) & 4) != 0 && v10 == *(_DWORD *)(a1 + 144);
  v17 = v15 - v16;
  v18 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 192LL * a6;
  *(_QWORD *)(v18 + 88) -= v17;
  if ( (*(_BYTE *)(a1 + 776) & 0x40) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v20 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v21 = MEMORY[0xFFFFF78000000008];
      v22 = (char *)TimerTable + 240 * LockArray_high;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v22 + 3) )
      {
        *((_QWORD *)v22 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
        *((_QWORD *)v22 + 3) = v21;
      }
      v23 = *((_QWORD *)v22 + 2);
    }
    else
    {
      LODWORD(v23) = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v17);
    }
    if ( (int)v23 - *(_DWORD *)(v20 + 24) - *(_DWORD *)(v20 + 20) < 0 )
      goto LABEL_29;
    if ( v20 == *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1);
      v166 = 1;
    }
    else
    {
      v166 = 0;
    }
    v24 = *(_DWORD *)(v20 + 20) + *(_DWORD *)(v20 + 24);
    v25 = 0;
    while ( (int)v23 - v24 >= 0 )
    {
      if ( v25 >= 0x10u )
        goto LABEL_23;
      v26 = *(_BYTE *)(v20 + 16);
      v27 = v26 + 1;
      v28 = *(_QWORD *)(v20 + 32);
      if ( v26 == 15 )
        v27 = 0;
      *(_BYTE *)(v20 + 16) = v27;
      *(_DWORD *)(v28 + 4LL * v27) = 0;
      *(_DWORD *)(v20 + 20) = v24;
      v24 += *(_DWORD *)(v20 + 24);
      ++v25;
    }
    if ( v25 < 0x10u )
      goto LABEL_26;
LABEL_23:
    *(_DWORD *)(v20 + 20) = v23;
    v29 = 1000;
    if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
      v29 = *(_DWORD *)(a1 + 712) >> 3;
    *(_DWORD *)(v20 + 24) = v29 / 0xF;
LABEL_26:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      LODWORD(v136) = v25;
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1,
        v136,
        16);
    }
    TcpBwUpdateEre(a1, (unsigned int *)v20, v25 >= 0x10u);
    v30 = *(_WORD *)(a1 + 776);
    if ( v166 )
    {
      if ( (v30 & 0x80u) == 0 )
        goto LABEL_29;
    }
    else if ( (v30 & 0x40) == 0 )
    {
LABEL_29:
      v8 = 0;
      QuadPart = PerformanceFrequency.QuadPart;
      v9 = a6;
      if ( (*(_BYTE *)(a1 + 776) & 0x40) != 0 )
        *(_DWORD *)(*(_QWORD *)(v20 + 32) + 4LL * *(unsigned __int8 *)(v20 + 16)) += v17;
      goto LABEL_31;
    }
    v81 = *(_DWORD *)(v20 + 24);
    v82 = 1000LL;
    v83 = *(_DWORD *)(a1 + 712) >> 3;
    if ( v83 > 0x3E8 )
      v82 = v83;
    v85 = v82;
    v84 = (v82 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v86 = v82 / 0xF;
    v87 = v81 - v82 / 0xF;
    v88 = v82 / 0xF - v81;
    if ( (unsigned int)(v85 / 0xF) <= v81 )
      v88 = v87;
    if ( v81 >> 2 <= v88 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        LODWORD(v141) = v84 >> 3;
        LODWORD(v136) = *(_DWORD *)(v20 + 24);
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          a1,
          v136,
          v141);
      }
      *(_DWORD *)(v20 + 24) = v86;
      if ( v25 < 0x10u )
      {
        memset(*(void **)(v20 + 32), 0, 0x40uLL);
        *(_DWORD *)(v20 + 20) = v23;
      }
    }
    goto LABEL_29;
  }
LABEL_31:
  if ( v10 - *(_DWORD *)(a1 + 944) >= 0 )
  {
    v79 = *(_DWORD *)(a1 + 124) & 0xC0000;
    if ( v79 == 0x80000 )
    {
      TcpTcbChangeCongestionState(a1, 0);
      if ( (*(_BYTE *)(a1 + 792) & 7) == 6 )
        Bbr2SetCongestionState(a1, 0LL);
      v8 = 1;
    }
    else if ( v79 == 0x40000 )
    {
      v8 = 1;
    }
  }
  if ( v10 - *(_DWORD *)(a1 + 820) - 1 > 0 )
    *(_DWORD *)(a1 + 820) = v10 - 1;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v31 = v9;
    v32 = MEMORY[0xFFFFF78000000008];
    v33 = (char *)TimerTable + 240 * v31;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v33 + 3) )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v117 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v118 = PerformanceFrequency;
      *((_QWORD *)v33 + 3) = v32;
      v119 = ((1000000 * HIDWORD(v117.QuadPart) / (unsigned __int64)v118.QuadPart) << 32)
           + (1000000LL * v117.LowPart + ((1000000 * HIDWORD(v117.QuadPart) % (unsigned __int64)v118.QuadPart) << 32))
           / v118.QuadPart;
      if ( (__int64)(*((_QWORD *)v33 + 2) - v119) > 0 )
        v119 = *((_QWORD *)v33 + 2);
      *((_QWORD *)v33 + 2) = v119;
    }
    v34 = *((_QWORD *)v33 + 2);
  }
  else
  {
    LODWORD(v34) = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v35 = TcpSendTrackerAck(
          (int)a1 + 968,
          v10,
          v34,
          *(_DWORD *)(a1 + 720),
          v8,
          (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x80000,
          QuadPart);
  v39 = 0;
  v40 = 0;
  if ( (*(_BYTE *)(a1 + 793) & 4) == 0
    || !v182[0]
    || (v107 = *(_DWORD *)(v182[0] + 6LL)) == 0
    || (v36 = a7 - _byteswap_ulong(v107), v36 <= 0) )
  {
    if ( !v35 )
      goto LABEL_52;
    v40 = 1;
    v39 = v34 - v35;
    v38 = (unsigned int)(v34 - v35);
    if ( (unsigned int)(v34 - v35) > 0x1C9C380 )
      v38 = 30000000LL;
    v41 = *(_DWORD *)(QuadPart + 28);
    if ( v41 == -1 || (unsigned int)v38 < v41 )
      *(_DWORD *)(QuadPart + 28) = v38;
    v42 = *(_DWORD *)(a1 + 808);
    if ( (v42 & 1) != 0 )
    {
      v37 = *(unsigned int *)(a1 + 716);
      v36 = v38 - (*(_DWORD *)(a1 + 712) >> 3);
      v43 = (*(_DWORD *)(a1 + 712) >> 3) - v38;
      *(_DWORD *)(a1 + 712) += v36;
      if ( v36 >= 0 )
        v43 = v36;
      *(_DWORD *)(a1 + 716) = v37 + v43 - ((unsigned int)v37 >> 2);
      if ( *(_DWORD *)(a1 + 720) > (unsigned int)v38 )
        *(_DWORD *)(a1 + 720) = v38;
      if ( *(_DWORD *)(a1 + 724) >= (unsigned int)v38 )
        goto LABEL_50;
    }
    else
    {
      *(_DWORD *)(a1 + 720) = v38;
      *(_DWORD *)(a1 + 808) = v42 | 1;
      *(_DWORD *)(a1 + 712) = 8 * v38;
      *(_DWORD *)(a1 + 716) = 2 * v38;
    }
    *(_DWORD *)(a1 + 724) = v38;
LABEL_50:
    v44 = *(_WORD *)(a1 + 776);
    if ( v44 && (v44 & 2) != 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 100LL);
      v36 = (unsigned int)v38 / 0x3E8;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 88LL) = (unsigned int)v38 / 0x3E8;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928)
                                                                                             + 16LL)
                                                                                 + 88LL);
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A2 & 0x40) != 0 )
    {
      v146 = *(_DWORD *)(a1 + 712) >> 3;
      v143 = *(_DWORD *)(a1 + 716) >> 2;
      v186[1] = 0LL;
      v186[0] = a1;
      McTemplateK0pqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RTT_SAMPLE,
        (unsigned int)v186,
        a1,
        v38,
        v143,
        v146);
    }
    goto LABEL_52;
  }
  v39 = 1000 * v36;
  v40 = 1;
  TcpUpdateRtt(a1, (unsigned int)(1000 * v36), QuadPart);
LABEL_52:
  if ( *(int *)(a1 + 112) < 4 )
  {
    TcpUpdateTemplateAndCacheTemplateOptions(a1);
    v36 = *(unsigned __int8 *)(a1 + 793);
    LOBYTE(v36) = (*(_BYTE *)(a1 + 798) >> 2) & v36;
    if ( (v36 & 4) != 0 )
    {
      v122 = v182[0];
      if ( v182[0] )
      {
        Pool2 = ExAllocatePool2(64LL, 128LL, 1112306260LL);
        *(_QWORD *)(a1 + 376) = Pool2;
        v124 = Pool2;
        if ( Pool2 )
        {
          *(_BYTE *)(a1 + 798) |= 0x20u;
          if ( *(char *)(a1 + 792) >= 0 )
          {
            v125 = *(_BYTE *)(a1 + 801);
            v126 = 16776960;
            if ( (unsigned int)(0xFFFF << v125) <= 0xFFFF00 )
              v126 = 0xFFFF << v125;
            v127 = 1 << v125;
            if ( v126 > 1 << v125 )
              v127 = v126;
            *(_DWORD *)(a1 + 120) |= 0x400u;
            *(_DWORD *)(a1 + 760) = v127;
          }
          RLedbatInitialize(
            v124,
            _byteswap_ulong(*(_DWORD *)(v122 + 2)),
            *(_DWORD *)(a1 + 528),
            *(unsigned __int16 *)(a1 + 174),
            a1);
        }
        else if ( byte_1402338A3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v37,
            L"RLedbat struct (TCP)");
        }
      }
    }
  }
  if ( v40 && _bittest16((const signed __int16 *)(a1 + 804), 9u) )
  {
    switch ( *(_BYTE *)(a1 + 792) & 7 )
    {
      case 1:
      case 2:
        goto LABEL_138;
      case 4:
        LedbatRttSample(a1 + 208, v39);
        break;
      case 5:
LABEL_138:
        if ( *(_WORD *)(a1 + 244) != 2 )
        {
          v80 = *(_WORD *)(a1 + 246);
          if ( v80 >= (unsigned __int16)CubicHystartNSampling )
          {
            if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 248) >> 3 )
              v108 = *(_DWORD *)(a1 + 248) >> 3;
            else
              v108 = (unsigned __int16)CubicHystartMinEta;
            if ( (unsigned __int16)CubicHystartMaxEta < v108 )
            {
              v36 = (unsigned __int16)CubicHystartMaxEta;
            }
            else if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 248) >> 3 )
            {
              v36 = *(_DWORD *)(a1 + 248) >> 3;
            }
            else
            {
              v36 = (unsigned __int16)CubicHystartMinEta;
            }
            if ( *(_WORD *)(a1 + 244) )
            {
              if ( *(_DWORD *)(a1 + 252) < *(_DWORD *)(a1 + 264) )
                ChangeHystartState(a1 + 208, 0LL, *(unsigned int *)(a1 + 196), *(unsigned int *)(a1 + 200));
            }
            else
            {
              v109 = *(_DWORD *)(a1 + 248);
              if ( v109 != -1 )
              {
                v110 = *(_DWORD *)(a1 + 252);
                if ( v110 != -1 && v110 >= v36 + v109 )
                {
                  v36 = *(_DWORD *)(a1 + 200);
                  v111 = *(_DWORD *)(a1 + 196);
                  *(_DWORD *)(a1 + 1148) = v111;
                  if ( *(_WORD *)(a1 + 244) != 1
                    && dword_140229424
                    && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
                    && byte_1402338A2 < 0 )
                  {
                    v182[1] = 0LL;
                    v182[0] = a1;
                    McTemplateK0phqq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v36,
                      (unsigned int)v182,
                      a1,
                      1,
                      v111,
                      v36);
                  }
                  *(_WORD *)(a1 + 244) = 1;
                  *(_DWORD *)(a1 + 256) = (unsigned __int16)ConservativeSlowStartGrowthDivisor;
                  *(_DWORD *)(a1 + 260) = (unsigned __int16)ConservativeSlowStartRounds;
                  *(_DWORD *)(a1 + 264) = *(_DWORD *)(a1 + 252);
                }
              }
            }
          }
          else
          {
            if ( *(_DWORD *)(a1 + 252) < v39 )
              v39 = *(_DWORD *)(a1 + 252);
            *(_WORD *)(a1 + 246) = v80 + 1;
            *(_DWORD *)(a1 + 252) = v39;
          }
        }
        break;
    }
  }
  if ( *(_DWORD *)(a1 + 1064) && (*(_DWORD *)(a1 + 124) & 0x3FC00u) < 0xC00 )
    *(_DWORD *)(a1 + 1144) += v17;
  v45 = *(_WORD *)(a1 + 776);
  if ( v45 )
  {
    if ( (v45 & 1) != 0 )
      *(_QWORD *)(**(_QWORD **)(a1 + 928) + 40LL) += v17;
    if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 140LL) = *(_DWORD *)(a1 + 1064);
      if ( v40 )
      {
        v38 = *(_QWORD *)(a1 + 928);
        v98 = *(_QWORD *)(v38 + 16);
        if ( *(_BYTE *)(v98 + 44) )
        {
          *(_BYTE *)(v98 + 44) = 0;
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 40LL);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928)
                                                                                                 + 16LL)
                                                                                     + 88LL);
          v38 = *(_QWORD *)(a1 + 928);
        }
        v99 = *(_DWORD *)(a1 + 112);
        v100 = *(_BYTE *)(a1 + 752);
        if ( v99 < 4 )
        {
          v37 = *(unsigned __int16 *)(a1 + 780) << v100;
        }
        else
        {
          v101 = *(unsigned __int16 *)(a1 + 778);
          v36 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          if ( v101 <= v36 )
            v101 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          v37 = v101 << v100;
          if ( v36 + 56 > (unsigned int)v37 )
            v37 = (unsigned int)(v36 + 56);
        }
        v102 = *(_DWORD *)(a1 + 772);
        if ( v102 - 1 > 0xFFFFFFFD || (v36 = *(_DWORD *)(a1 + 748), v102 >= v36 + (int)v37) )
        {
          if ( v99 < 4 && *(_WORD *)(a1 + 780) == 1000 && *(_BYTE *)(a1 + 789) == 4 )
          {
            v129 = *(_DWORD *)(a1 + 748);
            if ( (unsigned int)(v129 + v37) > 0x5208 )
              v37 = (unsigned int)(21000 - v129);
          }
        }
        else
        {
          v37 = v102 - v36;
        }
        v103 = *(_QWORD *)(v38 + 16);
        if ( (unsigned int)v37 > 0xEA60 )
          v37 = 60000LL;
        v104 = *(_DWORD *)(v103 + 108);
        if ( v104 <= (unsigned int)v37 )
          v104 = v37;
        *(_DWORD *)(v103 + 108) = v104;
        v105 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
        v106 = *(_DWORD *)(v105 + 112);
        if ( v106 < (unsigned int)v37 )
          v37 = v106;
        *(_DWORD *)(v105 + 112) = v37;
      }
    }
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A2 & 0x40) != 0 )
  {
    v128 = *(_DWORD *)(a1 + 448) - v17;
    v187[1] = 0LL;
    v147 = *(_DWORD *)(a1 + 136);
    v187[0] = a1;
    McTemplateK0pzqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v36,
      (unsigned int)v187,
      a1,
      v137,
      v17,
      v147,
      v128);
  }
  *(_QWORD *)v181 = *(_QWORD *)(a1 + 456);
  v46 = *(_QWORD *)(a1 + 448);
  if ( v17 == v46 )
  {
    v49 = (*(_BYTE *)(a1 + 804) & 0x20) == 0;
    *(_QWORD *)(a1 + 448) = 0LL;
    if ( !v49 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v51) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v51, BindingHandleByTcb);
      *(_WORD *)(a1 + 804) &= ~0x20u;
    }
    v52 = *(_QWORD *)(a1 + 456);
    if ( v52 )
    {
      do
      {
        *(_QWORD *)(a1 + 456) = *(_QWORD *)v52;
        *(_DWORD *)(v52 + 56) = 0;
        *(_QWORD *)(v52 + 24) = 0LL;
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          v181 = 0LL;
          if ( (byte_1402338A5 & 0x40) != 0 )
          {
            v165 = *(_DWORD *)(a1 + 1136);
            v163 = *(_DWORD *)(a1 + 1132);
            v161 = *(_DWORD *)(a1 + 1124);
            v159 = *(_DWORD *)(a1 + 712) >> 3;
            v157 = *(_DWORD *)(a1 + 196);
            v155 = *(_QWORD *)(a1 + 432);
            v153 = *(_QWORD *)(a1 + 416);
            v151 = *(_QWORD *)(a1 + 400);
            v149 = *(_QWORD *)(v52 + 96);
            v145 = *(_DWORD *)(v52 + 92);
            v140 = *(_DWORD *)(v52 + 64);
            v181 = (unsigned __int64)a1;
            McTemplateK0pqqpxxxqqqqq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              1562,
              (unsigned int)&v181,
              a1,
              v140,
              v145,
              v149,
              v151,
              v153,
              v155,
              v157,
              v159,
              v161,
              v163,
              v165);
          }
        }
        v53 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1402334A0;
        if ( qword_1402334A0 )
        {
          v54 = *(_DWORD *)(v52 + 88);
          v55 = *(_WORD *)(a1 + 118);
          v56 = *(_QWORD *)(v52 + 64);
          v167 = *(_WORD *)(a1 + 116);
          v57 = *(__int64 **)(a1 + 32);
          v173 = 0LL;
          v174 = 0LL;
          v58 = (_DWORD *)v57[2];
          v59 = *v57;
          v176 = 0LL;
          v177 = 0LL;
          v60 = *(_DWORD ***)(v59 + 16);
          v175 = 0;
          v179 = 0LL;
          v180 = 0;
          v61 = *v60;
          v62 = *(struct _KPROCESS **)(a1 + 848);
          v178 = 0LL;
          if ( *(_WORD *)(a1 + 818) == 2 )
          {
            if ( v62 )
              LODWORD(v173) = (unsigned int)PsGetProcessId(v62);
            v63 = 36LL;
            HIDWORD(v173) = *v61;
            v64 = 1546LL;
            DWORD2(v173) = *v58;
            WORD1(v174) = v167;
            v175 = 0;
            DWORD1(v173) = v56;
            DWORD1(v174) = v54 / 0xA;
            LOWORD(v174) = v55;
            *((_QWORD *)&v174 + 1) = a7 / 0xA;
            v65 = &v173;
          }
          else
          {
            v120 = 2074;
            if ( dword_140233150 == 6 )
              v120 = 1562;
            v170 = v120;
            if ( v62 )
              LODWORD(v176) = (unsigned int)PsGetProcessId(v62);
            v63 = 60LL;
            v64 = v170;
            DWORD2(v177) = *v61;
            DWORD2(v176) = *v58;
            HIDWORD(v177) = v61[1];
            HIDWORD(v176) = v58[1];
            LODWORD(v178) = v61[2];
            LODWORD(v177) = v58[2];
            DWORD1(v178) = v61[3];
            DWORD1(v177) = v58[3];
            WORD5(v178) = v167;
            v180 = 0;
            DWORD1(v176) = v56;
            HIDWORD(v178) = v54 / 0xA;
            WORD4(v178) = v55;
            v179 = a7 / 0xA;
            v65 = &v176;
          }
          v53(v64, v65, v63, 0LL);
        }
        v52 = *(_QWORD *)(a1 + 456);
      }
      while ( v52 );
      v10 = v172;
    }
    *(_QWORD *)(a1 + 464) = 0LL;
  }
  else
  {
    v47 = *(_QWORD *)(a1 + 456);
    *(_QWORD *)(a1 + 448) = v46 - v17;
    if ( (unsigned __int64)v17 >= *(_QWORD *)(v47 + 24) )
    {
      do
      {
        *(_QWORD *)(a1 + 456) = *(_QWORD *)v47;
        v17 -= *(_DWORD *)(v47 + 24);
        *(_QWORD *)(v47 + 24) = 0LL;
        *(_DWORD *)(v47 + 56) = 0;
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          v181 = 0LL;
          if ( (byte_1402338A5 & 0x40) != 0 )
          {
            v164 = *(_DWORD *)(a1 + 1136);
            v162 = *(_DWORD *)(a1 + 1132);
            v160 = *(_DWORD *)(a1 + 1124);
            v158 = *(_DWORD *)(a1 + 712) >> 3;
            v156 = *(_DWORD *)(a1 + 196);
            v154 = *(_QWORD *)(a1 + 432);
            v152 = *(_QWORD *)(a1 + 416);
            v150 = *(_QWORD *)(a1 + 400);
            v148 = *(_QWORD *)(v47 + 96);
            v144 = *(_DWORD *)(v47 + 92);
            v139 = *(_DWORD *)(v47 + 64);
            v181 = (unsigned __int64)a1;
            McTemplateK0pqqpxxxqqqqq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              1562,
              (unsigned int)&v181,
              a1,
              v139,
              v144,
              v148,
              v150,
              v152,
              v154,
              v156,
              v158,
              v160,
              v162,
              v164);
          }
        }
        v89 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1402334A0;
        if ( qword_1402334A0 )
        {
          v90 = *(_DWORD *)(v47 + 88);
          v91 = *(_QWORD *)(v47 + 64);
          v169 = *(_WORD *)(a1 + 118);
          v168 = *(_WORD *)(a1 + 116);
          v92 = *(__int64 **)(a1 + 32);
          v173 = 0LL;
          v174 = 0LL;
          v93 = (_DWORD *)v92[2];
          v94 = *v92;
          v176 = 0LL;
          v177 = 0LL;
          v95 = *(_DWORD ***)(v94 + 16);
          v175 = 0;
          v179 = 0LL;
          v180 = 0;
          v96 = *v95;
          v97 = *(struct _KPROCESS **)(a1 + 848);
          v178 = 0LL;
          if ( *(_WORD *)(a1 + 818) == 2 )
          {
            if ( v97 )
              LODWORD(v173) = (unsigned int)PsGetProcessId(v97);
            HIDWORD(v173) = *v96;
            DWORD2(v173) = *v93;
            WORD1(v174) = v168;
            LOWORD(v174) = v169;
            DWORD1(v173) = v91;
            DWORD1(v174) = v90 / 0xA;
            v175 = 0;
            *((_QWORD *)&v174 + 1) = a7 / 0xA;
            v89(1546LL, &v173, 36LL, 0LL);
          }
          else
          {
            v121 = 2074;
            if ( dword_140233150 == 6 )
              v121 = 1562;
            PerformanceFrequency.LowPart = v121;
            if ( v97 )
              LODWORD(v176) = (unsigned int)PsGetProcessId(v97);
            DWORD2(v177) = *v96;
            DWORD2(v176) = *v93;
            HIDWORD(v177) = v96[1];
            HIDWORD(v176) = v93[1];
            LODWORD(v178) = v96[2];
            LODWORD(v177) = v93[2];
            DWORD1(v178) = v96[3];
            DWORD1(v177) = v93[3];
            WORD5(v178) = v168;
            WORD4(v178) = v169;
            DWORD1(v176) = v91;
            HIDWORD(v178) = v90 / 0xA;
            v180 = 0;
            v179 = a7 / 0xA;
            v89(PerformanceFrequency.LowPart, &v176, 60LL, 0LL);
          }
        }
        v47 = *(_QWORD *)(a1 + 456);
      }
      while ( (unsigned __int64)v17 >= *(_QWORD *)(v47 + 24) );
      v10 = v172;
    }
    if ( v17 )
    {
      *(_QWORD *)(v47 + 24) -= v17;
      v37 = *(_QWORD *)(a1 + 456);
      v48 = *(_DWORD *)(*(_QWORD *)(v37 + 8) + 40LL) - *(_DWORD *)(v37 + 16);
      if ( v17 >= v48 )
      {
        do
        {
          v17 -= v48;
          *(_QWORD *)(v37 + 8) = **(_QWORD **)(v37 + 8);
          v37 = *(_QWORD *)(a1 + 456);
          v48 = *(_DWORD *)(*(_QWORD *)(v37 + 8) + 40LL);
        }
        while ( v17 >= v48 );
        *(_DWORD *)(v37 + 16) = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 456) + 16LL) += v17;
    }
  }
  *(_QWORD *)v185[0] = *(_QWORD *)(a1 + 456);
  v66 = *(_DWORD *)(a1 + 140) - v10;
  *(_DWORD *)(a1 + 136) = v10;
  v67 = v66 >> 31;
  if ( *(_QWORD *)(a1 + 448) )
  {
    if ( (_BYTE)v67 )
    {
      v133 = *(_QWORD *)(a1 + 456);
      *(_DWORD *)(a1 + 140) = v10;
      *(_QWORD *)(a1 + 472) = v133;
      if ( v133 )
      {
        *(_QWORD *)(a1 + 480) = *(_QWORD *)(v133 + 24);
        *(_QWORD *)(a1 + 488) = *(_QWORD *)(v133 + 8);
        *(_DWORD *)(a1 + 496) = *(_DWORD *)(v133 + 16);
      }
    }
    if ( *(_DWORD *)(a1 + 148) - v10 <= 0 )
      *(_DWORD *)(a1 + 120) &= ~0x800u;
LABEL_93:
    v68 = a6;
    goto LABEL_94;
  }
  if ( (_BYTE)v67 )
    *(_DWORD *)(a1 + 140) = v10;
  *(_DWORD *)(a1 + 120) &= ~0x800u;
  *(_DWORD *)(a1 + 464) = a7;
  *(_QWORD *)(a1 + 472) = 0LL;
  if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 )
    goto LABEL_93;
  v68 = a6;
  if ( byte_1402338A2 < 0 )
  {
    v138 = *(_DWORD *)(a1 + 196);
    v185[1] = 0LL;
    v185[0] = a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SEND_IDLE_BEGIN,
      (unsigned int)v185,
      a1,
      v138,
      0,
      a6,
      a7,
      a7,
      0);
  }
LABEL_94:
  if ( (unsigned __int16)((*(_WORD *)(a1 + 128) & 0x1F) - 12) <= 1u )
    TcpTcbChangeFastopenState(a1, 11LL, v37, v38);
  if ( !*(_WORD *)(a1 + 812) )
  {
    if ( (*(_DWORD *)(a1 + 124) & 0x200) != 0 && *(_BYTE *)(a1 + 181) > 1u )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids,
          a1);
      }
      v134 = *(_DWORD *)(a1 + 124) >> 7;
      *(_BYTE *)(a1 + 181) = 0;
      v135 = v134 & 3;
      if ( (_DWORD)v135 )
        TcpTerminateSpuriousRtoDetection(a1, v135);
    }
    if ( (*(_DWORD *)(a1 + 124) & 0x200) == 0 || *(_BYTE *)(a1 + 181) == 1 )
    {
      if ( (*(_DWORD *)(a1 + 808) & 0x10000) != 0
        || (*(_DWORD *)(a1 + 120) & 0x2000000) == 0
        || (v112 = *(_DWORD *)(a1 + 188), *(_DWORD *)(a1 + 136) - v112 <= 0) )
      {
        if ( (*(_DWORD *)(a1 + 124) & 0x200) != 0 && *(_BYTE *)(a1 + 181) == 1 )
          TcpExitBHModeDuetoAckRcved(a1);
      }
      else
      {
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_1402338A2 < 0 )
        {
          LockHandle.LockQueue.Lock = 0LL;
          LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)a1;
          McTemplateK0pqqzq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
            (unsigned int)&LockHandle,
            a1,
            v112);
        }
        *(_DWORD *)(a1 + 808) |= 0x10000u;
        TcpTcbDelay(a1, v68);
      }
    }
    if ( *(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 156) > 0 )
    {
      v77 = *(_DWORD *)(a1 + 160) + *(_DWORD *)(a1 + 136);
      v78 = *(_DWORD *)(a1 + 144);
      *(_DWORD *)(a1 + 156) = v77;
      if ( v77 - v78 < 0 )
        *(_DWORD *)(a1 + 156) = v78;
      if ( !(unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 920)) )
      {
        *(_DWORD *)(a1 + 120) |= 0x10000u;
        TcpTcbDelay(a1, v68);
      }
      if ( (*(_DWORD *)(a1 + 808) & 0x200) != 0 )
        TcpUpdateBacklogTcbSend(a1, v68);
    }
  }
  v69 = *(_DWORD *)(a1 + 144);
  *(_BYTE *)(a1 + 752) = 0;
  *(_DWORD *)(a1 + 748) = 0;
  if ( *(_DWORD *)(a1 + 136) == v69 )
  {
    *(_DWORD *)(a1 + 1180) = 0;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A2 & 8) != 0 )
    {
      LODWORD(v142) = 0;
      LODWORD(v137) = 0;
      *(_QWORD *)v184.Data4 = 0LL;
      *(_QWORD *)&v184.Data1 = a1;
      McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TCB_STOP_TIMER, &v184, a1, v137, v142);
    }
  }
  else
  {
    v70 = TcpComputeRtoTcbSend(a1);
    v72 = *(_DWORD *)(a1 + 120);
    v73 = v70;
    v74 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 748) = v70;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( (v72 & 4) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v75 = v73 + a7;
    if ( v73 + a7 != *(_DWORD *)(a1 + 1180) )
    {
      if ( !v75 )
        v75 = 1;
      *(_DWORD *)(a1 + 1180) = v75;
      v76 = *(_DWORD *)(a1 + 1176);
      if ( !v76 || v75 - v76 < 0 )
      {
        v113 = PartitionCount;
        PartitionFromKey = TcpGetPartitionFromKey(v74, v71);
        v115 = *(PKSPIN_LOCK *)PartitionFromKey;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
        while ( *((_DWORD *)v115 + 2) )
          ;
        if ( v113 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v130 = PartitionCount;
            PartitionFromKey = TcpGetPartitionFromKey(v74, v131);
            v132 = *(PKSPIN_LOCK *)PartitionFromKey;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
            while ( *((_DWORD *)v132 + 2) )
              ;
          }
          while ( v130 != PartitionCount );
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8), v116) )
          RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), a7);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)PartitionFromKey + 8), a1 + 1160) )
          TcpPartitionUpdateNextExpirationTick((__int64)PartitionFromKey, *(_DWORD *)(a1 + 1176));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( (byte_1402338A2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      *(_QWORD *)v184.Data4 = 0LL;
      *(_QWORD *)&v184.Data1 = a1;
      McTemplateK0pqqqxx_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (_DWORD)TimerTable + 240 * a6,
        (unsigned int)&v184,
        a1,
        0,
        v73,
        a6,
        *((_QWORD *)TimerTable + 30 * a6 + 3),
        *((_QWORD *)TimerTable + 30 * a6 + 2));
    }
  }
}
