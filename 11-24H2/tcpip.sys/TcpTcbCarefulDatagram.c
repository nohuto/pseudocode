/*
 * XREFs of TcpTcbCarefulDatagram
 * Callers:
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     McTemplateK0pqqpqquqhqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NlppIsReachabilityInformationCurrent
 *     RLedbatDataReceive
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 *     TcpAllocateUrgentTcbDelivery
 *     TcpAllowFin
 *     TcpApplySynOptionsToTcb
 *     TcpBeginProbeTcbSend
 *     TcpBwNotifyReceive
 *     TcpCanonicalizeUrgentTcbDatagram
 *     TcpCanTcbSend
 *     TcpContinueProbeTcbSend
 *     TcpDelayOrScheduleAck
 *     TcpDeliverReceive
 *     TcpDequeueTcbSend
 *     TcpDereferenceDequeuedSendRequests
 *     TcpEndProbeTcbSend
 *     TcpExpectedReceiveNext
 *     TcpFinAcknowledged
 *     TcpInspectFin
 *     TcpInspectReceive
 *     TcpIsAcknowledgmentAcceptable
 *     TcpNetBufferListChainDelay
 *     TcpReceiveSack
 *     TcpResetSend
 *     TcpSelectUrgentTcbDelivery
 *     TcpSetFastopenPathInfoTcb
 *     TcpSignalUrgentTcbDelivery
 *     TcpStartTimerTcbInternal
 *     TcpSwitchTcbInput
 *     TcpSynchronizeTcbDelivery
 *     TcpTcbAcceptDatagram
 *     TcpTcbChangeFastopenState
 *     TcpTcbDelay
 *     TcpTcbEcnProcessEce
 *     TcpTcbHeaderSend
 *     TcpTcbIncreaseDupAckCount
 *     TcpTcbIncrementReceiverDetectionRound
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 *     TcpTcbReassemblyCheckConflicts
 *     TcpTcbReassemblyClearDsack
 *     TcpTcbReassemblyDsackPending
 *     TcpTcbReassemblyEmptyList
 *     TcpTcbReassemblyInsertSegment
 *     TcpTcbReassemblyRetrieveSegments
 *     TcpTcbReassemblySetDsack
 *     TcpTcbSend
 *     TcpTerminateSpuriousRtoDetection
 *     TcpTotalInOrderTcbInput
 *     TcpTryToIncreaseBacklogTcbSend
 *     TcpTryToIncreaseSendWindow
 *     TcpTryToStartSynOrRstValidation
 *     TcpUpdateTcbSend
 *     TcpValidateEstabOptions
 *     TcpValidateSynOptions
 */

