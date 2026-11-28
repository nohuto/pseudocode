/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1400A1E28
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpUpdateTcbSend @ 0x140022AF4 (TcpUpdateTcbSend.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpNetBufferListChainDelay @ 0x14002D890 (TcpNetBufferListChainDelay.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     TcpTcbAcceptDatagram @ 0x14002E3A0 (TcpTcbAcceptDatagram.c)
 *     TcpDelayOrScheduleAck @ 0x14002EBD0 (TcpDelayOrScheduleAck.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpFinAcknowledged @ 0x140033C50 (TcpFinAcknowledged.c)
 *     TcpInspectFin @ 0x140034040 (TcpInspectFin.c)
 *     TcpAllowFin @ 0x1400359A8 (TcpAllowFin.c)
 *     TcpTotalInOrderTcbInput @ 0x140035A00 (TcpTotalInOrderTcbInput.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x140036CE0 (TcpTryToIncreaseBacklogTcbSend.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x140037C1C (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     RLedbatDataReceive @ 0x14009F100 (RLedbatDataReceive.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x1400A0A64 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpReceiveSack @ 0x1400A0C30 (TcpReceiveSack.c)
 *     TcpCanTcbSend @ 0x1400A1260 (TcpCanTcbSend.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1400A19C4 (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     TcpTryToIncreaseSendWindow @ 0x1400A1AD0 (TcpTryToIncreaseSendWindow.c)
 *     TcpTcbEcnProcessEce @ 0x1400A1B90 (TcpTcbEcnProcessEce.c)
 *     TcpTcbReassemblyCheckConflicts @ 0x1400A1D70 (TcpTcbReassemblyCheckConflicts.c)
 *     TcpValidateEstabOptions @ 0x1400A3400 (TcpValidateEstabOptions.c)
 *     TcpIsAcknowledgmentAcceptable @ 0x1400A34B0 (TcpIsAcknowledgmentAcceptable.c)
 *     TcpExpectedReceiveNext @ 0x1400A3540 (TcpExpectedReceiveNext.c)
 *     McTemplateK0pqqpqquqhqq_EtwWriteTransfer @ 0x1400A3588 (McTemplateK0pqqpqquqhqq_EtwWriteTransfer.c)
 *     TcpTcbReassemblyEmptyList @ 0x1400A3698 (TcpTcbReassemblyEmptyList.c)
 *     TcpBeginProbeTcbSend @ 0x1400A374C (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1400A3860 (TcpContinueProbeTcbSend.c)
 *     TcpTcbReassemblyClearDsack @ 0x1400A3C64 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblySetDsack @ 0x1400A3CA4 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400A3D80 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1400A4560 (TcpTcbReassemblyInsertSegment.c)
 *     TcpEndProbeTcbSend @ 0x1400A72A4 (TcpEndProbeTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1400AA228 (TcpTcbHeaderSend.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400AE550 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpDeliverReceive @ 0x1400B0824 (TcpDeliverReceive.c)
 *     TcpBwNotifyReceive @ 0x1400B1CE0 (TcpBwNotifyReceive.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1400B9D90 (TcpTcbChangeFastopenState.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1400E5AF0 (NlppIsReachabilityInformationCurrent.c)
 *     TcpValidateSynOptions @ 0x1400E8AE0 (TcpValidateSynOptions.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1400E9960 (TcpSelectUrgentTcbDelivery.c)
 *     TcpDereferenceDequeuedSendRequests @ 0x1400EED50 (TcpDereferenceDequeuedSendRequests.c)
 *     TcpTcbIncrementReceiverDetectionRound @ 0x1400F3E10 (TcpTcbIncrementReceiverDetectionRound.c)
 *     TcpTcbReassemblyDsackPending @ 0x1400F6210 (TcpTcbReassemblyDsackPending.c)
 *     TcpTcbIncreaseDupAckCount @ 0x1400F7EB0 (TcpTcbIncreaseDupAckCount.c)
 *     TcpApplySynOptionsToTcb @ 0x140101484 (TcpApplySynOptionsToTcb.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x140111D64 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1401168E4 (TcpTerminateSpuriousRtoDetection.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x14012200C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpSynchronizeTcbDelivery @ 0x140128FEC (TcpSynchronizeTcbDelivery.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x140130F54 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x140135F68 (TcpAllocateUrgentTcbDelivery.c)
 *     TcpResetSend @ 0x140135FB8 (TcpResetSend.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013D180 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     TcpSwitchTcbInput @ 0x140141B88 (TcpSwitchTcbInput.c)
 *     TcpSetFastopenPathInfoTcb @ 0x14014F9D4 (TcpSetFastopenPathInfoTcb.c)
 *     TcpSignalUrgentTcbDelivery @ 0x140150294 (TcpSignalUrgentTcbDelivery.c)
 *     TcpTryToStartSynOrRstValidation @ 0x140154810 (TcpTryToStartSynOrRstValidation.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

char __fastcall TcpTcbCarefulDatagram(
        _QWORD *a1,
        LARGE_INTEGER a2,
        __int64 *a3,
        __int64 a4,
        unsigned int *a5,
        int *a6,
        int *a7,
        __int64 a8)
{
  int *v8; // r13
  int *v10; // r12
  int v12; // edx
  __int64 v13; // r8
  int v14; // edx
  __int64 v15; // rax
  bool v16; // zf
  __int64 v17; // r8
  char v18; // si
  unsigned int v19; // r10d
  unsigned int v20; // r11d
  unsigned int v21; // ebx
  __int64 v22; // r8
  int v23; // r15d
  int v24; // ecx
  __int64 v25; // rdx
  LARGE_INTEGER v26; // rcx
  char v27; // r11
  int v28; // ecx
  int v29; // r10d
  int v30; // r11d
  int v31; // r12d
  unsigned int v32; // edx
  char v33; // bl
  bool v34; // al
  __int64 v35; // rdx
  unsigned int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // r8
  int v39; // r9d
  unsigned int v40; // r13d
  __int64 *v41; // r10
  int v42; // ecx
  char v43; // dl
  unsigned int v44; // ecx
  char v46; // r9
  int v47; // r10d
  unsigned int v48; // r11d
  unsigned int v49; // r13d
  int v50; // ebx
  int v51; // edx
  int v52; // ecx
  int v53; // ecx
  __int64 v54; // r8
  __int64 v55; // r9
  char v56; // r11
  __int16 v57; // ax
  unsigned int v58; // ebx
  __int16 v59; // ax
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // r9
  int v63; // eax
  int v64; // ecx
  char v65; // si
  unsigned int v66; // eax
  unsigned int v67; // edx
  int v68; // r13d
  _QWORD *v69; // rcx
  int v70; // eax
  unsigned int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // r8
  unsigned __int8 v74; // si
  __int64 v75; // rbx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  int v79; // eax
  unsigned int v80; // ebx
  char v81; // r12
  char v82; // al
  __int16 v83; // ax
  int *v84; // rax
  int v85; // ebx
  __int64 v86; // rcx
  _QWORD *v87; // rdx
  volatile signed __int64 *v88; // rcx
  int *v89; // rax
  KSPIN_LOCK *v90; // rcx
  int v91; // eax
  char v92; // si
  int v93; // ecx
  int v94; // edx
  unsigned int v95; // eax
  __int64 v96; // rdx
  int v97; // eax
  int v98; // eax
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  int v104; // eax
  unsigned int v105; // eax
  char v106; // al
  int v107; // eax
  unsigned int v108; // r11d
  int v109; // eax
  __int64 v110; // rcx
  __int64 v111; // rcx
  int v112; // r10d
  ADDRESS_FAMILY v113; // r12
  __int64 v114; // rdx
  __int64 v115; // rcx
  ULONG v116; // ebx
  __int64 v117; // r9
  unsigned int v118; // r8d
  KSPIN_LOCK *v119; // rdx
  _QWORD *v120; // rdx
  __int64 v121; // rcx
  _QWORD *v122; // rdx
  int v123; // eax
  __int64 v124; // rcx
  int v125; // r8d
  ADDRESS_FAMILY v126; // bx
  char v127; // di
  ADDRESS_FAMILY v128; // r12
  char *v129; // rax
  __int64 v130; // rsi
  int v131; // ebx
  UCHAR v132; // al
  __int64 v133; // r8
  int v134; // eax
  __int64 v135; // rdx
  __int64 v136; // r8
  unsigned int v137; // ecx
  __int64 v138; // rdx
  unsigned int v139; // eax
  char v140; // di
  char *v141; // rsi
  int v142; // ebx
  UCHAR v143; // al
  __int64 v144; // r8
  __int64 v145; // rcx
  int v146; // r10d
  ADDRESS_FAMILY v147; // r12
  char v148; // di
  char *v149; // rsi
  int v150; // ebx
  UCHAR v151; // al
  __int64 v152; // r8
  int *v153; // rax
  __int64 v154; // rdx
  __int64 v155; // rdx
  __int64 v156; // rcx
  __int64 v157; // r8
  __int64 v158; // r9
  int v159; // eax
  int v160; // eax
  unsigned int v161; // ecx
  int v162; // edx
  int v163; // ebx
  __int64 v164; // rcx
  int v165; // r12d
  int v166; // ebx
  __int64 v167; // rdx
  __int64 v168; // rcx
  unsigned int v169; // eax
  unsigned int v170; // r9d
  __int16 v171; // ax
  int v172; // [rsp+20h] [rbp-E0h]
  char v173; // [rsp+28h] [rbp-D8h]
  char v174; // [rsp+28h] [rbp-D8h]
  unsigned int v175; // [rsp+28h] [rbp-D8h]
  int v176; // [rsp+30h] [rbp-D0h]
  int v177; // [rsp+30h] [rbp-D0h]
  unsigned int v178; // [rsp+30h] [rbp-D0h]
  int v179; // [rsp+38h] [rbp-C8h]
  int v180; // [rsp+38h] [rbp-C8h]
  int v181; // [rsp+40h] [rbp-C0h]
  int v182; // [rsp+40h] [rbp-C0h]
  char v183; // [rsp+48h] [rbp-B8h]
  __int16 v184; // [rsp+58h] [rbp-A8h]
  int v185; // [rsp+58h] [rbp-A8h]
  __int64 v186; // [rsp+60h] [rbp-A0h]
  int v187; // [rsp+60h] [rbp-A0h]
  __int64 v188; // [rsp+68h] [rbp-98h]
  char v189; // [rsp+68h] [rbp-98h]
  _BYTE v190[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v191; // [rsp+74h] [rbp-8Ch]
  unsigned int v192; // [rsp+78h] [rbp-88h]
  char v193[4]; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v194; // [rsp+80h] [rbp-80h]
  bool v195; // [rsp+84h] [rbp-7Ch]
  char v196; // [rsp+85h] [rbp-7Bh]
  _QWORD *v197; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v198; // [rsp+90h] [rbp-70h] BYREF
  int *v199; // [rsp+98h] [rbp-68h]
  __int64 v200; // [rsp+A0h] [rbp-60h]
  unsigned int v201; // [rsp+A8h] [rbp-58h]
  int v202; // [rsp+ACh] [rbp-54h] BYREF
  int *v203; // [rsp+B0h] [rbp-50h]
  __int64 *v204; // [rsp+B8h] [rbp-48h]
  __int64 v205; // [rsp+C0h] [rbp-40h]
  __int64 v206; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v207; // [rsp+D0h] [rbp-30h] BYREF
  int v208; // [rsp+D8h] [rbp-28h]
  __int64 v209; // [rsp+E0h] [rbp-20h]
  __int128 v210; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v211; // [rsp+F8h] [rbp-8h]
  __int64 v212; // [rsp+108h] [rbp+8h]
  unsigned __int128 QuadPart; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v214[2]; // [rsp+120h] [rbp+20h] BYREF

  v8 = a6;
  v10 = a7;
  *a6 = 34;
  v214[0] = a4;
  *a7 = -536850433;
  v204 = a3;
  v198 = a1;
  v12 = 8;
  v203 = a6;
  v199 = a7;
  v205 = a8;
  v196 = 0;
  v208 = 0;
  v207 = 0LL;
  v206 = 0LL;
  v202 = 0;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a2.QuadPart + 804) < 0) )
  {
    QuadPart = 0LL;
    if ( (byte_1402338A3 & 8) != 0 )
    {
      v13 = *a3;
      v14 = *((unsigned __int8 *)a3 + 50);
      v189 = *((_BYTE *)a3 + 50);
      v15 = (unsigned int)*(_QWORD *)(*(_QWORD *)(v13 + 8) + 320LL);
      v187 = *((_DWORD *)a3 + 14);
      v184 = *((_WORD *)a3 + 26);
      v183 = *((_BYTE *)a3 + 48);
      v181 = *((_DWORD *)a3 + 9);
      v179 = *((_DWORD *)a3 + 8);
      QuadPart = (unsigned __int64)a2.QuadPart;
      McTemplateK0pqqpqquqhqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v14,
        (unsigned int)&QuadPart,
        a2.LowPart,
        *(_DWORD *)(a2.QuadPart + 112),
        0,
        *(_QWORD *)(v13 + 8),
        v179,
        v181,
        v183,
        v15 != 0,
        v184,
        v187,
        v189);
      v12 = 8;
    }
  }
  v16 = *(_DWORD *)(a2.QuadPart + 112) == 2;
  v17 = a3[3];
  v18 = *((_BYTE *)a3 + 48);
  v19 = *((_DWORD *)a3 + 9);
  v20 = *((_DWORD *)a3 + 11);
  v21 = *((_DWORD *)a3 + 8);
  v200 = *a3;
  v201 = *((_DWORD *)a3 + 10);
  v209 = v17;
  v192 = v19;
  v190[0] = v18;
  v191 = v20;
  v194 = v21;
  LODWORD(v197) = 23;
  if ( v16 )
  {
    v212 = 0LL;
    v210 = 0LL;
    v23 = 1;
    v211 = 0LL;
    if ( (v18 & 0x10) != 0
      && ((int)(v19 - *(_DWORD *)(a2.QuadPart + 136) - 1) < 0 || (int)(v19 - *(_DWORD *)(a2.QuadPart + 144) - 1) >= 0) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
      if ( (v18 & 4) == 0 )
      {
        LOBYTE(v176) = *(_BYTE *)(v200 + 16) & 1;
        TcpResetSend(
          a2.LowPart,
          v209,
          (_DWORD)v198,
          *(_QWORD *)(v200 + 32),
          *(_QWORD *)(v200 + 24),
          *(_DWORD *)(v200 + 20),
          v176,
          5);
      }
      *a6 = 8;
      *a7 = -536853241;
      return 0;
    }
    if ( (v18 & 4) != 0 )
    {
      if ( (v18 & 0x10) != 0 )
      {
        if ( (unsigned __int16)((*(_WORD *)(a2.QuadPart + 128) & 0x1F) - 4) <= 1u )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpTcbChangeFastopenState)(
            (LARGE_INTEGER)a2.QuadPart,
            18LL,
            v17,
            0LL);
          ++*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 24) + 128LL) + 112);
        }
        if ( ConnectFailFast
          || (*(_BYTE *)(a2.QuadPart + 795) & 8) != 0
          || *(_BYTE *)(a2.QuadPart + 752) >= *(_BYTE *)(a2.QuadPart + 789) )
        {
          *(_DWORD *)(a2.QuadPart + 120) |= 0x100u;
          TcpAbortTcbDelivery((LARGE_INTEGER)a2.QuadPart, -1073741258);
          if ( dword_140229424
            && (!TcpipTraceFiltersExist || *(char *)(a2.QuadPart + 804) < 0)
            && (byte_1402338A6 & 4) != 0 )
          {
            v124 = *(_QWORD *)(a2.QuadPart + 24);
            v125 = *(_DWORD *)(a2.QuadPart + 120) & 8;
            if ( v125 )
              v126 = 23;
            else
              v126 = *(_WORD *)(v124 + 24);
            v127 = v125 != 0;
            v128 = v126;
            v129 = InetFormatSockAddrAtDispatchLevel(
                     *(_WORD *)(v124 + 24),
                     v125 != 0,
                     1,
                     *(const IN_ADDR **)(*(_QWORD *)(a2.QuadPart + 32) + 16LL),
                     *(_DWORD *)(*(_QWORD *)(a2.QuadPart + 32) + 8LL),
                     *(_WORD *)(a2.QuadPart + 118));
            QuadPart = (unsigned __int64)a2.QuadPart;
            v130 = (__int64)v129;
            v131 = SOCKADDR_SIZE(v126);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a2.QuadPart + 24),
              v127,
              **(_QWORD **)(a2.QuadPart + 32),
              *(unsigned __int16 *)(a2.QuadPart + 116));
            v132 = SOCKADDR_SIZE(v128);
            McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
              (unsigned int)&QuadPart,
              a2.LowPart,
              v132,
              v133,
              v131,
              v130,
              0,
              0);
          }
          v10 = v199;
        }
        else
        {
          v123 = *(_DWORD *)(a2.QuadPart + 808);
          if ( (v123 & 0x400) != 0 )
            *(_DWORD *)(a2.QuadPart + 808) = v123 & 0xFFFFE3FF;
          TcpStartTimerTcbInternal(a2.QuadPart, 0, 500, a5[1], *a5, 0);
        }
        v107 = -536853238;
        v12 = 10;
      }
      else
      {
        v107 = -536853240;
      }
      *a6 = v12;
      *v10 = v107;
      goto LABEL_164;
    }
    if ( (v18 & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
      *a6 = 9;
      *a7 = -536853237;
      return 0;
    }
    TcpValidateSynOptions(v17, &v210);
    v57 = *(_WORD *)(a2.QuadPart + 128);
    v58 = v21 + 1;
    v194 = v58;
    v59 = v57 & 0x1F;
    *(_DWORD *)(a2.QuadPart + 528) = v58;
    *(_DWORD *)(a2.QuadPart + 540) = v58;
    if ( v59 == 5 )
    {
      if ( v56 && v192 == *(_DWORD *)(a2.QuadPart + 136) + 1 )
      {
        if ( !v212 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpTcbChangeFastopenState)(
            (LARGE_INTEGER)a2.QuadPart,
            15LL,
            v54,
            v55);
          ++*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 24) + 128LL) + 112);
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpSetFastopenPathInfoTcb)(
            (LARGE_INTEGER)a2.QuadPart,
            0LL,
            0LL,
            1LL);
          v18 = v190[0];
        }
        TcpUpdateTcbSend(a2.QuadPart, *(_DWORD *)(a2.QuadPart + 136));
      }
    }
    else if ( v59 == 4 && !v212 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpTcbChangeFastopenState)(
        (LARGE_INTEGER)a2.QuadPart,
        20LL,
        v54,
        v55);
    }
    LOBYTE(v55) = v18;
    LOBYTE(v54) = 1;
    TcpApplySynOptionsToTcb(a2.LowPart, (unsigned int)&v210, v54, v55, 0LL, 0, *a5);
    if ( (v18 & 0x10) == 0 )
    {
      if ( dword_140229424
        && (!TcpipTraceFiltersExist || *(char *)(a2.QuadPart + 804) < 0)
        && (byte_1402338A1 & 0x40) != 0 )
      {
        v134 = *(_DWORD *)(a2.QuadPart + 140);
        QuadPart = (unsigned __int64)a2.QuadPart;
        McTemplateK0qqqp_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          v60,
          (__int64)&QuadPart,
          2,
          3,
          v134,
          a2.QuadPart);
      }
      *(_DWORD *)(a2.QuadPart + 112) = 3;
      KeQuerySystemTimePrecise(a2.QuadPart + 888);
      v63 = *(_DWORD *)(a2.QuadPart + 808);
      v64 = 1024;
      v65 = v18 & 0xC0;
      if ( (v63 & 0x400) == 0 || v65 != -64 )
      {
        v64 = 0;
        v23 = 0;
      }
      v66 = v64 | v63 & 0xFFFFFBFF;
      *(_DWORD *)(a2.QuadPart + 808) = v66;
      if ( v23 )
        *(_DWORD *)(a2.QuadPart + 808) = v66 & 0xFFFFE7FF | 0x800;
      TcpUpdateTcbSend(a2.QuadPart, *(_DWORD *)(a2.QuadPart + 136));
      TcpTcbSend((char *)a2.QuadPart, 2u, *a5, a5[1]);
      *a6 = 12;
      *a7 = -536853235;
      return 0;
    }
    v91 = *(_DWORD *)(a2.QuadPart + 808);
    v92 = v18 & 0xC0;
    if ( (v91 & 0x400) != 0 && v92 == 64 )
    {
      v93 = 1;
      v94 = 1024;
    }
    else
    {
      v93 = 0;
      v94 = 0;
    }
    v95 = v94 | v91 & 0xFFFFFBFF;
    *(_DWORD *)(a2.QuadPart + 808) = v95;
    if ( v93 )
      *(_DWORD *)(a2.QuadPart + 808) = v95 & 0xFFFFE7FF;
    if ( (*(_BYTE *)(a2.QuadPart + 128) & 0x1F) == 5 && (int)(v192 - *(_DWORD *)(a2.QuadPart + 136) - 1) > 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpTcbChangeFastopenState)(
        (LARGE_INTEGER)a2.QuadPart,
        7LL,
        v61,
        v62);
      ++*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 24) + 128LL) + 104);
    }
    TcpDequeueTcbSend(a2.LowPart, v192, DWORD2(v211), (unsigned int)&v207, (__int64)&v206, *a5, a5[1], v205);
    v36 = v194;
    TcpTryToIncreaseSendWindow(a2.QuadPart, v201, v194, 1);
    if ( (*(_DWORD *)(a2.QuadPart + 808) & 0x200) != 0 )
      TcpTryToIncreaseBacklogTcbSend(a2.QuadPart, *a5);
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || *(char *)(a2.QuadPart + 804) < 0)
      && (byte_1402338A1 & 0x40) != 0 )
    {
      v173 = *(_DWORD *)(a2.QuadPart + 140);
      QuadPart = (unsigned __int64)a2.QuadPart;
      McTemplateK0qqqp_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        v96,
        (__int64)&QuadPart,
        2,
        4,
        v173,
        a2.QuadPart);
    }
    *(_DWORD *)(a2.QuadPart + 112) = 4;
    KeQuerySystemTimePrecise(a2.QuadPart + 888);
    TcpTcbAcceptDatagram(a2, a5[1], *a5, v191, v36, 1);
    v97 = *(_DWORD *)(a2.QuadPart + 120);
    if ( *(_QWORD *)(a2.QuadPart + 456) )
    {
      *(_WORD *)(a2.QuadPart + 804) |= 0x400u;
      v98 = v97 | 0x2000;
    }
    else
    {
      v98 = v97 | 0x1000;
    }
    *(_DWORD *)(a2.QuadPart + 120) = v98;
    TcpTcbDelay(a2.QuadPart, *a5);
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v100, v99);
    if ( IsEnabledDeviceUsageNoInline )
      *(_BYTE *)(a2.QuadPart + 802) = NetioPhGetHopLimit(*(_QWORD *)(v200 + 72), v99, v101, v102);
    TcpSynchronizeTcbDelivery((PKSPIN_LOCK)a2.QuadPart);
    TcpDereferenceDequeuedSendRequests(v214[0], v207, v206);
    if ( (*(_DWORD *)(a2.QuadPart + 120) & 2) == 0 )
      goto LABEL_164;
    if ( !--v191 )
      goto LABEL_164;
    v18 = v190[0] & 0xFD;
    v190[0] &= ~2u;
    v40 = *(_DWORD *)(a2.QuadPart + 528)
        + ((__int64 (__fastcall *)(_QWORD))TcpExpectedReceiveNext)((LARGE_INTEGER)a2.QuadPart);
    while ( 1 )
    {
LABEL_54:
      if ( (unsigned int)(*(_DWORD *)(a2.QuadPart + 112) - 4) > 2 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
        *v203 = 22;
        *v199 = -536853213;
        return 0;
      }
      v41 = v204;
      v42 = *(_DWORD *)(a2.QuadPart + 808);
      v43 = *((_BYTE *)v204 + 50);
      if ( (v42 & 0x400) != 0 )
      {
        v105 = *(_DWORD *)(a2.QuadPart + 808);
        if ( v18 < 0 )
        {
          v105 = v42 & 0xFFFFF7FF;
          *(_DWORD *)(a2.QuadPart + 808) = v42 & 0xFFFFF7FF;
        }
        v42 = v105;
        if ( v43 )
        {
          v42 = v105 | 0x800;
          v106 = *(_BYTE *)(a2.QuadPart + 792) & 7;
          *(_DWORD *)(a2.QuadPart + 808) = v42;
          if ( v106 == 3 )
            *(_DWORD *)(a2.QuadPart + 228) += v39;
        }
      }
      if ( (*(_BYTE *)(a2.QuadPart + 792) & 7) == 3 )
      {
        if ( (v42 & 0x2000) != 0 )
        {
          if ( *((_BYTE *)v41 + 50) )
            goto LABEL_57;
LABEL_395:
          v196 = 1;
          *(_DWORD *)(a2.QuadPart + 808) = v42 ^ 0x2000;
          goto LABEL_57;
        }
        if ( *((_BYTE *)v41 + 50) )
          goto LABEL_395;
      }
LABEL_57:
      v44 = v36 - v40;
      if ( (int)(v36 - v40) < 0 )
      {
        LODWORD(v198) = v44 + v39;
        if ( (int)(v44 + v39) <= 0 )
        {
          v170 = v39 - (v18 & 1);
          v191 = v170;
          if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a2.QuadPart + 24) + 24LL) == 23 )
          {
            v171 = *(_WORD *)(a2.QuadPart + 804);
            if ( (v171 & 0x1000) != 0 )
            {
              *(_WORD *)(a2.QuadPart + 804) = v171 | 0x4000;
              TcpTcbDelay(a2.QuadPart, *a5);
              v170 = v191;
            }
          }
          if ( v170 )
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpTcbReassemblySetDsack)(
              (LARGE_INTEGER)a2.QuadPart,
              v36,
              v170);
          TcpTcbHeaderSend((PKSPIN_LOCK)a2.QuadPart);
          *v203 = 16;
          *v199 = -536853212;
          return 0;
        }
        v116 = v40 - v194;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpTcbReassemblySetDsack)(
          (LARGE_INTEGER)a2.QuadPart,
          v194,
          v40 - v194);
        v191 = (unsigned int)v198;
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v200 + 8) + 8LL), v116);
        v41 = v204;
        v36 = v40;
        v194 = v40;
      }
      if ( (*(_BYTE *)(a2.QuadPart + 798) & 0x20) != 0 )
      {
        v117 = v41[1];
        if ( v117 )
        {
          v118 = *(_DWORD *)(v117 + 6);
          if ( v118 )
            RLedbatDataReceive(
              *(unsigned int **)(a2.QuadPart + 376),
              *((_DWORD *)v41 + 8),
              _byteswap_ulong(v118),
              _byteswap_ulong(*(_DWORD *)(v117 + 2)),
              *((_DWORD *)v41 + 11),
              *(unsigned __int16 *)(a2.QuadPart + 174));
        }
        else
        {
          *(_DWORD *)(a2.QuadPart + 808) |= 0x200000u;
        }
      }
      if ( v36 != v40 )
      {
        TcpTcbReassemblyInsertSegment(a2.LowPart, *(_QWORD *)(v200 + 8), v36);
        ++*(_DWORD *)(a2.QuadPart + 1152);
        LOBYTE(v23) = 0;
        goto LABEL_61;
      }
      v67 = v191;
      v68 = 0;
      if ( !*(_WORD *)(a2.QuadPart + 812) && (int)(v191 + v36 - *(_DWORD *)(a2.QuadPart + 540)) > 0 )
      {
        v167 = *(_QWORD *)(a2.QuadPart + 920);
        v168 = *(_QWORD *)(a2.QuadPart + 32);
        *(_DWORD *)(a2.QuadPart + 540) = *(_DWORD *)(a2.QuadPart + 528) + *(_DWORD *)(a2.QuadPart + 544);
        if ( !(unsigned __int8)NlppIsReachabilityInformationCurrent(v168, v167) )
        {
          *(_DWORD *)(a2.QuadPart + 120) |= 0x10000u;
          TcpTcbDelay(a2.QuadPart, *a5);
        }
        ((void (__fastcall *)(_QWORD))TcpTcbIncrementReceiverDetectionRound)((LARGE_INTEGER)a2.QuadPart);
        v67 = v191;
      }
      v69 = *(_QWORD **)(v200 + 8);
      *(_QWORD *)(v200 + 8) = 0LL;
      v70 = *(_DWORD *)(a2.QuadPart + 124);
      v198 = v69;
      v197 = v69;
      if ( (v70 & 0x40) == 0 )
      {
        if ( v69 )
          v85 = *(_DWORD *)(v69[1] + 24LL);
        else
          v85 = 0;
        LODWORD(v75) = TcpTcbReassemblyRetrieveSegments(
                         a2.LowPart,
                         (unsigned int)&v197,
                         (unsigned int)&v198,
                         v194,
                         v194 + v67,
                         (__int64)v190)
                     + v85;
        if ( (_DWORD)v75 )
        {
          if ( _bittest((const signed __int32 *)(a2.QuadPart + 808), 8u) )
          {
            TcpInspectReceive(
              (volatile signed __int64 *)a2.QuadPart,
              (PKSPIN_LOCK)(a2.QuadPart + 552),
              (__int64)v197,
              (__int64)v198,
              (unsigned int)v75,
              *a5,
              a5[1],
              1);
            v74 = v190[0];
            if ( (v190[0] & 1) != 0 )
            {
              *(_DWORD *)(a2.QuadPart + 124) |= 8u;
              if ( (*(_DWORD *)(a2.QuadPart + 120) & 0x200) == 0 )
              {
                v88 = (volatile signed __int64 *)a2.QuadPart;
LABEL_153:
                TcpInspectFin(v88);
              }
            }
          }
          else
          {
            v74 = v190[0];
            if ( (v190[0] & 1) != 0 )
              *(_DWORD *)(a2.QuadPart + 124) |= 8u;
            TcpDeliverReceive((PKSPIN_LOCK)a2.QuadPart, (unsigned int)v75, *a5, a5[1], 1);
          }
        }
        else
        {
          v86 = (__int64)v197;
          if ( v197 )
          {
            v87 = v198;
            *v198 = 0LL;
            TcpNetBufferListChainDelay(v86, (__int64)v87, *a5);
          }
          v74 = v190[0];
          if ( (v190[0] & 1) != 0 )
          {
            *(_DWORD *)(a2.QuadPart + 124) |= 8u;
            v88 = (volatile signed __int64 *)a2.QuadPart;
            if ( _bittest((const signed __int32 *)(a2.QuadPart + 808), 8u) )
              goto LABEL_153;
            TcpAllowFin(a2.QuadPart);
          }
        }
LABEL_100:
        if ( (v74 & ((*(_BYTE *)(a2.QuadPart + 124) & 0x10) != 0)) != 0 )
        {
          ((void (__fastcall *)(_QWORD))TcpTcbReassemblyEmptyList)((LARGE_INTEGER)a2.QuadPart);
          if ( dword_140229424 )
          {
            if ( (!TcpipTraceFiltersExist || *(char *)(a2.QuadPart + 804) < 0) && (byte_1402338A3 & 4) != 0 )
            {
              v172 = *(_DWORD *)(a2.QuadPart + 136);
              v214[1] = 0LL;
              v214[0] = a2.QuadPart;
              McTemplateK0pqqzq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_FLUSH_REASSEMBLY,
                (unsigned int)v214,
                a2.LowPart,
                v172);
            }
          }
        }
        if ( (*(_DWORD *)(a2.QuadPart + 120) & 2) != 0 && !TcpTotalInOrderTcbInput((LARGE_INTEGER)a2.QuadPart) )
        {
          if ( (!v208 || !(_DWORD)v75) && !(unsigned __int8)TcpTcbReassemblyDsackPending(v77) && !v196 )
          {
            TcpDelayOrScheduleAck(v78, *a5, a5[1], *((unsigned __int16 *)v204 + 26));
            goto LABEL_107;
          }
LABEL_61:
          TcpTcbHeaderSend((PKSPIN_LOCK)a2.QuadPart);
          return v23;
        }
