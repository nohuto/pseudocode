/*
 * XREFs of TcpDequeueTcbSend
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Bbr2SetCongestionState
 *     ChangeHystartState
 *     LedbatRttSample
 *     McTemplateK0phqq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqpxxxqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     McTemplateK0pzqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NlppIsReachabilityInformationCurrent
 *     OlmQueryBindingHandleByTcb
 *     RLedbatInitialize
 *     TcpBwUpdateCwndEstimate
 *     TcpBwUpdateEre
 *     TcpComputeRtoTcbSend
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpExitBHModeDuetoAckRcved
 *     TcpGetPartitionFromKey
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpSendTrackerAck
 *     TcpTcbChangeCongestionState
 *     TcpTcbChangeFastopenState
 *     TcpTcbDelay
 *     TcpTerminateSpuriousRtoDetection
 *     TcpUpdateBacklogTcbSend
 *     TcpUpdateRtt
 *     TcpUpdateTemplateAndCacheTemplateOptions
 *     WPP_SF_q
 *     WPP_SF_qD
 *     WPP_SF_qDD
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
  char *v21; // r14
  __int64 v22; // rbx
  int v23; // r8d
  unsigned __int8 v24; // r14
  char v25; // dl
  unsigned __int8 v26; // cl
  __int64 v27; // rax
  unsigned int v28; // eax
  __int16 v29; // ax
  char *v30; // rdi
  __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // rdx
  unsigned int v34; // edi
  char v35; // r14
  unsigned int v36; // r9d
  unsigned int v37; // eax
  int v38; // eax
  unsigned int v39; // r8d
  unsigned int v40; // ecx
  __int16 v41; // ax
  __int16 v42; // ax
  __int64 v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // r8
  unsigned int v46; // edx
  bool v47; // zf
  __int64 BindingHandleByTcb; // rax
  __int64 v49; // rdx
  __int64 v50; // rbx
  void (__fastcall *v51)(__int64, __int128 *, __int64, _QWORD); // rdi
  unsigned int v52; // r12d
  __int16 v53; // r13
  __int64 v54; // rbx
  __int64 *v55; // rax
  _DWORD *v56; // r14
  __int64 v57; // rax
  _DWORD **v58; // rcx
  _DWORD *v59; // r15
  _KPROCESS *v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rcx
  __int128 *v63; // rdx
  unsigned int v64; // eax
  unsigned int v65; // eax
  unsigned int v66; // ebx
  int v67; // eax
  int v68; // eax
  int v69; // ecx
  int v70; // ebx
  unsigned __int64 v71; // rdi
  int v72; // eax
  int v73; // ecx
  int v74; // ecx
  int v75; // eax
  int v76; // eax
  unsigned __int16 v77; // cx
  unsigned int v78; // r9d
  unsigned __int64 v79; // rcx
  unsigned int v80; // edx
  unsigned __int64 v81; // rdx
  unsigned __int64 v82; // kr00_8
  unsigned __int64 v83; // r12
  unsigned int v84; // eax
  unsigned int v85; // ecx
  void (__fastcall *v86)(__int64, __int128 *, __int64, _QWORD); // rdi
  unsigned int v87; // r13d
  __int64 v88; // rbx
  __int64 *v89; // rax
  _DWORD *v90; // r14
  __int64 v91; // rax
  _DWORD **v92; // rcx
  _DWORD *v93; // r12
  _KPROCESS *v94; // rcx
  __int64 v95; // r9
  __int64 v96; // rax
  int v97; // r10d
  char v98; // r11
  unsigned int v99; // r8d
  unsigned int v100; // r8d
  unsigned int v101; // ecx
  __int64 v102; // rcx
  unsigned int v103; // eax
  __int64 v104; // rcx
  unsigned int v105; // ecx
  unsigned __int32 v106; // ecx
  unsigned int v107; // edx
  int v108; // eax
  unsigned int v109; // ecx
  int v110; // ecx
  __int16 v111; // r12
  char *PartitionFromKey; // r14
  PKSPIN_LOCK v113; // r15
  LARGE_INTEGER v114; // rax
  LARGE_INTEGER v115; // r8
  unsigned __int64 v116; // rcx
  int v117; // eax
  ULONG v118; // eax
  __int64 v119; // rbx
  PVOID Pool2; // rax
  __int64 v121; // r8
  __int64 v122; // r10
  char v123; // cl
  unsigned int v124; // r8d
  int v125; // eax
  int v126; // ecx
  __int16 v127; // r12
  PKSPIN_LOCK v128; // r15
  __int64 v129; // rcx
  int v130; // edx
  int v131; // edx
  __int64 v132; // [rsp+20h] [rbp-E0h]
  __int64 v133; // [rsp+20h] [rbp-E0h]
  __int64 v134; // [rsp+28h] [rbp-D8h]
  __int64 v135; // [rsp+28h] [rbp-D8h]
  __int64 v136; // [rsp+30h] [rbp-D0h]
  __int64 v137; // [rsp+30h] [rbp-D0h]
  __int64 v138; // [rsp+30h] [rbp-D0h]
  __int64 v139; // [rsp+38h] [rbp-C8h]
  __int64 v140; // [rsp+38h] [rbp-C8h]
  __int64 v141; // [rsp+38h] [rbp-C8h]
  __int64 v142; // [rsp+40h] [rbp-C0h]
  __int64 v143; // [rsp+40h] [rbp-C0h]
  __int64 v144; // [rsp+40h] [rbp-C0h]
  __int64 v145; // [rsp+48h] [rbp-B8h]
  __int64 v146; // [rsp+48h] [rbp-B8h]
  __int64 v147; // [rsp+48h] [rbp-B8h]
  __int64 v148; // [rsp+50h] [rbp-B0h]
  __int64 v149; // [rsp+58h] [rbp-A8h]
  __int64 v150; // [rsp+60h] [rbp-A0h]
  __int64 v151; // [rsp+68h] [rbp-98h]
  __int64 v152; // [rsp+70h] [rbp-90h]
  char v153; // [rsp+80h] [rbp-80h]
  __int16 v154; // [rsp+80h] [rbp-80h]
  __int16 v155; // [rsp+80h] [rbp-80h]
  __int16 v156; // [rsp+88h] [rbp-78h]
  unsigned int v157; // [rsp+88h] [rbp-78h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-70h] BYREF
  int v159; // [rsp+98h] [rbp-68h]
  __int128 v160; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v161; // [rsp+B0h] [rbp-50h]
  int v162; // [rsp+C0h] [rbp-40h]
  __int128 v163; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v164; // [rsp+D8h] [rbp-28h]
  __int128 v165; // [rsp+E8h] [rbp-18h]
  __int64 v166; // [rsp+F8h] [rbp-8h]
  int v167; // [rsp+100h] [rbp+0h]
  unsigned __int128 v168; // [rsp+108h] [rbp+8h] BYREF
  GUID v169; // [rsp+118h] [rbp+18h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+128h] [rbp+28h] BYREF
  GUID v171; // [rsp+140h] [rbp+40h] BYREF
  GUID v172; // [rsp+150h] [rbp+50h] BYREF
  GUID v173; // [rsp+160h] [rbp+60h] BYREF
  GUID v174; // [rsp+170h] [rbp+70h] BYREF

  v8 = 0;
  v9 = a6;
  v10 = a2;
  QuadPart = a8.QuadPart;
  *(_QWORD *)&v172.Data1 = a5;
  v159 = a2;
  v13 = *(_WORD *)(a1 + 128);
  *(_QWORD *)&v168 = a4;
  *(_QWORD *)&v169.Data1 = a3;
  PerformanceFrequency = a8;
  if ( (v13 & 0x2000) == 0 )
  {
    v13 |= 0x2000u;
    *(_WORD *)(a1 + 128) = v13;
  }
  v14 = *(int *)(a1 + 112);
  v15 = v10 - (((unsigned __int8)TcpThFlags[v14] >> 1) & 1) - *(_DWORD *)(a1 + 136);
  if ( (unsigned __int16)((v13 & 0x1F) - 12) <= 1u && (int)v14 >= 4 )
  {
    --v15;
  }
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
      v21 = (char *)TimerTable + 240 * LockArray_high;
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v21 + 3) )
      {
        *((_QWORD *)v21 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
        *((_QWORD *)v21 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      v22 = *((_QWORD *)v21 + 2);
    }
    else
    {
      LODWORD(v22) = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 6u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v17);
    }
    if ( (int)v22 - *(_DWORD *)(v20 + 24) - *(_DWORD *)(v20 + 20) < 0 )
    {
      goto LABEL_29;
    }
    if ( v20 == *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1);
      v153 = 1;
    }
    else
    {
      v153 = 0;
    }
    v23 = *(_DWORD *)(v20 + 20) + *(_DWORD *)(v20 + 24);
    v24 = 0;
    while ( (int)v22 - v23 >= 0 )
    {
      if ( v24 >= 0x10u )
      {
        goto LABEL_23;
      }
      v25 = *(_BYTE *)(v20 + 16);
      v26 = v25 + 1;
      v27 = *(_QWORD *)(v20 + 32);
      if ( v25 == 15 )
      {
        v26 = 0;
      }
      *(_BYTE *)(v20 + 16) = v26;
      *(_DWORD *)(v27 + 4LL * v26) = 0;
      *(_DWORD *)(v20 + 20) = v23;
      v23 += *(_DWORD *)(v20 + 24);
      ++v24;
    }
    if ( v24 < 0x10u )
    {
      goto LABEL_26;
    }
LABEL_23:
    *(_DWORD *)(v20 + 20) = v22;
    v28 = 1000;
    if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
    {
      v28 = *(_DWORD *)(a1 + 712) >> 3;
    }
    *(_DWORD *)(v20 + 24) = v28 / 0xF;
LABEL_26:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      LODWORD(v132) = v24;
      WPP_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        0x14u,
        (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1,
        v132,
        16);
    }
    TcpBwUpdateEre(a1, (unsigned int *)v20, v24 >= 0x10u);
    v29 = *(_WORD *)(a1 + 776);
    if ( v153 )
    {
      if ( (v29 & 0x80u) == 0 )
      {
        goto LABEL_29;
      }
    }
    else if ( (v29 & 0x40) == 0 )
    {
LABEL_29:
      v8 = 0;
      QuadPart = PerformanceFrequency.QuadPart;
      v9 = a6;
      if ( (*(_BYTE *)(a1 + 776) & 0x40) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v20 + 32) + 4LL * *(unsigned __int8 *)(v20 + 16)) += v17;
      }
      goto LABEL_31;
    }
    v78 = *(_DWORD *)(v20 + 24);
    v79 = 1000LL;
    v80 = *(_DWORD *)(a1 + 712) >> 3;
    if ( v80 > 0x3E8 )
    {
      v79 = v80;
    }
    v82 = v79;
    v81 = (v79 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v83 = v79 / 0xF;
    v84 = v78 - v79 / 0xF;
    v85 = v79 / 0xF - v78;
    if ( (unsigned int)(v82 / 0xF) <= v78 )
    {
      v85 = v84;
    }
    if ( v78 >> 2 <= v85 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(v134) = v81 >> 3;
        LODWORD(v132) = *(_DWORD *)(v20 + 24);
        WPP_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          0x15u,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          a1,
          v132,
          v134);
      }
      *(_DWORD *)(v20 + 24) = v83;
      if ( v24 < 0x10u )
      {
        memset(*(void **)(v20 + 32), 0, 0x40uLL);
        *(_DWORD *)(v20 + 20) = v22;
      }
    }
    goto LABEL_29;
  }
LABEL_31:
  if ( v10 - *(_DWORD *)(a1 + 944) >= 0 )
  {
    v76 = *(_DWORD *)(a1 + 124) & 0xC0000;
    if ( v76 == 0x80000 )
    {
      TcpTcbChangeCongestionState(a1, 0);
      if ( (*(_BYTE *)(a1 + 792) & 7) == 6 )
      {
        Bbr2SetCongestionState((_DWORD *)a1, 0LL);
      }
      v8 = 1;
    }
    else if ( v76 == 0x40000 )
    {
      v8 = 1;
    }
  }
  if ( v10 - *(_DWORD *)(a1 + 820) - 1 > 0 )
  {
    *(_DWORD *)(a1 + 820) = v10 - 1;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v30 = (char *)TimerTable + 240 * v9;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v30 + 3) )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v114 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v115 = PerformanceFrequency;
      *((_QWORD *)v30 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v116 = ((1000000 * HIDWORD(v114.QuadPart) / (unsigned __int64)v115.QuadPart) << 32)
           + (1000000LL * v114.LowPart + ((1000000 * HIDWORD(v114.QuadPart) % (unsigned __int64)v115.QuadPart) << 32))
           / v115.QuadPart;
      if ( (__int64)(*((_QWORD *)v30 + 2) - v116) > 0 )
      {
        v116 = *((_QWORD *)v30 + 2);
      }
      *((_QWORD *)v30 + 2) = v116;
    }
    v31 = *((_QWORD *)v30 + 2);
  }
  else
  {
    LODWORD(v31) = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v32 = TcpSendTrackerAck(
          (__int32 *)(a1 + 968),
          v10,
          v31,
          *(_DWORD *)(a1 + 720),
          v8,
          (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x80000,
          QuadPart);
  v34 = 0;
  v35 = 0;
  if ( (*(_BYTE *)(a1 + 793) & 4) == 0
    || !*(_QWORD *)&v169.Data1
    || (v105 = *(_DWORD *)(*(_QWORD *)&v169.Data1 + 6LL)) == 0
    || (v106 = _byteswap_ulong(v105), v33 = a7 - v106, (int)(a7 - v106) <= 0) )
  {
    if ( !v32 )
    {
      goto LABEL_52;
    }
    v35 = 1;
    v34 = v31 - v32;
    v36 = v31 - v32;
    if ( (unsigned int)(v31 - v32) > 0x1C9C380 )
    {
      v36 = 30000000;
    }
    v37 = *(_DWORD *)(QuadPart + 28);
    if ( v37 == -1 || v36 < v37 )
    {
      *(_DWORD *)(QuadPart + 28) = v36;
    }
    v38 = *(_DWORD *)(a1 + 808);
    if ( (v38 & 1) != 0 )
    {
      v39 = *(_DWORD *)(a1 + 716);
      v33 = v36 - (*(_DWORD *)(a1 + 712) >> 3);
      v40 = (*(_DWORD *)(a1 + 712) >> 3) - v36;
      *(_DWORD *)(a1 + 712) += v33;
      if ( (int)v33 >= 0 )
      {
        v40 = v33;
      }
      *(_DWORD *)(a1 + 716) = v39 + v40 - (v39 >> 2);
      if ( *(_DWORD *)(a1 + 720) > v36 )
      {
        *(_DWORD *)(a1 + 720) = v36;
      }
      if ( *(_DWORD *)(a1 + 724) >= v36 )
      {
        goto LABEL_50;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 720) = v36;
      *(_DWORD *)(a1 + 808) = v38 | 1;
      *(_DWORD *)(a1 + 712) = 8 * v36;
      *(_DWORD *)(a1 + 716) = 2 * v36;
    }
    *(_DWORD *)(a1 + 724) = v36;
LABEL_50:
    v41 = *(_WORD *)(a1 + 776);
    if ( v41 && (v41 & 2) != 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 100LL);
      v33 = v36 / 0x3E8;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 88LL) = v33;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928)
                                                                                             + 16LL)
                                                                                 + 88LL);
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A2 & 0x40) != 0 )
    {
      LODWORD(v136) = *(_DWORD *)(a1 + 712) >> 3;
      LODWORD(v135) = *(_DWORD *)(a1 + 716) >> 2;
      LODWORD(v133) = v36;
      *(_QWORD *)v173.Data4 = 0LL;
      *(_QWORD *)&v173.Data1 = a1;
      McTemplateK0pqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_RTT_SAMPLE,
        &v173,
        a1,
        v133,
        v135,
        v136);
    }
    goto LABEL_52;
  }
  v34 = 1000 * v33;
  v35 = 1;
  TcpUpdateRtt(a1, 1000 * v33, QuadPart);
LABEL_52:
  if ( *(int *)(a1 + 112) < 4 )
  {
    TcpUpdateTemplateAndCacheTemplateOptions(a1);
    v33 = *(unsigned __int8 *)(a1 + 793);
    LOBYTE(v33) = (*(_BYTE *)(a1 + 798) >> 2) & v33;
    if ( (v33 & 4) != 0 )
    {
      v119 = *(_QWORD *)&v169.Data1;
      if ( *(_QWORD *)&v169.Data1 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'BLrT');
        *(_QWORD *)(a1 + 376) = Pool2;
        v122 = (__int64)Pool2;
        if ( Pool2 )
        {
          *(_BYTE *)(a1 + 798) |= 0x20u;
          if ( *(char *)(a1 + 792) >= 0 )
          {
            v123 = *(_BYTE *)(a1 + 801);
            v124 = 16776960;
            if ( (unsigned int)(0xFFFF << v123) <= 0xFFFF00 )
            {
              v124 = 0xFFFF << v123;
            }
            v125 = 1 << v123;
            if ( v124 > 1 << v123 )
            {
              v125 = v124;
            }
            *(_DWORD *)(a1 + 120) |= 0x400u;
            *(_DWORD *)(a1 + 760) = v125;
          }
          RLedbatInitialize(
            v122,
            _byteswap_ulong(*(_DWORD *)(v119 + 2)),
            *(_DWORD *)(a1 + 528),
            *(unsigned __int16 *)(a1 + 174),
            a1);
        }
        else if ( unk_1402338A3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v121,
            L"RLedbat struct (TCP)");
        }
      }
    }
  }
  if ( v35 && _bittest16((const signed __int16 *)(a1 + 804), 9u) )
  {
    switch ( *(_BYTE *)(a1 + 792) & 7 )
    {
      case 1:
      case 2:
        goto LABEL_138;
      case 4:
        LedbatRttSample((__int16 *)(a1 + 208), v34);
        break;
      case 5:
LABEL_138:
        if ( *(_WORD *)(a1 + 244) != 2 )
        {
          v77 = *(_WORD *)(a1 + 246);
          if ( v77 >= (unsigned __int16)CubicHystartNSampling )
          {
            if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 248) >> 3 )
            {
              v107 = *(_DWORD *)(a1 + 248) >> 3;
            }
            else
            {
              v107 = (unsigned __int16)CubicHystartMinEta;
            }
            if ( (unsigned __int16)CubicHystartMaxEta < v107 )
            {
              v33 = (unsigned __int16)CubicHystartMaxEta;
            }
            else if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 248) >> 3 )
            {
              v33 = *(_DWORD *)(a1 + 248) >> 3;
            }
            else
            {
              v33 = (unsigned __int16)CubicHystartMinEta;
            }
            if ( *(_WORD *)(a1 + 244) )
            {
              if ( *(_DWORD *)(a1 + 252) < *(_DWORD *)(a1 + 264) )
              {
                ChangeHystartState(a1 + 208, 0LL, *(_DWORD *)(a1 + 196), *(unsigned int *)(a1 + 200));
              }
            }
            else
            {
              v108 = *(_DWORD *)(a1 + 248);
              if ( v108 != -1 )
              {
                v109 = *(_DWORD *)(a1 + 252);
                if ( v109 != -1 && v109 >= (int)v33 + v108 )
                {
                  v33 = *(unsigned int *)(a1 + 200);
                  v110 = *(_DWORD *)(a1 + 196);
                  *(_DWORD *)(a1 + 1148) = v110;
                  if ( *(_WORD *)(a1 + 244) != 1
                    && dword_140229424
                    && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
                    && unk_1402338A2 < 0 )
                  {
                    LODWORD(v136) = v33;
                    LODWORD(v135) = v110;
                    *(_QWORD *)v169.Data4 = 0LL;
                    *(_QWORD *)&v169.Data1 = a1;
                    LOWORD(v133) = 1;
                    McTemplateK0phqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v33,
                      &v169,
                      a1,
                      v133,
                      v135,
                      v136);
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
            if ( *(_DWORD *)(a1 + 252) < v34 )
            {
              v34 = *(_DWORD *)(a1 + 252);
            }
            *(_WORD *)(a1 + 246) = v77 + 1;
            *(_DWORD *)(a1 + 252) = v34;
          }
        }
        break;
    }
  }
  if ( *(_DWORD *)(a1 + 1064) && (*(_DWORD *)(a1 + 124) & 0x3FC00u) < 0xC00 )
  {
    *(_DWORD *)(a1 + 1144) += v17;
  }
  v42 = *(_WORD *)(a1 + 776);
  if ( v42 )
  {
    if ( (v42 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(a1 + 928) + 40LL) += v17;
    }
    if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 140LL) = *(_DWORD *)(a1 + 1064);
      if ( v35 )
      {
        v95 = *(_QWORD *)(a1 + 928);
        v96 = *(_QWORD *)(v95 + 16);
        if ( *(_BYTE *)(v96 + 44) )
        {
          *(_BYTE *)(v96 + 44) = 0;
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 40LL);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928)
                                                                                                 + 16LL)
                                                                                     + 88LL);
          v95 = *(_QWORD *)(a1 + 928);
        }
        v97 = *(_DWORD *)(a1 + 112);
        v98 = *(_BYTE *)(a1 + 752);
        if ( v97 < 4 )
        {
          v100 = *(unsigned __int16 *)(a1 + 780) << v98;
        }
        else
        {
          v99 = *(unsigned __int16 *)(a1 + 778);
          v33 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          if ( v99 <= (unsigned int)v33 )
          {
            v99 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          }
          v100 = v99 << v98;
          if ( (int)v33 + 56 > v100 )
          {
            v100 = v33 + 56;
          }
        }
        v101 = *(_DWORD *)(a1 + 772);
        if ( v101 - 1 > 0xFFFFFFFD || (v33 = *(unsigned int *)(a1 + 748), v101 >= (unsigned int)v33 + v100) )
        {
          if ( v97 < 4 && *(_WORD *)(a1 + 780) == 1000 && *(_BYTE *)(a1 + 789) == 4 )
          {
            v126 = *(_DWORD *)(a1 + 748);
            if ( v126 + v100 > 0x5208 )
            {
              v100 = 21000 - v126;
            }
          }
        }
        else
        {
          v100 = v101 - v33;
        }
        v102 = *(_QWORD *)(v95 + 16);
        if ( v100 > 0xEA60 )
        {
          v100 = 60000;
        }
        v103 = *(_DWORD *)(v102 + 108);
        if ( v103 <= v100 )
        {
          v103 = v100;
        }
        *(_DWORD *)(v102 + 108) = v103;
        v104 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
        if ( *(_DWORD *)(v104 + 112) < v100 )
        {
          v100 = *(_DWORD *)(v104 + 112);
        }
        *(_DWORD *)(v104 + 112) = v100;
      }
    }
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A2 & 0x40) != 0 )
  {
    *(_QWORD *)v174.Data4 = 0LL;
    *(_QWORD *)&v174.Data1 = a1;
    McTemplateK0pzqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v33, &v174, a1);
  }
  *(_QWORD *)v168 = *(_QWORD *)(a1 + 456);
  v43 = *(_QWORD *)(a1 + 448);
  if ( v17 == v43 )
  {
    v47 = (*(_BYTE *)(a1 + 804) & 0x20) == 0;
    *(_QWORD *)(a1 + 448) = 0LL;
    if ( !v47 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v49) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v49, BindingHandleByTcb);
      *(_WORD *)(a1 + 804) &= ~0x20u;
    }
    v50 = *(_QWORD *)(a1 + 456);
    if ( v50 )
    {
      do
      {
        *(_QWORD *)(a1 + 456) = *(_QWORD *)v50;
        *(_DWORD *)(v50 + 56) = 0;
        *(_QWORD *)(v50 + 24) = 0LL;
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          v168 = 0LL;
          if ( (unk_1402338A5 & 0x40) != 0 )
          {
            LODWORD(v152) = *(_DWORD *)(a1 + 1136);
            LODWORD(v151) = *(_DWORD *)(a1 + 1132);
            LODWORD(v150) = *(_DWORD *)(a1 + 1124);
            LODWORD(v149) = *(_DWORD *)(a1 + 712) >> 3;
            LODWORD(v148) = *(_DWORD *)(a1 + 196);
            v147 = *(_QWORD *)(a1 + 432);
            v144 = *(_QWORD *)(a1 + 416);
            v141 = *(_QWORD *)(a1 + 400);
            v138 = *(_QWORD *)(v50 + 96);
            LODWORD(v135) = *(_DWORD *)(v50 + 92);
            LODWORD(v133) = *(_DWORD *)(v50 + 64);
            v168 = (unsigned __int64)a1;
            McTemplateK0pqqpxxxqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              1562LL,
              (const GUID *)&v168,
              a1,
              v133,
              v135,
              v138,
              v141,
              v144,
              v147,
              v148,
              v149,
              v150,
              v151,
              v152);
          }
        }
        v51 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1402334A0;
        if ( qword_1402334A0 )
        {
          v52 = *(_DWORD *)(v50 + 88);
          v53 = *(_WORD *)(a1 + 118);
          v54 = *(_QWORD *)(v50 + 64);
          v154 = *(_WORD *)(a1 + 116);
          v55 = *(__int64 **)(a1 + 32);
          v160 = 0LL;
          v161 = 0LL;
          v56 = (_DWORD *)v55[2];
          v57 = *v55;
          v163 = 0LL;
          v164 = 0LL;
          v58 = *(_DWORD ***)(v57 + 16);
          v162 = 0;
          v166 = 0LL;
          v167 = 0;
          v59 = *v58;
          v60 = *(_KPROCESS **)(a1 + 848);
          v165 = 0LL;
          if ( *(_WORD *)(a1 + 818) == 2 )
          {
            if ( v60 )
            {
              LODWORD(v160) = (unsigned int)PsGetProcessId(v60);
            }
            v61 = 36LL;
            HIDWORD(v160) = *v59;
            v62 = 1546LL;
            DWORD2(v160) = *v56;
            WORD1(v161) = v154;
            v162 = 0;
            DWORD1(v160) = v54;
            DWORD1(v161) = v52 / 0xA;
            LOWORD(v161) = v53;
            *((_QWORD *)&v161 + 1) = a7 / 0xA;
            v63 = &v160;
          }
          else
          {
            v117 = 2074;
            if ( dword_140233150 == 6 )
            {
              v117 = 1562;
            }
            v157 = v117;
            if ( v60 )
            {
              LODWORD(v163) = (unsigned int)PsGetProcessId(v60);
            }
            v61 = 60LL;
            v62 = v157;
            DWORD2(v164) = *v59;
            DWORD2(v163) = *v56;
            HIDWORD(v164) = v59[1];
            HIDWORD(v163) = v56[1];
            LODWORD(v165) = v59[2];
            LODWORD(v164) = v56[2];
            DWORD1(v165) = v59[3];
            DWORD1(v164) = v56[3];
            WORD5(v165) = v154;
            v167 = 0;
            DWORD1(v163) = v54;
            HIDWORD(v165) = v52 / 0xA;
            WORD4(v165) = v53;
            v166 = a7 / 0xA;
            v63 = &v163;
          }
          v51(v62, v63, v61, 0LL);
        }
        v50 = *(_QWORD *)(a1 + 456);
      }
      while ( v50 );
      v10 = v159;
    }
    *(_QWORD *)(a1 + 464) = 0LL;
  }
  else
  {
    v44 = *(_QWORD *)(a1 + 456);
    *(_QWORD *)(a1 + 448) = v43 - v17;
    if ( (unsigned __int64)v17 >= *(_QWORD *)(v44 + 24) )
    {
      do
      {
        *(_QWORD *)(a1 + 456) = *(_QWORD *)v44;
        v17 -= *(_DWORD *)(v44 + 24);
        *(_QWORD *)(v44 + 24) = 0LL;
        *(_DWORD *)(v44 + 56) = 0;
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          v168 = 0LL;
          if ( (unk_1402338A5 & 0x40) != 0 )
          {
            LODWORD(v152) = *(_DWORD *)(a1 + 1136);
            LODWORD(v151) = *(_DWORD *)(a1 + 1132);
            LODWORD(v150) = *(_DWORD *)(a1 + 1124);
            LODWORD(v149) = *(_DWORD *)(a1 + 712) >> 3;
            LODWORD(v148) = *(_DWORD *)(a1 + 196);
            v146 = *(_QWORD *)(a1 + 432);
            v143 = *(_QWORD *)(a1 + 416);
            v140 = *(_QWORD *)(a1 + 400);
            v137 = *(_QWORD *)(v44 + 96);
            LODWORD(v135) = *(_DWORD *)(v44 + 92);
            LODWORD(v133) = *(_DWORD *)(v44 + 64);
            v168 = (unsigned __int64)a1;
            McTemplateK0pqqpxxxqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              1562LL,
              (const GUID *)&v168,
              a1,
              v133,
              v135,
              v137,
              v140,
              v143,
              v146,
              v148,
              v149,
              v150,
              v151,
              v152);
          }
        }
        v86 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1402334A0;
        if ( qword_1402334A0 )
        {
          v87 = *(_DWORD *)(v44 + 88);
          v88 = *(_QWORD *)(v44 + 64);
          v156 = *(_WORD *)(a1 + 118);
          v155 = *(_WORD *)(a1 + 116);
          v89 = *(__int64 **)(a1 + 32);
          v160 = 0LL;
          v161 = 0LL;
          v90 = (_DWORD *)v89[2];
          v91 = *v89;
          v163 = 0LL;
          v164 = 0LL;
          v92 = *(_DWORD ***)(v91 + 16);
          v162 = 0;
          v166 = 0LL;
          v167 = 0;
          v93 = *v92;
          v94 = *(_KPROCESS **)(a1 + 848);
          v165 = 0LL;
          if ( *(_WORD *)(a1 + 818) == 2 )
          {
            if ( v94 )
            {
              LODWORD(v160) = (unsigned int)PsGetProcessId(v94);
            }
            HIDWORD(v160) = *v93;
            DWORD2(v160) = *v90;
            WORD1(v161) = v155;
            LOWORD(v161) = v156;
            DWORD1(v160) = v88;
            DWORD1(v161) = v87 / 0xA;
            v162 = 0;
            *((_QWORD *)&v161 + 1) = a7 / 0xA;
            v86(1546LL, &v160, 36LL, 0LL);
          }
          else
          {
            v118 = 2074;
            if ( dword_140233150 == 6 )
            {
              v118 = 1562;
            }
            PerformanceFrequency.LowPart = v118;
            if ( v94 )
            {
              LODWORD(v163) = (unsigned int)PsGetProcessId(v94);
            }
            DWORD2(v164) = *v93;
            DWORD2(v163) = *v90;
            HIDWORD(v164) = v93[1];
            HIDWORD(v163) = v90[1];
            LODWORD(v165) = v93[2];
            LODWORD(v164) = v90[2];
            DWORD1(v165) = v93[3];
            DWORD1(v164) = v90[3];
            WORD5(v165) = v155;
            WORD4(v165) = v156;
            DWORD1(v163) = v88;
            HIDWORD(v165) = v87 / 0xA;
            v167 = 0;
            v166 = a7 / 0xA;
            v86(PerformanceFrequency.LowPart, &v163, 60LL, 0LL);
          }
        }
        v44 = *(_QWORD *)(a1 + 456);
      }
      while ( (unsigned __int64)v17 >= *(_QWORD *)(v44 + 24) );
      v10 = v159;
    }
    if ( v17 )
    {
      *(_QWORD *)(v44 + 24) -= v17;
      v45 = *(_QWORD *)(a1 + 456);
      v46 = *(_DWORD *)(*(_QWORD *)(v45 + 8) + 40LL) - *(_DWORD *)(v45 + 16);
      if ( v17 >= v46 )
      {
        do
        {
          v17 -= v46;
          *(_QWORD *)(v45 + 8) = **(_QWORD **)(v45 + 8);
          v45 = *(_QWORD *)(a1 + 456);
          v46 = *(_DWORD *)(*(_QWORD *)(v45 + 8) + 40LL);
        }
        while ( v17 >= v46 );
        *(_DWORD *)(v45 + 16) = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 456) + 16LL) += v17;
    }
  }
  **(_QWORD **)&v172.Data1 = *(_QWORD *)(a1 + 456);
  v64 = *(_DWORD *)(a1 + 140) - v10;
  *(_DWORD *)(a1 + 136) = v10;
  v65 = v64 >> 31;
  if ( *(_QWORD *)(a1 + 448) )
  {
    if ( (_BYTE)v65 )
    {
      v129 = *(_QWORD *)(a1 + 456);
      *(_DWORD *)(a1 + 140) = v10;
      *(_QWORD *)(a1 + 472) = v129;
      if ( v129 )
      {
        *(_QWORD *)(a1 + 480) = *(_QWORD *)(v129 + 24);
        *(_QWORD *)(a1 + 488) = *(_QWORD *)(v129 + 8);
        *(_DWORD *)(a1 + 496) = *(_DWORD *)(v129 + 16);
      }
    }
    if ( *(_DWORD *)(a1 + 148) - v10 <= 0 )
    {
      *(_DWORD *)(a1 + 120) &= ~0x800u;
    }
LABEL_93:
    v66 = a6;
    goto LABEL_94;
  }
  if ( (_BYTE)v65 )
  {
    *(_DWORD *)(a1 + 140) = v10;
  }
  *(_DWORD *)(a1 + 120) &= ~0x800u;
  *(_DWORD *)(a1 + 464) = a7;
  *(_QWORD *)(a1 + 472) = 0LL;
  if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 )
  {
    goto LABEL_93;
  }
  v66 = a6;
  if ( unk_1402338A2 < 0 )
  {
    LODWORD(v145) = 0;
    LODWORD(v142) = a7;
    LODWORD(v139) = a7;
    LODWORD(v136) = a6;
    LODWORD(v135) = 0;
    LODWORD(v133) = *(_DWORD *)(a1 + 196);
    *(_QWORD *)v172.Data4 = 0LL;
    *(_QWORD *)&v172.Data1 = a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_SEND_IDLE_BEGIN,
      &v172,
      a1,
      v133,
      v135,
      v136,
      v139,
      v142,
      v145);
  }
LABEL_94:
  if ( (unsigned __int16)((*(_WORD *)(a1 + 128) & 0x1F) - 12) <= 1u )
  {
    TcpTcbChangeFastopenState(a1, 11);
  }
  if ( !*(_WORD *)(a1 + 812) )
  {
    if ( (*(_DWORD *)(a1 + 124) & 0x200) != 0 && *(_BYTE *)(a1 + 181) > 1u )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_e4ba86d8b183312084494e00b2278d6a_Traceguids, a1);
      }
      v130 = *(_DWORD *)(a1 + 124) >> 7;
      *(_BYTE *)(a1 + 181) = 0;
      v131 = v130 & 3;
      if ( v131 )
      {
        TcpTerminateSpuriousRtoDetection(a1, v131);
      }
    }
    if ( (*(_DWORD *)(a1 + 124) & 0x200) == 0 || *(_BYTE *)(a1 + 181) == 1 )
    {
      if ( (*(_DWORD *)(a1 + 808) & 0x10000) != 0
        || (*(_DWORD *)(a1 + 120) & 0x2000000) == 0
        || *(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 188) <= 0 )
      {
        if ( (*(_DWORD *)(a1 + 124) & 0x200) != 0 && *(_BYTE *)(a1 + 181) == 1 )
        {
          TcpExitBHModeDuetoAckRcved(a1);
        }
      }
      else
      {
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && unk_1402338A2 < 0 )
        {
          HIDWORD(v136) = 0;
          LODWORD(v133) = *(_DWORD *)(a1 + 188);
          LockHandle.LockQueue.Lock = 0LL;
          LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)a1;
          McTemplateK0pqqzq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BH_DETECT_FULL_SIZE_ACK,
            (const GUID *)&LockHandle,
            a1,
            v133);
        }
        *(_DWORD *)(a1 + 808) |= 0x10000u;
        TcpTcbDelay(a1, v66);
      }
    }
    if ( *(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 156) > 0 )
    {
      v74 = *(_DWORD *)(a1 + 160) + *(_DWORD *)(a1 + 136);
      v75 = *(_DWORD *)(a1 + 144);
      *(_DWORD *)(a1 + 156) = v74;
      if ( v74 - v75 < 0 )
      {
        *(_DWORD *)(a1 + 156) = v75;
      }
      if ( !NlppIsReachabilityInformationCurrent(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 920)) )
      {
        *(_DWORD *)(a1 + 120) |= 0x10000u;
        TcpTcbDelay(a1, v66);
      }
      if ( (*(_DWORD *)(a1 + 808) & 0x200) != 0 )
      {
        TcpUpdateBacklogTcbSend(a1, v66);
      }
    }
  }
  v67 = *(_DWORD *)(a1 + 144);
  *(_BYTE *)(a1 + 752) = 0;
  *(_DWORD *)(a1 + 748) = 0;
  if ( *(_DWORD *)(a1 + 136) == v67 )
  {
    *(_DWORD *)(a1 + 1180) = 0;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A2 & 8) != 0 )
    {
      LODWORD(v135) = 0;
      LODWORD(v133) = 0;
      *(_QWORD *)v171.Data4 = 0LL;
      *(_QWORD *)&v171.Data1 = a1;
      McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TCB_STOP_TIMER, &v171, a1, v133, v135);
    }
  }
  else
  {
    v68 = TcpComputeRtoTcbSend(a1);
    v69 = *(_DWORD *)(a1 + 120);
    v70 = v68;
    v71 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 748) = v68;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( (v69 & 4) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v72 = v70 + a7;
    if ( v70 + a7 != *(_DWORD *)(a1 + 1180) )
    {
      if ( !v72 )
      {
        v72 = 1;
      }
      *(_DWORD *)(a1 + 1180) = v72;
      v73 = *(_DWORD *)(a1 + 1176);
      if ( !v73 || v72 - v73 < 0 )
      {
        v111 = PartitionCount;
        PartitionFromKey = TcpGetPartitionFromKey(v71);
        v113 = *(PKSPIN_LOCK *)PartitionFromKey;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
        while ( *((_DWORD *)v113 + 2) )
        {
          ;
        }
        if ( v111 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v127 = PartitionCount;
            PartitionFromKey = TcpGetPartitionFromKey(v71);
            v128 = *(PKSPIN_LOCK *)PartitionFromKey;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
            while ( *((_DWORD *)v128 + 2) )
            {
              ;
            }
          }
          while ( v127 != PartitionCount );
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
        {
          RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), a7);
        }
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)PartitionFromKey + 8), a1 + 1160) )
        {
          TcpPartitionUpdateNextExpirationTick((__int64)PartitionFromKey, *(_DWORD *)(a1 + 1176));
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( (unk_1402338A2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      *(_QWORD *)v171.Data4 = 0LL;
      *(_QWORD *)&v171.Data1 = a1;
      LODWORD(v136) = a6;
      LODWORD(v135) = v70;
      LODWORD(v133) = 0;
      McTemplateK0pqqqxx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)TimerTable + 240 * a6,
        &v171,
        a1,
        v133,
        v135,
        v136,
        *((_QWORD *)TimerTable + 30 * a6 + 3),
        *((_QWORD *)TimerTable + 30 * a6 + 2));
    }
  }
}