char __fastcall TcpTcbCarefulDatagram(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int *a5,
        _DWORD *a6,
        int *a7,
        __int64 a8)
{
  _DWORD *v8; // r13
  int *v10; // r12
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  bool v15; // zf
  __int64 v16; // r8
  char v17; // si
  int v18; // r10d
  int v19; // r11d
  int v20; // ebx
  int v21; // r15d
  int v22; // ecx
  __int64 v23; // rcx
  int v24; // r11d
  int v25; // ecx
  unsigned int v26; // r10d
  int v27; // r11d
  int v28; // r12d
  __int64 v29; // rdx
  unsigned __int8 v30; // bl
  bool v31; // al
  bool v32; // dl
  int v33; // r13d
  int v34; // ebx
  __int64 v35; // rdx
  int v36; // r9d
  int v37; // r13d
  __int64 *v38; // r10
  int v39; // ecx
  char v40; // dl
  int v41; // ecx
  __int64 v42; // rdx
  int v44; // eax
  char v45; // r9
  unsigned int v46; // r10d
  int v47; // r11d
  __int64 v48; // rdx
  int v49; // r13d
  int v50; // ebx
  __int64 v51; // rdx
  int v52; // ecx
  int v53; // ecx
  char v54; // r11
  __int16 v55; // ax
  int v56; // ebx
  __int16 v57; // ax
  __int64 v58; // rdx
  int v59; // eax
  int v60; // ecx
  char v61; // si
  unsigned int v62; // eax
  int v63; // edx
  int v64; // r13d
  _QWORD *v65; // rcx
  int v66; // eax
  unsigned int v67; // eax
  char v68; // si
  __int64 v69; // rbx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  int v73; // eax
  int v74; // ebx
  char v75; // r12
  bool v76; // al
  __int16 v77; // ax
  int *v78; // rax
  int v79; // ebx
  __int64 v80; // rcx
  _QWORD *v81; // rdx
  volatile signed __int64 *v82; // rcx
  int *v83; // rax
  __int64 v84; // rdx
  KSPIN_LOCK *v85; // rcx
  int v86; // eax
  char v87; // si
  int v88; // ecx
  int v89; // edx
  unsigned int v90; // eax
  __int64 v91; // rdx
  int v92; // eax
  int v93; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v95; // eax
  unsigned int v96; // eax
  char v97; // al
  int v98; // eax
  int v99; // r11d
  int v100; // eax
  __int64 v101; // rcx
  __int64 v102; // rcx
  int v103; // r10d
  ADDRESS_FAMILY v104; // r12
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rdx
  ULONG v108; // ebx
  __int64 v109; // r9
  unsigned int v110; // r8d
  LARGE_INTEGER *v111; // rdx
  _QWORD *v112; // rdx
  __int64 v113; // rcx
  _QWORD *v114; // rdx
  int v115; // eax
  __int64 v116; // rcx
  int v117; // r8d
  ADDRESS_FAMILY v118; // bx
  char v119; // di
  ADDRESS_FAMILY v120; // r12
  SOCKADDR_IN6_LH *v121; // rax
  SOCKADDR_IN6_LH *v122; // rsi
  int v123; // ebx
  __int64 v124; // r8
  int v125; // eax
  __int64 v126; // r8
  unsigned int v127; // ecx
  __int64 v128; // rdx
  unsigned int v129; // eax
  char v130; // di
  SOCKADDR_IN6_LH *v131; // rsi
  int v132; // ebx
  __int64 v133; // r8
  __int64 v134; // rcx
  int v135; // r10d
  ADDRESS_FAMILY v136; // r12
  char v137; // di
  SOCKADDR_IN6_LH *v138; // rsi
  int v139; // ebx
  UCHAR v140; // al
  __int64 v141; // r8
  int *v142; // rax
  __int64 v143; // rdx
  int v144; // eax
  int v145; // eax
  unsigned int v146; // ecx
  int v147; // edx
  int v148; // ebx
  __int64 v149; // rcx
  int v150; // r12d
  __int64 v151; // rcx
  int v152; // ebx
  __int64 v153; // rdx
  __int64 v154; // rcx
  unsigned int v155; // eax
  int v156; // r9d
  __int16 v157; // ax
  __int64 v158; // [rsp+20h] [rbp-E0h]
  __int64 v159; // [rsp+20h] [rbp-E0h]
  __int64 v160; // [rsp+20h] [rbp-E0h]
  __int64 v161; // [rsp+20h] [rbp-E0h]
  __int64 v162; // [rsp+20h] [rbp-E0h]
  char v163[8]; // [rsp+28h] [rbp-D8h]
  char v164; // [rsp+28h] [rbp-D8h]
  char v165; // [rsp+28h] [rbp-D8h]
  unsigned int v166; // [rsp+28h] [rbp-D8h]
  int v167[2]; // [rsp+30h] [rbp-D0h]
  unsigned int v168; // [rsp+30h] [rbp-D0h]
  char v169[8]; // [rsp+38h] [rbp-C8h]
  int v170; // [rsp+38h] [rbp-C8h]
  __int64 v171; // [rsp+40h] [rbp-C0h]
  int v172; // [rsp+40h] [rbp-C0h]
  __int64 v173; // [rsp+48h] [rbp-B8h]
  char v174; // [rsp+48h] [rbp-B8h]
  __int64 v175; // [rsp+50h] [rbp-B0h]
  BOOL v176; // [rsp+50h] [rbp-B0h]
  __int64 v177; // [rsp+58h] [rbp-A8h]
  __int16 v178; // [rsp+58h] [rbp-A8h]
  __int64 v179; // [rsp+60h] [rbp-A0h]
  int v180; // [rsp+60h] [rbp-A0h]
  __int64 v181; // [rsp+68h] [rbp-98h]
  int v182; // [rsp+68h] [rbp-98h]
  char v183[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v184; // [rsp+74h] [rbp-8Ch]
  unsigned int v185; // [rsp+78h] [rbp-88h]
  char v186[4]; // [rsp+7Ch] [rbp-84h] BYREF
  int v187; // [rsp+80h] [rbp-80h]
  bool v188; // [rsp+84h] [rbp-7Ch]
  char v189; // [rsp+85h] [rbp-7Bh]
  _QWORD *v190; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v191; // [rsp+90h] [rbp-70h] BYREF
  int *v192; // [rsp+98h] [rbp-68h]
  __int64 v193; // [rsp+A0h] [rbp-60h]
  unsigned int v194; // [rsp+A8h] [rbp-58h]
  int v195; // [rsp+ACh] [rbp-54h] BYREF
  _DWORD *v196; // [rsp+B0h] [rbp-50h]
  __int64 *v197; // [rsp+B8h] [rbp-48h]
  __int64 v198; // [rsp+C0h] [rbp-40h]
  _QWORD *v199; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD *v200; // [rsp+D0h] [rbp-30h] BYREF
  int v201; // [rsp+D8h] [rbp-28h]
  __int64 v202; // [rsp+E0h] [rbp-20h]
  __int128 v203; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v204; // [rsp+F8h] [rbp-8h]
  __int64 v205; // [rsp+108h] [rbp+8h]
  unsigned __int128 v206; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int128 v207; // [rsp+120h] [rbp+20h] BYREF

  v8 = a6;
  v10 = a7;
  *a6 = 34;
  *(_QWORD *)&v207 = a4;
  *a7 = -536850433;
  v197 = a3;
  v191 = a1;
  v12 = 8LL;
  v196 = a6;
  v192 = a7;
  v198 = a8;
  v189 = 0;
  v201 = 0;
  v200 = 0LL;
  v199 = 0LL;
  v195 = 0;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) )
  {
    v206 = 0LL;
    if ( (unk_1402339C3 & 8) != 0 )
    {
      v13 = *a3;
      v14 = *((unsigned __int8 *)a3 + 50);
      v182 = *((unsigned __int8 *)a3 + 50);
      v180 = *((_DWORD *)a3 + 14);
      v178 = *((_WORD *)a3 + 26);
      v176 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 320LL) != 0LL;
      v174 = *((_BYTE *)a3 + 48);
      v172 = *((_DWORD *)a3 + 9);
      v170 = *((_DWORD *)a3 + 8);
      v206 = a2;
      McTemplateK0pqqpqquqhqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v14,
        (const GUID *)&v206,
        a2,
        *(_DWORD *)(a2 + 112),
        0,
        *(_QWORD *)(v13 + 8),
        v170,
        v172,
        v174,
        v176,
        v178,
        v180,
        v182);
      v12 = 8LL;
    }
  }
  v15 = *(_DWORD *)(a2 + 112) == 2;
  v16 = a3[3];
  v17 = *((_BYTE *)a3 + 48);
  v18 = *((_DWORD *)a3 + 9);
  v19 = *((_DWORD *)a3 + 11);
  v20 = *((_DWORD *)a3 + 8);
  v193 = *a3;
  v194 = *((_DWORD *)a3 + 10);
  v202 = v16;
  v185 = v18;
  v183[0] = v17;
  v184 = v19;
  v187 = v20;
  LODWORD(v190) = 23;
  if ( v15 )
  {
    v205 = 0LL;
    v203 = 0LL;
    v21 = 1;
    v204 = 0LL;
    if ( (v17 & 0x10) != 0 && (v18 - *(_DWORD *)(a2 + 136) - 1 < 0 || v18 - *(_DWORD *)(a2 + 144) - 1 >= 0) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      if ( (v17 & 4) == 0 )
      {
        *(_DWORD *)v169 = 5;
        LOBYTE(v167[0]) = *(_BYTE *)(v193 + 16) & 1;
        TcpResetSend(
          a2,
          v202,
          (__int64)v191,
          *(_QWORD *)(v193 + 32),
          *(const IN_ADDR **)(v193 + 24),
          *(_DWORD *)(v193 + 20),
          *(_QWORD *)v167,
          *(_QWORD *)v169);
      }
      *a6 = 8;
      *a7 = -536853241;
      return 0;
    }
    if ( (v17 & 4) != 0 )
    {
      if ( (v17 & 0x10) != 0 )
      {
        if ( (unsigned __int16)((*(_WORD *)(a2 + 128) & 0x1F) - 4) <= 1u )
        {
          TcpTcbChangeFastopenState(a2, 18);
          ++*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 24) + 128LL) + 112);
        }
        if ( ConnectFailFast || (*(_BYTE *)(a2 + 795) & 8) != 0 || *(_BYTE *)(a2 + 752) >= *(_BYTE *)(a2 + 789) )
        {
          *(_DWORD *)(a2 + 120) |= 0x100u;
          TcpAbortTcbDelivery((_DWORD *)a2, -1073741258);
          if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (unk_1402339C6 & 4) != 0 )
          {
            v116 = *(_QWORD *)(a2 + 24);
            v117 = *(_DWORD *)(a2 + 120) & 8;
            if ( v117 )
            {
              v118 = 23;
            }
            else
            {
              v118 = *(_WORD *)(v116 + 24);
            }
            v119 = v117 != 0;
            v120 = v118;
            v121 = InetFormatSockAddrAtDispatchLevel(
                     *(_WORD *)(v116 + 24),
                     v117 != 0,
                     1,
                     *(const IN_ADDR **)(*(_QWORD *)(a2 + 32) + 16LL),
                     *(SCOPE_ID *)(*(_QWORD *)(a2 + 32) + 8LL),
                     *(_WORD *)(a2 + 118));
            v206 = a2;
            v122 = v121;
            v123 = SOCKADDR_SIZE(v118);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a2 + 24),
              v119,
              **(_QWORD **)(a2 + 32),
              *(_WORD *)(a2 + 116));
            LODWORD(v173) = 0;
            LODWORD(v171) = 0;
            v167[0] = v123;
            LODWORD(v160) = SOCKADDR_SIZE(v120);
            McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_CONNECT_TCB_FAILED_RCVD_RST,
              (const GUID *)&v206,
              a2,
              v160,
              v124,
              *(_QWORD *)v167,
              v122,
              v171,
              v173);
          }
          v10 = v192;
        }
        else
        {
          v115 = *(_DWORD *)(a2 + 808);
          if ( (v115 & 0x400) != 0 )
          {
            *(_DWORD *)(a2 + 808) = v115 & 0xFFFFE3FF;
          }
          TcpStartTimerTcbInternal(a2, 0, 500, a5[1], *a5, 0);
        }
        v98 = -536853238;
        LODWORD(v12) = 10;
      }
      else
      {
        v98 = -536853240;
      }
      *a6 = v12;
      *v10 = v98;
      goto LABEL_164;
    }
    if ( (v17 & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *a6 = 9;
      *a7 = -536853237;
      return 0;
    }
    TcpValidateSynOptions(v16, &v203);
    v55 = *(_WORD *)(a2 + 128);
    v56 = v20 + 1;
    v187 = v56;
    v57 = v55 & 0x1F;
    *(_DWORD *)(a2 + 528) = v56;
    *(_DWORD *)(a2 + 540) = v56;
    if ( v57 == 5 )
    {
      if ( v54 && v185 == *(_DWORD *)(a2 + 136) + 1 )
      {
        if ( !v205 )
        {
          TcpTcbChangeFastopenState(a2, 15);
          ++*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 24) + 128LL) + 112);
          TcpSetFastopenPathInfoTcb(a2, 0LL, 0, 1);
          v17 = v183[0];
        }
        TcpUpdateTcbSend(a2, *(_DWORD *)(a2 + 136));
      }
    }
    else if ( v57 == 4 && !v205 )
    {
      TcpTcbChangeFastopenState(a2, 20);
    }
    TcpApplySynOptionsToTcb(a2, &v203, 1, v17, 0LL, 0, *a5);
    if ( (v17 & 0x10) == 0 )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (unk_1402339C1 & 0x40) != 0 )
      {
        v125 = *(_DWORD *)(a2 + 140);
        v206 = a2;
        McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v58, (const GUID *)&v206, 2, 3, v125, a2);
      }
      *(_DWORD *)(a2 + 112) = 3;
      KeQuerySystemTimePrecise((PLARGE_INTEGER)(a2 + 888));
      v59 = *(_DWORD *)(a2 + 808);
      v60 = 1024;
      v61 = v17 & 0xC0;
      if ( (v59 & 0x400) == 0 || v61 != -64 )
      {
        v60 = 0;
        v21 = 0;
      }
      v62 = v60 | v59 & 0xFFFFFBFF;
      *(_DWORD *)(a2 + 808) = v62;
      if ( v21 )
      {
        *(_DWORD *)(a2 + 808) = v62 & 0xFFFFE7FF | 0x800;
      }
      TcpUpdateTcbSend(a2, *(_DWORD *)(a2 + 136));
      TcpTcbSend((PKSPIN_LOCK)a2, 2u, *a5, a5[1]);
      *a6 = 12;
      *a7 = -536853235;
      return 0;
    }
    v86 = *(_DWORD *)(a2 + 808);
    v87 = v17 & 0xC0;
    if ( (v86 & 0x400) != 0 && v87 == 64 )
    {
      v88 = 1;
      v89 = 1024;
    }
    else
    {
      v88 = 0;
      v89 = 0;
    }
    v90 = v89 | v86 & 0xFFFFFBFF;
    *(_DWORD *)(a2 + 808) = v90;
    if ( v88 )
    {
      *(_DWORD *)(a2 + 808) = v90 & 0xFFFFE7FF;
    }
    if ( (*(_BYTE *)(a2 + 128) & 0x1F) == 5 && (int)(v185 - *(_DWORD *)(a2 + 136) - 1) > 0 )
    {
      TcpTcbChangeFastopenState(a2, 7);
      ++*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 24) + 128LL) + 104);
    }
    TcpDequeueTcbSend(
      a2,
      v185,
      *((__int64 *)&v204 + 1),
      (__int64)&v200,
      (__int64)&v199,
      *a5,
      a5[1],
      (LARGE_INTEGER)v198);
    v34 = v187;
    TcpTryToIncreaseSendWindow(a2, v194, v187, 1);
    if ( (*(_DWORD *)(a2 + 808) & 0x200) != 0 )
    {
      TcpTryToIncreaseBacklogTcbSend(a2, *a5);
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (unk_1402339C1 & 0x40) != 0 )
    {
      v164 = *(_DWORD *)(a2 + 140);
      v206 = a2;
      McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v91, (const GUID *)&v206, 2, 4, v164, a2);
    }
    *(_DWORD *)(a2 + 112) = 4;
    KeQuerySystemTimePrecise((PLARGE_INTEGER)(a2 + 888));
    TcpTcbAcceptDatagram(a2, a5[1], *a5, v184, v34, 1);
    v92 = *(_DWORD *)(a2 + 120);
    if ( *(_QWORD *)(a2 + 456) )
    {
      *(_WORD *)(a2 + 804) |= 0x400u;
      v93 = v92 | 0x2000;
    }
    else
    {
      v93 = v92 | 0x1000;
    }
    *(_DWORD *)(a2 + 120) = v93;
    TcpTcbDelay(a2, *a5);
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      *(_BYTE *)(a2 + 802) = NetioPhGetHopLimit(*(_QWORD *)(v193 + 72));
    }
    TcpSynchronizeTcbDelivery((PKSPIN_LOCK)a2, a5, 0LL);
    TcpDereferenceDequeuedSendRequests((_QWORD **)v207, v200, v199);
    if ( (*(_DWORD *)(a2 + 120) & 2) == 0 )
    {
      goto LABEL_164;
    }
    if ( !--v184 )
    {
      goto LABEL_164;
    }
    v17 = v183[0] & 0xFD;
    v183[0] &= ~2u;
    v37 = *(_DWORD *)(a2 + 528) + TcpExpectedReceiveNext((_QWORD *)a2);
    while ( 1 )
    {
LABEL_54:
      if ( (unsigned int)(*(_DWORD *)(a2 + 112) - 4) > 2 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        *v196 = 22;
        *v192 = -536853213;
        return 0;
      }
      v38 = v197;
      v39 = *(_DWORD *)(a2 + 808);
      v40 = *((_BYTE *)v197 + 50);
      if ( (v39 & 0x400) != 0 )
      {
        v96 = *(_DWORD *)(a2 + 808);
        if ( v17 < 0 )
        {
          v96 = v39 & 0xFFFFF7FF;
          *(_DWORD *)(a2 + 808) = v39 & 0xFFFFF7FF;
        }
        v39 = v96;
        if ( v40 )
        {
          v39 = v96 | 0x800;
          v97 = *(_BYTE *)(a2 + 792) & 7;
          *(_DWORD *)(a2 + 808) = v39;
          if ( v97 == 3 )
          {
            *(_DWORD *)(a2 + 228) += v36;
          }
        }
      }
      if ( (*(_BYTE *)(a2 + 792) & 7) == 3 )
      {
        if ( (v39 & 0x2000) != 0 )
        {
          if ( *((_BYTE *)v38 + 50) )
          {
            goto LABEL_57;
          }
LABEL_395:
          v189 = 1;
          *(_DWORD *)(a2 + 808) = v39 ^ 0x2000;
          goto LABEL_57;
        }
        if ( *((_BYTE *)v38 + 50) )
        {
          goto LABEL_395;
        }
      }
LABEL_57:
      v41 = v34 - v37;
      if ( v34 - v37 < 0 )
      {
        LODWORD(v191) = v41 + v36;
        if ( v41 + v36 <= 0 )
        {
          v156 = v36 - (v17 & 1);
          v184 = v156;
          if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL) == 23 )
          {
            v157 = *(_WORD *)(a2 + 804);
            if ( (v157 & 0x1000) != 0 )
            {
              *(_WORD *)(a2 + 804) = v157 | 0x4000;
              TcpTcbDelay(a2, *a5);
              v156 = v184;
            }
          }
          if ( v156 )
          {
            TcpTcbReassemblySetDsack(a2, v34, v156);
          }
          LOBYTE(v35) = 16;
          TcpTcbHeaderSend((_WORD *)a2, v35, 2u);
          *v196 = 16;
          *v192 = -536853212;
          return 0;
        }
        v108 = v37 - v187;
        TcpTcbReassemblySetDsack(a2, v187, v37 - v187);
        v184 = (unsigned int)v191;
        NetioAdvanceNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(v193 + 8) + 8LL), v108);
        v38 = v197;
        v34 = v37;
        v187 = v37;
      }
      if ( (*(_BYTE *)(a2 + 798) & 0x20) != 0 )
      {
        v109 = v38[1];
        if ( v109 )
        {
          v110 = *(_DWORD *)(v109 + 6);
          if ( v110 )
          {
            RLedbatDataReceive(
              *(unsigned int **)(a2 + 376),
              *((_DWORD *)v38 + 8),
              _byteswap_ulong(v110),
              _byteswap_ulong(*(_DWORD *)(v109 + 2)),
              *((_DWORD *)v38 + 11),
              *(unsigned __int16 *)(a2 + 174));
          }
        }
        else
        {
          *(_DWORD *)(a2 + 808) |= 0x200000u;
        }
      }
      if ( v34 != v37 )
      {
        TcpTcbReassemblyInsertSegment(a2, *(_QWORD *)(v193 + 8), v34, v17);
        ++*(_DWORD *)(a2 + 1152);
        LOBYTE(v21) = 0;
        goto LABEL_61;
      }
      v63 = v184;
      v64 = 0;
      if ( !*(_WORD *)(a2 + 812) && (int)(v184 + v34 - *(_DWORD *)(a2 + 540)) > 0 )
      {
        v153 = *(_QWORD *)(a2 + 920);
        v154 = *(_QWORD *)(a2 + 32);
        *(_DWORD *)(a2 + 540) = *(_DWORD *)(a2 + 528) + *(_DWORD *)(a2 + 544);
        if ( !NlppIsReachabilityInformationCurrent(v154, v153) )
        {
          *(_DWORD *)(a2 + 120) |= 0x10000u;
          TcpTcbDelay(a2, *a5);
        }
        TcpTcbIncrementReceiverDetectionRound(a2);
        v63 = v184;
      }
      v65 = *(_QWORD **)(v193 + 8);
      *(_QWORD *)(v193 + 8) = 0LL;
      v66 = *(_DWORD *)(a2 + 124);
      v191 = v65;
      v190 = v65;
      if ( (v66 & 0x40) == 0 )
      {
        if ( v65 )
        {
          v79 = *(_DWORD *)(v65[1] + 24LL);
        }
        else
        {
          v79 = 0;
        }
        LODWORD(v69) = TcpTcbReassemblyRetrieveSegments(a2, (__int64 *)&v190, &v191, v187, v187 + v63, v183) + v79;
        if ( (_DWORD)v69 )
        {
          if ( _bittest((const signed __int32 *)(a2 + 808), 8u) )
          {
            TcpInspectReceive(
              (LARGE_INTEGER *)a2,
              (PKSPIN_LOCK)(a2 + 552),
              (__int64)v190,
              (__int64)v191,
              (unsigned int)v69,
              *a5,
              a5[1],
              1);
            v68 = v183[0];
            if ( (v183[0] & 1) != 0 )
            {
              *(_DWORD *)(a2 + 124) |= 8u;
              if ( (*(_DWORD *)(a2 + 120) & 0x200) == 0 )
              {
                v82 = (volatile signed __int64 *)a2;
LABEL_153:
                TcpInspectFin(v82);
              }
            }
          }
          else
          {
            v68 = v183[0];
            if ( (v183[0] & 1) != 0 )
            {
              *(_DWORD *)(a2 + 124) |= 8u;
            }
            TcpDeliverReceive(
              (LARGE_INTEGER *)a2,
              (LARGE_INTEGER *)(a2 + 552),
              (__int64)v190,
              (__int64)v191,
              (unsigned int)v69,
              *a5,
              a5[1],
              1);
          }
        }
        else
        {
          v80 = (__int64)v190;
          if ( v190 )
          {
            v81 = v191;
            *v191 = 0LL;
            TcpNetBufferListChainDelay(v80, (__int64)v81, *a5);
          }
          v68 = v183[0];
          if ( (v183[0] & 1) != 0 )
          {
            *(_DWORD *)(a2 + 124) |= 8u;
            v82 = (volatile signed __int64 *)a2;
            if ( _bittest((const signed __int32 *)(a2 + 808), 8u) )
            {
              goto LABEL_153;
            }
            TcpAllowFin(a2);
          }
        }
LABEL_100:
        if ( ((unsigned __int8)v68 & ((*(_BYTE *)(a2 + 124) & 0x10) != 0)) != 0 )
        {
          TcpTcbReassemblyEmptyList(a2);
          if ( dword_140229424 )
          {
            if ( (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (unk_1402339C3 & 4) != 0 )
            {
              LODWORD(v159) = *(_DWORD *)(a2 + 136);
              v207 = a2;
              McTemplateK0pqqzq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_FLUSH_REASSEMBLY,
                (const GUID *)&v207,
                a2,
                v159);
            }
          }
        }
        if ( (*(_DWORD *)(a2 + 120) & 2) != 0 && !TcpTotalInOrderTcbInput((_QWORD *)a2) )
        {
          if ( (!v201 || !(_DWORD)v69) && !TcpTcbReassemblyDsackPending(v71) && !v189 )
          {
            TcpDelayOrScheduleAck(v72, *a5, a5[1], *((unsigned __int16 *)v197 + 26));
            goto LABEL_107;
          }
LABEL_61:
          LOBYTE(v42) = 16;
          TcpTcbHeaderSend((_WORD *)a2, v42, 2u);
          return v21;
        }
LABEL_107:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        return v21;
      }
      v67 = TcpCanonicalizeUrgentTcbDatagram(a2, (__int64)&v190, (__int64 *)&v191, v63 - (v17 & 1u), v34, v183);
      v68 = v183[0];
      v69 = v67;
      if ( (v183[0] & 1) != 0 )
      {
        TcpTcbReassemblyClearDsack(a2);
        v113 = (__int64)v190;
        if ( v190 )
        {
          v114 = v191;
          *v191 = 0LL;
          TcpNetBufferListChainDelay(v113, (__int64)v114, *a5);
        }
        goto LABEL_107;
      }
      if ( !v67 )
      {
        v70 = (__int64)v190;
        if ( v190 )
        {
          v112 = v191;
          *v191 = 0LL;
          TcpNetBufferListChainDelay(v70, (__int64)v112, *a5);
        }
        goto LABEL_100;
      }
      if ( (*(_DWORD *)(a2 + 120) & 0x1000000) != 0 )
      {
        v111 = (LARGE_INTEGER *)TcpSelectUrgentTcbDelivery(a2);
        v64 = 1;
      }
      else
      {
        v111 = (LARGE_INTEGER *)(a2 + 552);
      }
      v168 = a5[1];
      v166 = *a5;
      if ( _bittest((const signed __int32 *)(a2 + 808), 8u) )
      {
        TcpInspectReceive(
          (LARGE_INTEGER *)a2,
          (PKSPIN_LOCK)&v111->QuadPart,
          (__int64)v190,
          (__int64)v191,
          v69,
          v166,
          v168,
          1);
      }
      else
      {
        TcpDeliverReceive((LARGE_INTEGER *)a2, v111, (__int64)v190, (__int64)v191, v69, v166, v168, 1);
      }
      v155 = *(_DWORD *)(a2 + 120);
      if ( (v155 & 2) == 0 || (HIBYTE(v155) & 1) == v64 )
      {
        goto LABEL_100;
      }
      v187 = *(_DWORD *)(a2 + 528) + TcpExpectedReceiveNext((_QWORD *)a2);
      v17 = 0;
      v183[0] = 0;
      v36 = 0;
      v184 = 0;
      v37 = v187;
      v34 = v187;
    }
  }
  if ( !*((_BYTE *)a3 + 49) )
  {
    TcpValidateEstabOptions(v16, (char **)a3 + 1);
  }
  if ( (*(_BYTE *)(a2 + 793) & 4) != 0 && (v17 & 4) == 0 )
  {
    v12 = a3[1];
    if ( v12 )
    {
      if ( a5[1] - *(_DWORD *)(a2 + 732) <= 0x7B98A000
        && (int)(_byteswap_ulong(*(_DWORD *)(v12 + 2)) - *(_DWORD *)(a2 + 728) - *((_DWORD *)a3 + 14)) < 0 )
      {
        LOBYTE(v12) = 16;
        TcpTcbHeaderSend((_WORD *)a2, v12, 2u);
        *a6 = 13;
        *a7 = -536853234;
        return 0;
      }
    }
  }
  LOBYTE(v21) = 1;
  if ( (v17 & 0x12) != 0 && *(_DWORD *)(a2 + 112) == 3 )
  {
    v53 = *(_DWORD *)(a2 + 528);
    if ( (v17 & 0x17) == 2 )
    {
      if ( v20 - v53 + 1 < 0 || v20 - *(_DWORD *)(a2 + 544) - v53 > 0 )
      {
        TcpUpdateTcbSend(a2, *(_DWORD *)(a2 + 136));
        TcpTcbSend((PKSPIN_LOCK)a2, 2u, *a5, a5[1]);
        *a6 = 15;
        *a7 = -536853233;
        return 0;
      }
      if ( v20 == v53 - 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        _InterlockedAdd((volatile signed __int32 *)&xmmword_1402336F0, 1u);
        *a6 = 14;
        *a7 = -536853232;
        return 0;
      }
    }
    else
    {
      if ( v20 - v53 + 1 < 0 || v20 - *(_DWORD *)(a2 + 544) - v53 > 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        _InterlockedAdd((volatile signed __int32 *)&xmmword_1402336F0, 1u);
        *a6 = 14;
        *a7 = -536853231;
        return 0;
      }
      if ( (v17 & 0x12) == 0x12
        && (v18 - *(_DWORD *)(a2 + 136) <= 0 || v18 - *(_DWORD *)(a2 + 144) > 0 || (*(_DWORD *)(a2 + 120) & 1) == 0) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        _InterlockedAdd((volatile signed __int32 *)&xmmword_1402336F0, 1u);
        if ( (unk_1402339C2 & 2) != 0 )
        {
          McTemplateK0qqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_LAND_ATTACK_SEGMENT_DROP,
            v126,
            0,
            0,
            0,
            0,
            xmmword_1402336F0,
            0);
        }
        *a6 = 14;
        *a7 = -536853230;
        return 0;
      }
    }
  }
  if ( *(_DWORD *)(a2 + 544) )
  {
    v44 = TcpExpectedReceiveNext((_QWORD *)a2);
    v48 = 0LL;
    v49 = *(_DWORD *)(a2 + 528) + v44;
    v50 = v20 - v49;
    if ( v50 >= 0 )
    {
      v20 = v187;
LABEL_65:
      v51 = (unsigned int)(*(_DWORD *)(a2 + 528) + *(_DWORD *)(a2 + 544));
      v52 = v20 - v51;
      if ( v20 - (int)v51 + v47 > 0 )
      {
        if ( v52 <= 0 )
        {
          if ( (v17 & 1) != 0 )
          {
            --v47;
            v17 &= ~1u;
            v183[0] = v17;
          }
          v127 = v47 + v52;
          v184 = v47 - v127;
          v128 = *(_QWORD *)(*(_QWORD *)(v193 + 8) + 8LL);
          v129 = *(_DWORD *)(v128 + 24);
          if ( v127 > v129 )
          {
            v17 &= ~2u;
            v127 = *(_DWORD *)(v128 + 24);
            v183[0] = v17;
          }
          *(_DWORD *)(v128 + 88) += v127;
          *(_DWORD *)(v128 + 24) = v129 - v127;
        }
        else if ( v20 != (_DWORD)v51 + 1 || v47 )
        {
          if ( ((unsigned __int8)v17 & (unsigned __int8)v45) != 0 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          }
          else
          {
            LOBYTE(v51) = 16;
            TcpTcbHeaderSend((_WORD *)a2, v51, 2u);
          }
          *v196 = 16;
          *v10 = -536853228;
          return 0;
        }
      }
      v8 = v196;
      goto LABEL_67;
    }
    if ( v50 + v47 > 0 )
    {
      TcpTcbReassemblySetDsack(a2, v187, v49 - v187);
      v99 = v184;
      if ( (v17 & 2) != 0 )
      {
        v99 = v184 - 1;
        v17 &= ~2u;
        v183[0] = v17;
      }
      v15 = v50 + v99 == 0;
      v47 = v50 + v99;
      v184 = v47;
      if ( v15 )
      {
        v17 &= ~1u;
        v183[0] = v17;
        goto LABEL_315;
      }
      NetioAdvanceNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(v193 + 8) + 8LL), v49 - v187);
    }
    else
    {
      v184 = 0;
      v74 = v47 - (v17 & 1);
      if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL) == 23 )
      {
        v77 = *(_WORD *)(a2 + 804);
        if ( (v77 & 0x1000) != 0 )
        {
          *(_WORD *)(a2 + 804) = v77 | 0x4000;
          TcpTcbDelay(a2, *a5);
          v46 = v185;
          v45 = 4;
        }
      }
      v75 = v17 & 0x30;
      if ( (v17 & 0x30) == 0 || (int)(v46 - *(_DWORD *)(a2 + 136)) <= 0 || (int)(v46 - *(_DWORD *)(a2 + 144)) > 0 )
      {
        if ( ((unsigned __int8)v17 & (unsigned __int8)v45) != 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        }
        else
        {
          if ( v74 )
          {
            TcpTcbReassemblySetDsack(a2, v187, v74);
          }
          LOBYTE(v48) = 16;
          TcpTcbHeaderSend((_WORD *)a2, v48, 2u);
        }
        *v196 = 17;
        *v192 = -536853229;
        return 0;
      }
      if ( v74 )
      {
        TcpTcbReassemblySetDsack(a2, v187, v74);
      }
      v17 &= 0x30u;
      v183[0] = v75;
    }
    v47 = v184;