LABEL_107:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
        return v23;
      }
      v71 = TcpCanonicalizeUrgentTcbDatagram(
              a2.LowPart,
              (unsigned int)&v197,
              (unsigned int)&v198,
              v67 - (v18 & 1),
              v36,
              (__int64)v190);
      v74 = v190[0];
      v75 = v71;
      if ( (v190[0] & 1) != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpTcbReassemblyClearDsack)((LARGE_INTEGER)a2.QuadPart, v72, v73);
        v121 = (__int64)v197;
        if ( v197 )
        {
          v122 = v198;
          *v198 = 0LL;
          TcpNetBufferListChainDelay(v121, (__int64)v122, *a5);
        }
        goto LABEL_107;
      }
      if ( !v71 )
      {
        v76 = (__int64)v197;
        if ( v197 )
        {
          v120 = v198;
          *v198 = 0LL;
          TcpNetBufferListChainDelay(v76, (__int64)v120, *a5);
        }
        goto LABEL_100;
      }
      if ( (*(_DWORD *)(a2.QuadPart + 120) & 0x1000000) != 0 )
      {
        v119 = (KSPIN_LOCK *)((__int64 (__fastcall *)(_QWORD))TcpSelectUrgentTcbDelivery)((LARGE_INTEGER)a2.QuadPart);
        v68 = 1;
      }
      else
      {
        v119 = (KSPIN_LOCK *)(a2.QuadPart + 552);
      }
      v178 = a5[1];
      v175 = *a5;
      if ( _bittest((const signed __int32 *)(a2.QuadPart + 808), 8u) )
        TcpInspectReceive(
          (volatile signed __int64 *)a2.QuadPart,
          v119,
          (__int64)v197,
          (__int64)v198,
          v75,
          v175,
          v178,
          1);
      else
        TcpDeliverReceive((PKSPIN_LOCK)a2.QuadPart, v75, v175, v178, 1);
      v169 = *(_DWORD *)(a2.QuadPart + 120);
      if ( (v169 & 2) == 0 || (HIBYTE(v169) & 1) == v68 )
        goto LABEL_100;
      v194 = *(_DWORD *)(a2.QuadPart + 528)
           + ((__int64 (__fastcall *)(_QWORD))TcpExpectedReceiveNext)((LARGE_INTEGER)a2.QuadPart);
      v18 = 0;
      v190[0] = 0;
      v39 = 0;
      v191 = 0;
      v40 = v194;
      v36 = v194;
    }
  }
  if ( !*((_BYTE *)a3 + 49) )
    TcpValidateEstabOptions(v17, a3 + 1);
  v22 = 0LL;
  if ( (*(_BYTE *)(a2.QuadPart + 793) & 4) != 0 && (v18 & 4) == 0 )
  {
    v135 = a3[1];
    if ( v135 )
    {
      if ( a5[1] - *(_DWORD *)(a2.QuadPart + 732) <= 0x7B98A000
        && (int)(_byteswap_ulong(*(_DWORD *)(v135 + 2)) - *(_DWORD *)(a2.QuadPart + 728) - *((_DWORD *)a3 + 14)) < 0 )
      {
        TcpTcbHeaderSend((PKSPIN_LOCK)a2.QuadPart);
        *a6 = 13;
        *a7 = -536853234;
        return 0;
      }
    }
  }
  LOBYTE(v23) = 1;
  if ( (v18 & 0x12) != 0 && *(_DWORD *)(a2.QuadPart + 112) == 3 )
  {
    v53 = *(_DWORD *)(a2.QuadPart + 528);
    if ( (v18 & 0x17) == 2 )
    {
      if ( (int)(v21 - v53 + 1) < 0 || (int)(v21 - *(_DWORD *)(a2.QuadPart + 544) - v53) > 0 )
      {
        TcpUpdateTcbSend(a2.QuadPart, *(_DWORD *)(a2.QuadPart + 136));
        TcpTcbSend((char *)a2.QuadPart, 2u, *a5, a5[1]);
        *a6 = 15;
        *a7 = -536853233;
        return 0;
      }
      if ( v21 == v53 - 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
        _InterlockedAdd((volatile signed __int32 *)&xmmword_1402335D0, 1u);
        *a6 = 14;
        *a7 = -536853232;
        return 0;
      }
    }
    else
    {
      if ( (int)(v21 - v53 + 1) < 0 || (int)(v21 - *(_DWORD *)(a2.QuadPart + 544) - v53) > 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
        _InterlockedAdd((volatile signed __int32 *)&xmmword_1402335D0, 1u);
        *a6 = 14;
        *a7 = -536853231;
        return 0;
      }
      if ( (v18 & 0x12) == 0x12
        && ((int)(v19 - *(_DWORD *)(a2.QuadPart + 136)) <= 0
         || (int)(v19 - *(_DWORD *)(a2.QuadPart + 144)) > 0
         || (*(_DWORD *)(a2.QuadPart + 120) & 1) == 0) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
        _InterlockedAdd((volatile signed __int32 *)&xmmword_1402335D0, 1u);
        if ( (byte_1402338A2 & 2) != 0 )
          McTemplateK0qqqqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCP_LAND_ATTACK_SEGMENT_DROP,
            v136,
            0,
            0,
            0,
            0,
            xmmword_1402335D0,
            0);
        *a6 = 14;
        *a7 = -536853230;
        return 0;
      }
    }
  }
  if ( *(_DWORD *)(a2.QuadPart + 544) )
  {
    v49 = *(_DWORD *)(a2.QuadPart + 528)
        + ((__int64 (__fastcall *)(_QWORD))TcpExpectedReceiveNext)((LARGE_INTEGER)a2.QuadPart);
    v50 = v21 - v49;
    if ( v50 >= 0 )
    {
      v21 = v194;
LABEL_65:
      v51 = *(_DWORD *)(a2.QuadPart + 528) + *(_DWORD *)(a2.QuadPart + 544);
      v22 = 0LL;
      v52 = v21 - v51;
      if ( (int)(v21 - v51 + v48) > 0 )
      {
        if ( v52 <= 0 )
        {
          if ( (v18 & 1) != 0 )
          {
            --v48;
            v18 &= ~1u;
            v190[0] = v18;
          }
          v137 = v48 + v52;
          v191 = v48 - v137;
          v138 = *(_QWORD *)(*(_QWORD *)(v200 + 8) + 8LL);
          v139 = *(_DWORD *)(v138 + 24);
          if ( v137 > v139 )
          {
            v18 &= ~2u;
            v137 = *(_DWORD *)(v138 + 24);
            v190[0] = v18;
          }
          *(_DWORD *)(v138 + 88) += v137;
          *(_DWORD *)(v138 + 24) = v139 - v137;
        }
        else if ( v21 != v51 + 1 || v48 )
        {
          if ( ((unsigned __int8)v18 & (unsigned __int8)v46) != 0 )
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
          else
            TcpTcbHeaderSend((PKSPIN_LOCK)a2.QuadPart);
          *v203 = 16;
          *v10 = -536853228;
          return 0;
        }
      }
      v8 = v203;
      goto LABEL_67;
    }
    if ( (int)(v50 + v48) > 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpTcbReassemblySetDsack)(
        (LARGE_INTEGER)a2.QuadPart,
        v194,
        v49 - v194);
      v108 = v191;
      if ( (v18 & 2) != 0 )
      {
        v108 = v191 - 1;
        v18 &= ~2u;
        v190[0] = v18;
      }
      v16 = v50 + v108 == 0;
      v48 = v50 + v108;
      v191 = v48;
      if ( v16 )
      {
        v18 &= ~1u;
        v190[0] = v18;
        goto LABEL_315;
      }
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v200 + 8) + 8LL), v49 - v194);
    }
    else
    {
      v191 = 0;
      v80 = v48 - (v18 & 1);
      if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a2.QuadPart + 24) + 24LL) == 23 )
      {
        v83 = *(_WORD *)(a2.QuadPart + 804);
        if ( (v83 & 0x1000) != 0 )
        {
          *(_WORD *)(a2.QuadPart + 804) = v83 | 0x4000;
          TcpTcbDelay(a2.QuadPart, *a5);
          v47 = v192;
          v46 = 4;
        }
      }
      v81 = v18 & 0x30;
      if ( (v18 & 0x30) == 0 || v47 - *(_DWORD *)(a2.QuadPart + 136) <= 0 || v47 - *(_DWORD *)(a2.QuadPart + 144) > 0 )
      {
        if ( ((unsigned __int8)v18 & (unsigned __int8)v46) != 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
        }
        else
        {
          if ( v80 )
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpTcbReassemblySetDsack)(
              (LARGE_INTEGER)a2.QuadPart,
              v194,
              v80);
          TcpTcbHeaderSend((PKSPIN_LOCK)a2.QuadPart);
        }
        *v203 = 17;
        *v199 = -536853229;
        return 0;
      }
      if ( v80 )
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpTcbReassemblySetDsack)((LARGE_INTEGER)a2.QuadPart, v194, v80);
      v18 &= 0x30u;
      v190[0] = v81;
    }
    v48 = v191;
LABEL_315:
    v10 = v199;
    v21 = v49;
    v194 = v49;
    v46 = 4;
    goto LABEL_65;
  }
  v24 = *(_DWORD *)(a2.QuadPart + 528);
  if ( v21 != v24 && v21 != v24 - 1 )
  {
    if ( (v18 & 4) != 0 )
    {
      if ( v21 - 1 == v24 )
      {
        v21 = *(_DWORD *)(a2.QuadPart + 528);
        v194 = v21;
        goto LABEL_12;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
    }
    else
    {
      TcpTcbHeaderSend((PKSPIN_LOCK)a2.QuadPart);
    }
    *a6 = 18;
    *a7 = -536853227;
    return 0;
  }
LABEL_12:
  if ( !v20 )
    goto LABEL_13;
  v109 = *(_DWORD *)(a2.QuadPart + 808);
  if ( (v109 & 0x400) != 0 && *((_BYTE *)v204 + 50) )
    *(_DWORD *)(a2.QuadPart + 808) = v109 | 0x800;
  v18 &= 0xFCu;
  v191 = 0;
  v190[0] = v18;
  if ( (v18 & 4) != 0 )
    goto LABEL_13;
  *(_DWORD *)(a2.QuadPart + 120) |= 0x1000u;
  TcpTcbDelay(a2.QuadPart, *a5);
  v22 = 0LL;
LABEL_67:
  v19 = v192;
LABEL_13:
  v25 = 4LL;
  if ( (*(_BYTE *)(a2.QuadPart + 793) & 4) != 0 )
  {
    v110 = v204[1];
    if ( v110 )
    {
      if ( (int)(v21 - *(_DWORD *)(a2.QuadPart + 744)) <= 0 )
      {
        *(_DWORD *)(a2.QuadPart + 728) = _byteswap_ulong(*(_DWORD *)(v110 + 2));
        *(_DWORD *)(a2.QuadPart + 732) = a5[1];
      }
    }
  }
  if ( (v18 & 4) != 0 )
  {
    if ( v21 == *(_DWORD *)(a2.QuadPart + 528) )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a2.QuadPart + 804) < 0) && (byte_1402338A6 & 4) != 0 )
      {
        v111 = *(_QWORD *)(a2.QuadPart + 24);
        v112 = *(_DWORD *)(a2.QuadPart + 120) & 8;
        if ( v112 )
        {
          v113 = 23;
        }
        else
        {
          LODWORD(v197) = *(unsigned __int16 *)(v111 + 24);
          v113 = (unsigned __int16)v197;
        }
        v140 = v112 != 0;
        v141 = InetFormatSockAddrAtDispatchLevel(
                 *(_WORD *)(v111 + 24),
                 v112 != 0,
                 1,
                 *(const IN_ADDR **)(*(_QWORD *)(a2.QuadPart + 32) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(a2.QuadPart + 32) + 8LL),
                 *(_WORD *)(a2.QuadPart + 118));
        QuadPart = (unsigned __int64)a2.QuadPart;
        v142 = SOCKADDR_SIZE((ADDRESS_FAMILY)v197);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a2.QuadPart + 24),
          v140,
          **(_QWORD **)(a2.QuadPart + 32),
          *(unsigned __int16 *)(a2.QuadPart + 116));
        v143 = SOCKADDR_SIZE(v113);
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
          (unsigned int)&QuadPart,
          a2.LowPart,
          v143,
          v144,
          v142,
          (__int64)v141,
          0,
          0);
      }
      *(_DWORD *)(a2.QuadPart + 120) |= 0x100u;
      TcpAbortTcbDelivery((LARGE_INTEGER)a2.QuadPart, -1073741299);
    }
    else if ( (*(_DWORD *)(a2.QuadPart + 124) & 1) == 0 && (*(_DWORD *)(a2.QuadPart + 808) & 0x40) == 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpTryToStartSynOrRstValidation)(
        (LARGE_INTEGER)a2.QuadPart,
        *a5,
        a5[1]);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
    v84 = v199;
    *v8 = 10;
    *v84 = -536853226;
    return 0;
  }
  if ( (v18 & 2) != 0 )
  {
    if ( v21 == *(_DWORD *)(a2.QuadPart + 528) )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a2.QuadPart + 804) < 0) && (byte_1402338A6 & 4) != 0 )
      {
        v145 = *(_QWORD *)(a2.QuadPart + 24);
        v146 = *(_DWORD *)(a2.QuadPart + 120) & 8;
        if ( v146 )
        {
          v147 = 23;
        }
        else
        {
          LODWORD(v197) = *(unsigned __int16 *)(v145 + 24);
          v147 = (unsigned __int16)v197;
        }
        v148 = v146 != 0;
        v149 = InetFormatSockAddrAtDispatchLevel(
                 *(_WORD *)(v145 + 24),
                 v146 != 0,
                 1,
                 *(const IN_ADDR **)(*(_QWORD *)(a2.QuadPart + 32) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(a2.QuadPart + 32) + 8LL),
                 *(_WORD *)(a2.QuadPart + 118));
        QuadPart = (unsigned __int64)a2.QuadPart;
        v150 = SOCKADDR_SIZE((ADDRESS_FAMILY)v197);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a2.QuadPart + 24),
          v148,
          **(_QWORD **)(a2.QuadPart + 32),
          *(unsigned __int16 *)(a2.QuadPart + 116));
        v151 = SOCKADDR_SIZE(v147);
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
          (unsigned int)&QuadPart,
          a2.LowPart,
          v151,
          v152,
          v150,
          (__int64)v149,
          *(_DWORD *)(a2.QuadPart + 112),
          0);
      }
      *(_DWORD *)(a2.QuadPart + 120) |= 0x100u;
      TcpAbortTcbDelivery((LARGE_INTEGER)a2.QuadPart, -1073741299);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
      LOBYTE(v176) = *(_BYTE *)(v200 + 16) & 1;
      TcpResetSend(
        a2.LowPart,
        v209,
        (_DWORD)v198,
        *(_QWORD *)(v200 + 32),
        *(_QWORD *)(v200 + 24),
        *(_DWORD *)(v200 + 20),
        v176,
        7);
    }
    else
    {
      if ( (*(_DWORD *)(a2.QuadPart + 124) & 1) == 0 )
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpTryToStartSynOrRstValidation)(
          (LARGE_INTEGER)a2.QuadPart,
          *a5,
          a5[1]);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
    }
    v153 = v199;
    *v8 = 11;
    *v153 = -536853225;
    return 0;
  }
  if ( (v18 & 0x10) == 0
    || !(unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpIsAcknowledgmentAcceptable)(
                           (LARGE_INTEGER)a2.QuadPart,
                           v19,
                           a5[1]) )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpTcbReassemblyClearDsack)((LARGE_INTEGER)a2.QuadPart, v25, v22);
    if ( *(_DWORD *)(a2.QuadPart + 112) == 3 && (v18 & 0x10) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
      LOBYTE(v176) = *(_BYTE *)(v200 + 16) & 1;
      TcpResetSend(
        a2.LowPart,
        v209,
        (_DWORD)v198,
        *(_QWORD *)(v200 + 32),
        *(_QWORD *)(v200 + 24),
        *(_DWORD *)(v200 + 20),
        v176,
        8);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
    }
    *v8 = 8;
    *v10 = -536853224;
    return 0;
  }
  *(_DWORD *)(a2.QuadPart + 808) &= ~0x1000000u;
  TcpTcbAcceptDatagram(v26, a5[1], *a5, v27, v194, 1);
  if ( *(char *)(a2.QuadPart + 776) < 0 )
    ((void (__fastcall *)(_QWORD, _QWORD))TcpBwNotifyReceive)((LARGE_INTEGER)a2.QuadPart, v191);
  v28 = *(_DWORD *)(a2.QuadPart + 112);
  if ( v28 != 3 )
  {
    v29 = v192;
    LOWORD(v30) = 0;
    if ( v28 == 6 && (int)(v192 - *(_DWORD *)(a2.QuadPart + 136)) <= 0 )
    {
      if ( !_bittest16((const signed __int16 *)(a2.QuadPart + 128), 0xBu) )
        TcpStartTimerTcbInternal(
          a2.QuadPart,
          0,
          1000 * *(_DWORD *)(*(_QWORD *)(a2.QuadPart + 24) + 180LL),
          a5[1],
          *a5,
          0);
      goto LABEL_48;
    }
    v31 = v192 - *(_DWORD *)(a2.QuadPart + 136);
    LODWORD(v197) = *(_DWORD *)(a2.QuadPart + 136);
    v193[0] = 0;
    v32 = (unsigned int)v31 >> 31;
    v33 = 0;
    if ( v31 < 0 || (int)(v192 - *(_DWORD *)(a2.QuadPart + 144)) > 0 )
    {
      if ( v31 >= 0 )
      {
        if ( v28 == 6 && !_bittest16((const signed __int16 *)(a2.QuadPart + 128), 0xBu) )
          TcpStartTimerTcbInternal(
            a2.QuadPart,
            0,
            1000 * *(_DWORD *)(*(_QWORD *)(a2.QuadPart + 24) + 180LL),
            a5[1],
            *a5,
            0);
        TcpTcbHeaderSend((PKSPIN_LOCK)a2.QuadPart);
        v89 = v199;
        *v8 = 8;
        *v89 = -536853220;
        return 0;
      }
      if ( (*(_BYTE *)(a2.QuadPart + 793) & 1) != 0 )
      {
        if ( v204[2] )
        {
          TcpReceiveSack(a2.QuadPart, v192, (__int64)(v204 + 1), a5, (unsigned int *)&v202, v205, (__int64)v193);
          goto LABEL_114;
        }
      }
      else if ( (*(_DWORD *)(a2.QuadPart + 124) & 0xC0000) != 0x40000 )
      {
        *(_DWORD *)(a2.QuadPart + 124) &= 0xFFFC03FF;
      }
LABEL_47:
      if ( (*(_DWORD *)(a2.QuadPart + 124) & 4) != 0 )
      {
        v104 = *(_DWORD *)(a2.QuadPart + 144);
        if ( v29 == v104 )
        {
          if ( *(_WORD *)(a2.QuadPart + 812) == (_WORD)v30 )
          {
            v114 = *(_QWORD *)(a2.QuadPart + 920);
            v115 = *(_QWORD *)(a2.QuadPart + 32);
            *(_DWORD *)(a2.QuadPart + 156) = v104;
            if ( !(unsigned __int8)NlppIsReachabilityInformationCurrent(v115, v114) )
            {
              *(_DWORD *)(a2.QuadPart + 120) |= 0x10000u;
              TcpTcbDelay(a2.QuadPart, *a5);
            }
          }
          if ( !TcpFinAcknowledged((char *)a2.QuadPart, v32) )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
            *v203 = 20;
            *v199 = -536853218;
            return 0;
          }
        }
      }
LABEL_48:
      if ( (v18 & 0x20) != 0 )
      {
        v161 = *(unsigned __int8 *)(a2.QuadPart + 793);
        if ( (v161 & 0x40) == 0 )
        {
          v162 = *(_DWORD *)(a2.QuadPart + 124);
          if ( (v162 & 1) == 0 && (unsigned int)(*(_DWORD *)(a2.QuadPart + 112) - 4) <= 2 )
          {
            v163 = *((_DWORD *)v204 + 8) - (v161 >> 7) + (unsigned __int16)__ROR2__(*(_WORD *)(v209 + 18), 8);
            if ( (v162 & 0x40) != 0 )
            {
              if ( v163 - *(_DWORD *)(a2.QuadPart + 536) > 0 )
              {
                if ( (*(_BYTE *)(a2.QuadPart + 794) & 1) != 0 )
                {
                  *(_DWORD *)(a2.QuadPart + 536) = v163;
                }
                else if ( (*(_DWORD *)(a2.QuadPart + 120) & 0x1000000) == 0 )
                {
                  *(_DWORD *)(a2.QuadPart + 536) = v163;
                  *(_DWORD *)(a2.QuadPart + 532) = v163 - 1;
                }
              }
            }
            else
            {
              v165 = ((__int64 (__fastcall *)(_QWORD))TcpExpectedReceiveNext)((LARGE_INTEGER)a2.QuadPart)
                   + *(_DWORD *)(a2.QuadPart + 528);
              if ( v163 - v165 > 0 )
              {
                if ( !TcpSelectUrgentTcbDelivery(v164) && !TcpAllocateUrgentTcbDelivery() )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
                  *v203 = 24;
                  *v199 = -536853217;
                  return 0;
                }
                *(_DWORD *)(a2.QuadPart + 124) |= 0x40u;
                *(_DWORD *)(a2.QuadPart + 536) = v163;
                if ( (*(_BYTE *)(a2.QuadPart + 794) & 1) != 0 )
                  v166 = v165;
                else
                  v166 = v163 - 1;
                *(_DWORD *)(a2.QuadPart + 532) = v166;
                if ( v165 == v166 )
                {
                  *(_DWORD *)(a2.QuadPart + 120) |= 0x1000000u;
                  ((void (__fastcall *)(_QWORD))TcpSwitchTcbInput)((LARGE_INTEGER)a2.QuadPart);
                }
                TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)a2.QuadPart);
                if ( (*(_DWORD *)(a2.QuadPart + 120) & 2) == 0 )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
                  *v203 = 25;
                  *v199 = -536853216;
                  return 0;
                }
              }
            }
          }
        }
      }
      if ( v191 )
      {
        v36 = v194;
        if ( (*(_DWORD *)(a2.QuadPart + 124) & 0x10) != 0 )
        {
          if ( (int)TcpTcbReassemblyCheckConflicts(a2.QuadPart, *(_QWORD *)(v200 + 8), v194, v18) < 0 )
          {
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpTcbReassemblyClearDsack)(
              (LARGE_INTEGER)a2.QuadPart,
              v37,
              v38);
            TcpTcbHeaderSend((PKSPIN_LOCK)a2.QuadPart);
            *v203 = 21;
            *v199 = -536853214;
            return 0;
          }
          v208 = *(_DWORD *)(*(_QWORD *)(a2.QuadPart + 936) + 24LL);
        }
        v40 = *(_DWORD *)(a2.QuadPart + 528)
            + ((__int64 (__fastcall *)(_QWORD))TcpExpectedReceiveNext)((LARGE_INTEGER)a2.QuadPart);
        goto LABEL_54;
      }
      if ( (unsigned __int8)((__int64 (__fastcall *)(_QWORD))TcpTcbReassemblyDsackPending)((LARGE_INTEGER)a2.QuadPart) )
      {
        TcpTcbHeaderSend(v90);
        return 0;
      }