LABEL_315:
    v10 = v192;
    v20 = v49;
    v187 = v49;
    v45 = 4;
    goto LABEL_65;
  }
  v22 = *(_DWORD *)(a2 + 528);
  if ( v20 != v22 && v20 != v22 - 1 )
  {
    if ( (v17 & 4) != 0 )
    {
      if ( v20 - 1 == v22 )
      {
        v20 = *(_DWORD *)(a2 + 528);
        v187 = v20;
        goto LABEL_12;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    }
    else
    {
      LOBYTE(v12) = 16;
      TcpTcbHeaderSend((_WORD *)a2, v12, 2u);
    }
    *a6 = 18;
    *a7 = -536853227;
    return 0;
  }
LABEL_12:
  if ( !v19 )
  {
    goto LABEL_13;
  }
  v100 = *(_DWORD *)(a2 + 808);
  if ( (v100 & 0x400) != 0 && *((_BYTE *)v197 + 50) )
  {
    *(_DWORD *)(a2 + 808) = v100 | 0x800;
  }
  v17 &= 0xFCu;
  v184 = 0;
  v183[0] = v17;
  if ( (v17 & 4) != 0 )
  {
    goto LABEL_13;
  }
  *(_DWORD *)(a2 + 120) |= 0x1000u;
  TcpTcbDelay(a2, *a5);
LABEL_67:
  v18 = v185;
LABEL_13:
  if ( (*(_BYTE *)(a2 + 793) & 4) != 0 )
  {
    v101 = v197[1];
    if ( v101 )
    {
      if ( v20 - *(_DWORD *)(a2 + 744) <= 0 )
      {
        *(_DWORD *)(a2 + 728) = _byteswap_ulong(*(_DWORD *)(v101 + 2));
        *(_DWORD *)(a2 + 732) = a5[1];
      }
    }
  }
  if ( (v17 & 4) != 0 )
  {
    if ( v20 == *(_DWORD *)(a2 + 528) )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (unk_1402339C6 & 4) != 0 )
      {
        v102 = *(_QWORD *)(a2 + 24);
        v103 = *(_DWORD *)(a2 + 120) & 8;
        if ( v103 )
        {
          v104 = 23;
        }
        else
        {
          LODWORD(v190) = *(unsigned __int16 *)(v102 + 24);
          v104 = (unsigned __int16)v190;
        }
        v130 = v103 != 0;
        v131 = InetFormatSockAddrAtDispatchLevel(
                 *(_WORD *)(v102 + 24),
                 v103 != 0,
                 1,
                 *(const IN_ADDR **)(*(_QWORD *)(a2 + 32) + 16LL),
                 *(SCOPE_ID *)(*(_QWORD *)(a2 + 32) + 8LL),
                 *(_WORD *)(a2 + 118));
        v206 = a2;
        v132 = SOCKADDR_SIZE((ADDRESS_FAMILY)v190);
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a2 + 24), v130, **(_QWORD **)(a2 + 32), *(_WORD *)(a2 + 116));
        LODWORD(v173) = 0;
        LODWORD(v171) = 0;
        v167[0] = v132;
        LODWORD(v161) = SOCKADDR_SIZE(v104);
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECTION_TERMINATED_RCVD_RST,
          (const GUID *)&v206,
          a2,
          v161,
          v133,
          *(_QWORD *)v167,
          v131,
          v171,
          v173);
      }
      *(_DWORD *)(a2 + 120) |= 0x100u;
      TcpAbortTcbDelivery((_DWORD *)a2, -1073741299);
    }
    else if ( (*(_DWORD *)(a2 + 124) & 1) == 0 && (*(_DWORD *)(a2 + 808) & 0x40) == 0 )
    {
      TcpTryToStartSynOrRstValidation(a2, *a5, a5[1]);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    v78 = v192;
    *v8 = 10;
    *v78 = -536853226;
    return 0;
  }
  if ( (v17 & 2) != 0 )
  {
    if ( v20 == *(_DWORD *)(a2 + 528) )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (unk_1402339C6 & 4) != 0 )
      {
        v134 = *(_QWORD *)(a2 + 24);
        v135 = *(_DWORD *)(a2 + 120) & 8;
        if ( v135 )
        {
          v136 = 23;
        }
        else
        {
          LODWORD(v190) = *(unsigned __int16 *)(v134 + 24);
          v136 = (unsigned __int16)v190;
        }
        v137 = v135 != 0;
        v138 = InetFormatSockAddrAtDispatchLevel(
                 *(_WORD *)(v134 + 24),
                 v135 != 0,
                 1,
                 *(const IN_ADDR **)(*(_QWORD *)(a2 + 32) + 16LL),
                 *(SCOPE_ID *)(*(_QWORD *)(a2 + 32) + 8LL),
                 *(_WORD *)(a2 + 118));
        v206 = a2;
        v139 = SOCKADDR_SIZE((ADDRESS_FAMILY)v190);
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a2 + 24), v137, **(_QWORD **)(a2 + 32), *(_WORD *)(a2 + 116));
        v140 = SOCKADDR_SIZE(v136);
        LODWORD(v173) = 0;
        LODWORD(v171) = *(_DWORD *)(a2 + 112);
        v167[0] = v139;
        LODWORD(v162) = v140;
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECTION_TERMINATED_RCVD_SYN,
          (const GUID *)&v206,
          a2,
          v162,
          v141,
          *(_QWORD *)v167,
          v138,
          v171,
          v173);
      }
      *(_DWORD *)(a2 + 120) |= 0x100u;
      TcpAbortTcbDelivery((_DWORD *)a2, -1073741299);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *(_DWORD *)v169 = 7;
      LOBYTE(v167[0]) = *(_BYTE *)(v193 + 16) & 1;
      TcpResetSend(
        a2,
        v202,
        (__int64)v191,
        *(_QWORD *)(v193 + 32),
        *(const IN_ADDR **)(v193 + 24),
        *(_DWORD *)(v193 + 20),
        *(_QWORD *)v167,
        *(_QWORD *)v169);
    }
    else
    {
      if ( (*(_DWORD *)(a2 + 124) & 1) == 0 )
      {
        TcpTryToStartSynOrRstValidation(a2, *a5, a5[1]);
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    }
    v142 = v192;
    *v8 = 11;
    *v142 = -536853225;
    return 0;
  }
  if ( (v17 & 0x10) == 0 || !TcpIsAcknowledgmentAcceptable(a2, v18, a5[1]) )
  {
    TcpTcbReassemblyClearDsack(a2);
    if ( *(_DWORD *)(a2 + 112) == 3 && (v17 & 0x10) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *(_DWORD *)v169 = 8;
      LOBYTE(v167[0]) = *(_BYTE *)(v193 + 16) & 1;
      TcpResetSend(
        a2,
        v202,
        (__int64)v191,
        *(_QWORD *)(v193 + 32),
        *(const IN_ADDR **)(v193 + 24),
        *(_DWORD *)(v193 + 20),
        *(_QWORD *)v167,
        *(_QWORD *)v169);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    }
    *v8 = 8;
    *v10 = -536853224;
    return 0;
  }
  *(_DWORD *)(a2 + 808) &= ~0x1000000u;
  TcpTcbAcceptDatagram(v23, a5[1], *a5, v24, v187, 1);
  if ( *(char *)(a2 + 776) < 0 )
  {
    TcpBwNotifyReceive(a2, v184);
  }
  v25 = *(_DWORD *)(a2 + 112);
  if ( v25 != 3 )
  {
    v26 = v185;
    LOWORD(v27) = 0;
    if ( v25 == 6 && (int)(v185 - *(_DWORD *)(a2 + 136)) <= 0 )
    {
      if ( !_bittest16((const signed __int16 *)(a2 + 128), 0xBu) )
      {
        TcpStartTimerTcbInternal(a2, 0, 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 24) + 180LL), a5[1], *a5, 0);
      }
      goto LABEL_48;
    }
    v28 = v185 - *(_DWORD *)(a2 + 136);
    LODWORD(v190) = *(_DWORD *)(a2 + 136);
    v186[0] = 0;
    v29 = (unsigned int)v28 >> 31;
    v30 = 0;
    if ( v28 < 0 || (int)(v185 - *(_DWORD *)(a2 + 144)) > 0 )
    {
      if ( v28 >= 0 )
      {
        if ( v25 == 6 && !_bittest16((const signed __int16 *)(a2 + 128), 0xBu) )
        {
          TcpStartTimerTcbInternal(a2, 0, 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 24) + 180LL), a5[1], *a5, 0);
        }
        LOBYTE(v29) = 16;
        TcpTcbHeaderSend((_WORD *)a2, v29, 2u);
        v83 = v192;
        *v8 = 8;
        *v83 = -536853220;
        return 0;
      }
      if ( (*(_BYTE *)(a2 + 793) & 1) != 0 )
      {
        if ( v197[2] )
        {
          TcpReceiveSack(a2, v185, (__int64)(v197 + 1), a5, (unsigned int *)&v195, v198, (__int64)v186);
          goto LABEL_114;
        }
      }
      else if ( (*(_DWORD *)(a2 + 124) & 0xC0000) != 0x40000 )
      {
        *(_DWORD *)(a2 + 124) &= 0xFFFC03FF;
      }