LABEL_165:
      KeReleaseSpinLockFromDpcLevel(v90);
      return 0;
    }
    LODWORD(v198) = *(_DWORD *)(a2.QuadPart + 160);
    TcpTcbEcnProcessEce(a2.QuadPart, v192, v18);
    if ( v31 > 0 )
    {
      TcpDequeueTcbSend(a2.LowPart, v192, v204[1], (unsigned int)&v207, (__int64)&v206, *a5, a5[1], v205);
      TcpDereferenceDequeuedSendRequests(v214[0], v207, v206);
    }
    if ( (*(_BYTE *)(a2.QuadPart + 793) & 1) != 0 && v204[2] )
      v33 = TcpReceiveSack(a2.QuadPart, v192, (__int64)(v204 + 1), a5, (unsigned int *)&v202, v205, (__int64)v193);
    v34 = TcpTryToIncreaseSendWindow(a2.QuadPart, v201, v194, v31 > 0);
    LOWORD(v30) = 0;
    v195 = v34;
    LOBYTE(v35) = v34;
    if ( (*(_DWORD *)(a2.QuadPart + 808) & 0x200) != 0 && v34 )
    {
      TcpTryToIncreaseBacklogTcbSend(a2.QuadPart, *a5);
      LOBYTE(v35) = v195;
      LOWORD(v30) = 0;
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a2.QuadPart + 804) < 0) && byte_1402338A2 < 0 )
    {
      LODWORD(v188) = (*(_DWORD *)(a2.QuadPart + 124) >> 7) & 3;
      LODWORD(v186) = (*(_DWORD *)(a2.QuadPart + 124) >> 18) & 3;
      v185 = *(_DWORD *)(a2.QuadPart + 112);
      v182 = *(_DWORD *)(a2.QuadPart + 160);
      v180 = *(_DWORD *)(a2.QuadPart + 944);
      v177 = *(_DWORD *)(a2.QuadPart + 144);
      QuadPart = (unsigned __int64)a2.QuadPart;
      McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CAREFUL_ACK,
        (const GUID *)&QuadPart,
        a2.QuadPart,
        v192,
        (char)v197,
        v177,
        v180,
        v182,
        v35,
        v33,
        v185,
        v186,
        v188);
      LOWORD(v30) = 0;
    }
    if ( v31 > 0 )
    {
      if ( v33 )
        ((void (__fastcall *)(_QWORD, _QWORD))TcpTcbIncreaseDupAckCount)((LARGE_INTEGER)a2.QuadPart, v35);
      v82 = TcpTcbProcessCarefulCumulativeAck((PKSPIN_LOCK)a2.QuadPart, v202, v205);
      LOWORD(v30) = 0;
      if ( !v82 )
        return 0;
      goto LABEL_44;
    }
    if ( (*(_BYTE *)(a2.QuadPart + 793) & 1) != 0 )
    {
      if ( v201 && *(_DWORD *)(a2.QuadPart + 136) - *(_DWORD *)(a2.QuadPart + 144) < 0 )
      {
        if ( v33 )
          ((void (__fastcall *)(_QWORD, _QWORD))TcpTcbIncreaseDupAckCount)((LARGE_INTEGER)a2.QuadPart, v35);
        TcpTcbProcessNonCumulativeAck(a2.QuadPart, v33, (unsigned int)v202, a5, v205, v193[0]);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2.QuadPart);
        if ( (*(_DWORD *)(a2.QuadPart + 124) & 2) == 0 )
          goto LABEL_43;
LABEL_164:
        v90 = (KSPIN_LOCK *)a2.QuadPart;
        goto LABEL_165;
      }
    }
    else if ( !v191
           && v201
           && v201 == (_DWORD)v198
           && *(_DWORD *)(a2.QuadPart + 136) - *(_DWORD *)(a2.QuadPart + 144) < 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))TcpTcbIncreaseDupAckCount)((LARGE_INTEGER)a2.QuadPart, v35);
      TcpTcbProcessNonCumulativeAck(a2.QuadPart, v33, (unsigned int)v202, a5, v205, v193[0]);
      return 0;
    }
    v32 = *(_DWORD *)(a2.QuadPart + 124);
    if ( (v32 & 0x180) == 0 )
    {
LABEL_44:
      if ( !v195 || !TcpCanTcbSend(a2.QuadPart) )
        goto LABEL_46;
      v79 = *(_DWORD *)(a2.QuadPart + 124) & 0x20;
      if ( *(_DWORD *)(a2.QuadPart + 160) == v30 )
      {
        if ( v79 )
          ((void (__fastcall *)(_QWORD))TcpContinueProbeTcbSend)((LARGE_INTEGER)a2.QuadPart);
        else
          ((void (__fastcall *)(_QWORD))TcpBeginProbeTcbSend)((LARGE_INTEGER)a2.QuadPart);
      }
      else
      {
        if ( v79 )
          ((void (__fastcall *)(_QWORD))TcpEndProbeTcbSend)((LARGE_INTEGER)a2.QuadPart);
        *(_DWORD *)(a2.QuadPart + 120) |= 0x2000u;
        TcpTcbDelay(a2.QuadPart, *a5);
      }
LABEL_114:
      LOWORD(v30) = 0;
LABEL_46:
      v29 = v192;
      goto LABEL_47;
    }
    if ( (v32 & 0xC0000) != 0x40000 )
    {
      v32 &= 0xFFFC03FF;
      *(_DWORD *)(a2.QuadPart + 124) = v32;
    }
    ((void (__fastcall *)(_QWORD, _QWORD))TcpTerminateSpuriousRtoDetection)((LARGE_INTEGER)a2.QuadPart, (v32 >> 7) & 3);