LABEL_47:
      if ( (*(_DWORD *)(a2 + 124) & 4) != 0 )
      {
        v95 = *(_DWORD *)(a2 + 144);
        if ( v26 == v95 )
        {
          if ( *(_WORD *)(a2 + 812) == (_WORD)v27 )
          {
            v105 = *(_QWORD *)(a2 + 920);
            v106 = *(_QWORD *)(a2 + 32);
            *(_DWORD *)(a2 + 156) = v95;
            if ( !NlppIsReachabilityInformationCurrent(v106, v105) )
            {
              *(_DWORD *)(a2 + 120) |= 0x10000u;
              TcpTcbDelay(a2, *a5);
            }
          }
          if ( !TcpFinAcknowledged((LARGE_INTEGER *)a2, v29) )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            *v196 = 20;
            *v192 = -536853218;
            return 0;
          }
        }
      }
LABEL_48:
      if ( (v17 & 0x20) != 0 )
      {
        v146 = *(unsigned __int8 *)(a2 + 793);
        if ( (v146 & 0x40) == 0 )
        {
          v147 = *(_DWORD *)(a2 + 124);
          if ( (v147 & 1) == 0 && (unsigned int)(*(_DWORD *)(a2 + 112) - 4) <= 2 )
          {
            v148 = *((_DWORD *)v197 + 8) - (v146 >> 7) + (unsigned __int16)__ROR2__(*(_WORD *)(v202 + 18), 8);
            if ( (v147 & 0x40) != 0 )
            {
              if ( v148 - *(_DWORD *)(a2 + 536) > 0 )
              {
                if ( (*(_BYTE *)(a2 + 794) & 1) != 0 )
                {
                  *(_DWORD *)(a2 + 536) = v148;
                }
                else if ( (*(_DWORD *)(a2 + 120) & 0x1000000) == 0 )
                {
                  *(_DWORD *)(a2 + 536) = v148;
                  *(_DWORD *)(a2 + 532) = v148 - 1;
                }
              }
            }
            else
            {
              v150 = TcpExpectedReceiveNext((_QWORD *)a2) + *(_DWORD *)(a2 + 528);
              if ( v148 - v150 > 0 )
              {
                if ( !TcpSelectUrgentTcbDelivery(v149) && !TcpAllocateUrgentTcbDelivery(v151) )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                  *v196 = 24;
                  *v192 = -536853217;
                  return 0;
                }
                *(_DWORD *)(a2 + 124) |= 0x40u;
                *(_DWORD *)(a2 + 536) = v148;
                if ( (*(_BYTE *)(a2 + 794) & 1) != 0 )
                {
                  v152 = v150;
                }
                else
                {
                  v152 = v148 - 1;
                }
                *(_DWORD *)(a2 + 532) = v152;
                if ( v150 == v152 )
                {
                  *(_DWORD *)(a2 + 120) |= 0x1000000u;
                  TcpSwitchTcbInput(a2);
                }
                TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)a2);
                if ( (*(_DWORD *)(a2 + 120) & 2) == 0 )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                  *v196 = 25;
                  *v192 = -536853216;
                  return 0;
                }
              }
            }
          }
        }
      }
      if ( v184 )
      {
        v34 = v187;
        if ( (*(_DWORD *)(a2 + 124) & 0x10) != 0 )
        {
          if ( (int)TcpTcbReassemblyCheckConflicts(a2, *(_QWORD *)(v193 + 8), v187, v17) < 0 )
          {
            TcpTcbReassemblyClearDsack(a2);
            LOBYTE(v107) = 16;
            TcpTcbHeaderSend((_WORD *)a2, v107, 2u);
            *v196 = 21;
            *v192 = -536853214;
            return 0;
          }
          v201 = *(_DWORD *)(*(_QWORD *)(a2 + 936) + 24LL);
        }
        v37 = *(_DWORD *)(a2 + 528) + TcpExpectedReceiveNext((_QWORD *)a2);
        goto LABEL_54;
      }
      if ( TcpTcbReassemblyDsackPending(a2) )
      {
        LOBYTE(v84) = 16;
        TcpTcbHeaderSend(v85, v84, 2u);
        return 0;
      }
LABEL_165:
      KeReleaseSpinLockFromDpcLevel(v85);
      return 0;
    }
    LODWORD(v191) = *(_DWORD *)(a2 + 160);
    TcpTcbEcnProcessEce(a2, v185, v17);
    if ( v28 > 0 )
    {
      TcpDequeueTcbSend(a2, v185, v197[1], (__int64)&v200, (__int64)&v199, *a5, a5[1], (LARGE_INTEGER)v198);
      TcpDereferenceDequeuedSendRequests((_QWORD **)v207, v200, v199);
    }
    if ( (*(_BYTE *)(a2 + 793) & 1) != 0 && v197[2] )
    {
      v30 = TcpReceiveSack(a2, v185, (__int64)(v197 + 1), a5, (unsigned int *)&v195, v198, (__int64)v186);
    }
    v31 = TcpTryToIncreaseSendWindow(a2, v194, v187, v28 > 0);
    LOWORD(v27) = 0;
    v188 = v31;
    v32 = v31;
    if ( (*(_DWORD *)(a2 + 808) & 0x200) != 0 && v31 )
    {
      TcpTryToIncreaseBacklogTcbSend(a2, *a5);
      v32 = v188;
      LOWORD(v27) = 0;
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) )
    {
      v33 = (int)v190;
      if ( unk_1402339C2 < 0 )
      {
        LODWORD(v181) = (*(_DWORD *)(a2 + 124) >> 7) & 3;
        LODWORD(v179) = (*(_DWORD *)(a2 + 124) >> 18) & 3;
        LODWORD(v177) = *(_DWORD *)(a2 + 112);
        LODWORD(v175) = v30;
        LODWORD(v173) = v32;
        LODWORD(v171) = *(_DWORD *)(a2 + 160);
        *(_DWORD *)v169 = *(_DWORD *)(a2 + 944);
        v167[0] = *(_DWORD *)(a2 + 144);
        *(_DWORD *)v163 = (_DWORD)v190;
        LODWORD(v158) = v185;
        v206 = a2;
        McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CAREFUL_ACK,
          (const GUID *)&v206,
          a2,
          v158,
          *(_QWORD *)v163,
          *(_QWORD *)v167,
          *(_QWORD *)v169,
          v171,
          v173,
          v175,
          v177,
          v179,
          v181);
        LOWORD(v27) = 0;
      }
    }
    else
    {
      v33 = (int)v190;
    }
    if ( v28 > 0 )
    {
      if ( v30 )
      {
        TcpTcbIncreaseDupAckCount(a2);
      }
      v76 = TcpTcbProcessCarefulCumulativeAck((PKSPIN_LOCK)a2, v185, v33, v184, v195, (_DWORD *)v198);
      LOWORD(v27) = 0;
      if ( !v76 )
      {
        return 0;
      }
      goto LABEL_44;
    }
    if ( (*(_BYTE *)(a2 + 793) & 1) != 0 )
    {
      if ( v194 && *(_DWORD *)(a2 + 136) - *(_DWORD *)(a2 + 144) < 0 )
      {
        if ( v30 )
        {
          TcpTcbIncreaseDupAckCount(a2);
        }
        TcpTcbProcessNonCumulativeAck(a2, v30, v195, a5, (_DWORD *)v198, v186[0]);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
        if ( (*(_DWORD *)(a2 + 124) & 2) == 0 )
        {
          goto LABEL_43;
        }
LABEL_164:
        v85 = (KSPIN_LOCK *)a2;
        goto LABEL_165;
      }
    }
    else if ( !v184 && v194 && v194 == (_DWORD)v191 && *(_DWORD *)(a2 + 136) - *(_DWORD *)(a2 + 144) < 0 )
    {
      TcpTcbIncreaseDupAckCount(a2);
      TcpTcbProcessNonCumulativeAck(a2, v30, v195, a5, (_DWORD *)v198, v186[0]);
      return 0;
    }
    v29 = *(unsigned int *)(a2 + 124);
    if ( (v29 & 0x180) == 0 )
    {
LABEL_44:
      if ( !v188 || !TcpCanTcbSend(a2) )
      {
        goto LABEL_46;
      }
      v73 = *(_DWORD *)(a2 + 124) & 0x20;
      if ( *(_DWORD *)(a2 + 160) == v27 )
      {
        if ( v73 )
        {
          TcpContinueProbeTcbSend(a2);
        }
        else
        {
          TcpBeginProbeTcbSend(a2);
        }
      }
      else
      {
        if ( v73 )
        {
          TcpEndProbeTcbSend(a2);
        }
        *(_DWORD *)(a2 + 120) |= 0x2000u;
        TcpTcbDelay(a2, *a5);
      }
LABEL_114:
      LOWORD(v27) = 0;
LABEL_46:
      v26 = v185;
      goto LABEL_47;
    }
    if ( (v29 & 0xC0000) != 0x40000 )
    {
      LODWORD(v29) = v29 & 0xFFFC03FF;
      *(_DWORD *)(a2 + 124) = v29;
    }
    TcpTerminateSpuriousRtoDetection(a2, ((unsigned int)v29 >> 7) & 3);