LABEL_43:
    LOWORD(v30) = 0;
    goto LABEL_44;
  }
  if ( (int)(v192 - *(_DWORD *)(a2.QuadPart + 136)) > 0 && (int)(v192 - *(_DWORD *)(a2.QuadPart + 144)) <= 0 )
  {
    TcpDequeueTcbSend(a2.LowPart, v192, v204[1], (unsigned int)&v207, (__int64)&v206, *a5, a5[1], v205);
    if ( TcpTryToIncreaseSendWindow(a2.QuadPart, v201, v194, 1) && *(_QWORD *)(a2.QuadPart + 448) )
    {
      *(_DWORD *)(a2.QuadPart + 120) |= 0x2000u;
      TcpTcbDelay(a2.QuadPart, *a5);
    }
    if ( (*(_DWORD *)(a2.QuadPart + 808) & 0x200) != 0 )
      TcpTryToIncreaseBacklogTcbSend(a2.QuadPart, *a5);
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || *(char *)(a2.QuadPart + 804) < 0)
      && (byte_1402338A1 & 0x40) != 0 )
    {
      v174 = *(_DWORD *)(a2.QuadPart + 140);
      QuadPart = (unsigned __int64)a2.QuadPart;
      McTemplateK0qqqp_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        v154,
        (__int64)&QuadPart,
        3,
        4,
        v174,
        a2.QuadPart);
    }
    *(_DWORD *)(a2.QuadPart + 112) = 4;
    KeQuerySystemTimePrecise(a2.QuadPart + 888);
    v159 = *(_DWORD *)(a2.QuadPart + 808);
    if ( (v159 & 0x400) != 0 )
      *(_DWORD *)(a2.QuadPart + 808) = v159 & 0xFFFFE7FF;
    if ( (*(_DWORD *)(a2.QuadPart + 124) & 1) != 0 )
    {
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        v160 = Feature_5988_5730__private_featureState & 1;
      else
        v160 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v156, v155);
      if ( v160 )
        *(_BYTE *)(a2.QuadPart + 802) = NetioPhGetHopLimit(*(_QWORD *)(v200 + 72), v155, v157, v158);
      TcpSynchronizeTcbDelivery((PKSPIN_LOCK)a2.QuadPart);
      v18 = v190[0];
    }
    TcpDereferenceDequeuedSendRequests(v214[0], v207, v206);
    if ( (*(_DWORD *)(a2.QuadPart + 120) & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
      *v8 = 19;
      *v10 = -536853223;
      return 0;
    }
    goto LABEL_48;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2.QuadPart);
  LOBYTE(v176) = *(_BYTE *)(v200 + 16) & 1;
  TcpResetSend(
    a2.LowPart,
    v209,
    (_DWORD)v198,
    *(_QWORD *)(v200 + 32),
    *(_QWORD *)(v200 + 24),
    *(_DWORD *)(v200 + 20),
    v176,
    8);
  *v8 = 8;
  *v10 = -536853222;
  return 0;
}