LABEL_43:
    LOWORD(v27) = 0;
    goto LABEL_44;
  }
  if ( (int)(v185 - *(_DWORD *)(a2 + 136)) > 0 && (int)(v185 - *(_DWORD *)(a2 + 144)) <= 0 )
  {
    TcpDequeueTcbSend(a2, v185, v197[1], (__int64)&v200, (__int64)&v199, *a5, a5[1], (LARGE_INTEGER)v198);
    if ( TcpTryToIncreaseSendWindow(a2, v194, v187, 1) && *(_QWORD *)(a2 + 448) )
    {
      *(_DWORD *)(a2 + 120) |= 0x2000u;
      TcpTcbDelay(a2, *a5);
    }
    if ( (*(_DWORD *)(a2 + 808) & 0x200) != 0 )
    {
      TcpTryToIncreaseBacklogTcbSend(a2, *a5);
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (unk_1402339C1 & 0x40) != 0 )
    {
      v165 = *(_DWORD *)(a2 + 140);
      v206 = a2;
      McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v143, (const GUID *)&v206, 3, 4, v165, a2);
    }
    *(_DWORD *)(a2 + 112) = 4;
    KeQuerySystemTimePrecise((PLARGE_INTEGER)(a2 + 888));
    v144 = *(_DWORD *)(a2 + 808);
    if ( (v144 & 0x400) != 0 )
    {
      *(_DWORD *)(a2 + 808) = v144 & 0xFFFFE7FF;
    }
    if ( (*(_DWORD *)(a2 + 124) & 1) != 0 )
    {
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        v145 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v145 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v145 )
      {
        *(_BYTE *)(a2 + 802) = NetioPhGetHopLimit(*(_QWORD *)(v193 + 72));
      }
      TcpSynchronizeTcbDelivery((PKSPIN_LOCK)a2, a5, 0LL);
      v17 = v183[0];
    }
    TcpDereferenceDequeuedSendRequests((_QWORD **)v207, v200, v199);
    if ( (*(_DWORD *)(a2 + 120) & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v8 = 19;
      *v10 = -536853223;
      return 0;
    }
    goto LABEL_48;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  *(_DWORD *)v169 = 8;
  LOBYTE(v167[0]) = *(_BYTE *)(v193 + 16) & 1;
  TcpResetSend(
    a2,
    v202,
    (__int64)v191,
    *(_QWORD *)(v193 + 32),
    *(const IN_ADDR **)(v193 + 24),
    *(_DWORD *)(v193 + 20),
    *(_QWORD *)v167,
    *(_QWORD *)v169);
  *v8 = 8;
  *v10 = -536853222;
  return 0;
}
