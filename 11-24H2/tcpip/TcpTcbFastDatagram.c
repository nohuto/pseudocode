/*
 * XREFs of TcpTcbFastDatagram @ 0x14002A4E0
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpCovetNetBufferList @ 0x14002CC10 (TcpCovetNetBufferList.c)
 *     TcpNetBufferListChainDelay @ 0x14002D890 (TcpNetBufferListChainDelay.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     TcpScheduleFlushDelay @ 0x14002DEA0 (TcpScheduleFlushDelay.c)
 *     TcpTcbAcceptDatagram @ 0x14002E3A0 (TcpTcbAcceptDatagram.c)
 *     TcpDelayOrScheduleAck @ 0x14002EBD0 (TcpDelayOrScheduleAck.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x14002F684 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     WfpOptionalInitializeEndpoint @ 0x14003424C (WfpOptionalInitializeEndpoint.c)
 *     TcpTotalInOrderTcbInput @ 0x140035A00 (TcpTotalInOrderTcbInput.c)
 *     TcpComputeBacklogTcbSend @ 0x140036ED8 (TcpComputeBacklogTcbSend.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x140036F18 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     RLedbatDataReceive @ 0x14009ED40 (RLedbatDataReceive.c)
 *     TcpExpectedReceiveNext @ 0x1400A3180 (TcpExpectedReceiveNext.c)
 *     McTemplateK0pqqpqquqhqq_EtwWriteTransfer @ 0x1400A31C8 (McTemplateK0pqqpqquqhqq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6564 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400A6BC0 (TcpAdvanceTcbRcvWnd.c)
 *     CcmClientCumulativeAck @ 0x1400AE5E0 (CcmClientCumulativeAck.c)
 *     Bbr2OnAck @ 0x1400AE838 (Bbr2OnAck.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1400AFC94 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400AFD40 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDeliverReceive @ 0x1400B0464 (TcpDeliverReceive.c)
 *     TcpBwNotifyReceive @ 0x1400B1920 (TcpBwNotifyReceive.c)
 *     TcpDequeueTcbSend @ 0x1400B28B0 (TcpDequeueTcbSend.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1400B545C (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1400E5E40 (NlppIsReachabilityInformationCurrent.c)
 *     TcpTcbIncrementReceiverDetectionRound @ 0x1400F3DF0 (TcpTcbIncrementReceiverDetectionRound.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140100E88 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpTcbFastDatagram(
        unsigned int *SpinLock,
        __int64 *a2,
        _QWORD **a3,
        unsigned int *a4,
        _DWORD *a5,
        __int64 a6)
{
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rcx
  char *v14; // rdx
  unsigned __int64 v15; // r8
  int v16; // ecx
  unsigned int v17; // r14d
  unsigned int v18; // edx
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  unsigned int v21; // eax
  bool v22; // zf
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned __int32 v26; // edx
  _QWORD *v27; // r8
  _QWORD *v28; // rdx
  _QWORD *v29; // rcx
  signed __int64 v30; // rax
  signed __int64 v31; // rax
  unsigned int v32; // r8d
  unsigned int v33; // eax
  unsigned int v34; // edx
  unsigned int v35; // r13d
  __int64 v36; // rdx
  unsigned __int64 v37; // r8
  unsigned int v38; // r8d
  unsigned int v39; // r14d
  signed int v40; // eax
  unsigned int v41; // r15d
  char v42; // r10
  unsigned int v43; // eax
  unsigned __int8 v44; // r9
  unsigned int v45; // r11d
  unsigned int v46; // ecx
  int v47; // ecx
  __int64 v48; // r15
  unsigned int v49; // esi
  unsigned int v50; // r9d
  __int64 v51; // rbx
  char *v52; // r8
  __int64 v53; // rdx
  char v54; // al
  int v55; // ecx
  unsigned int v56; // r15d
  __int64 v57; // r14
  int v58; // r13d
  char *v59; // rcx
  unsigned __int64 v60; // rdx
  KSPIN_LOCK v61; // r13
  int v62; // eax
  int v63; // r13d
  __int16 v64; // ax
  __int64 v65; // rcx
  KSPIN_LOCK v66; // rdx
  KSPIN_LOCK v67; // rcx
  bool v68; // cc
  unsigned __int64 v69; // rcx
  unsigned int v70; // r14d
  KSPIN_LOCK v71; // r13
  unsigned int v72; // eax
  int v73; // eax
  unsigned int v74; // ecx
  KSPIN_LOCK v75; // r9
  KSPIN_LOCK v76; // r8
  unsigned __int64 v77; // rcx
  int v78; // eax
  _QWORD *v79; // rax
  PKSPIN_LOCK v80; // rdx
  char *v81; // r8
  __int64 v82; // r9
  unsigned int v83; // r8d
  __int64 v84; // rcx
  signed __int64 v85; // rax
  int v86; // r8d
  __int64 v87; // r13
  __int64 v88; // rdx
  int v89; // eax
  __int64 v90; // r8
  _QWORD *v91; // rax
  PKSPIN_LOCK v92; // rdx
  char *v93; // r9
  unsigned int v94; // ecx
  unsigned int v95; // r9d
  __int64 v96; // r8
  int v97; // edx
  __int64 v98; // rax
  __int64 v99; // r8
  int v100; // edx
  int v101; // eax
  _QWORD *v102; // rax
  PKSPIN_LOCK v103; // rdx
  char *v104; // r9
  signed __int64 v105; // rax
  int v106; // eax
  unsigned int *v107; // rdx
  unsigned int *v108; // rcx
  unsigned int v109; // [rsp+20h] [rbp-E0h]
  char v110; // [rsp+28h] [rbp-D8h]
  char v111[8]; // [rsp+38h] [rbp-C8h]
  int v112; // [rsp+38h] [rbp-C8h]
  char v113; // [rsp+38h] [rbp-C8h]
  int v114; // [rsp+38h] [rbp-C8h]
  int v115; // [rsp+40h] [rbp-C0h]
  int v116; // [rsp+40h] [rbp-C0h]
  char v117; // [rsp+48h] [rbp-B8h]
  char v118; // [rsp+48h] [rbp-B8h]
  char v119; // [rsp+50h] [rbp-B0h]
  __int16 v120; // [rsp+58h] [rbp-A8h]
  __int16 v121; // [rsp+58h] [rbp-A8h]
  int v122; // [rsp+60h] [rbp-A0h]
  int v123; // [rsp+60h] [rbp-A0h]
  char v124; // [rsp+68h] [rbp-98h]
  char v125; // [rsp+68h] [rbp-98h]
  char v126; // [rsp+70h] [rbp-90h] BYREF
  char v127[3]; // [rsp+71h] [rbp-8Fh] BYREF
  int v128; // [rsp+74h] [rbp-8Ch]
  __int64 v129; // [rsp+78h] [rbp-88h] BYREF
  __int64 v130; // [rsp+80h] [rbp-80h] BYREF
  __int64 v131; // [rsp+88h] [rbp-78h] BYREF
  KSPIN_LOCK v132; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v133; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v134; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v136; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v137; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v138; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v139; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v140[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v141[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v142[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v143[2]; // [rsp+130h] [rbp+30h] BYREF

  v134 = 0LL;
  v133 = 0LL;
  if ( !SpinLock[31] && (a2[6] & 0xF7) == 0x10 && !*((_BYTE *)a2 + 50) )
  {
    v10 = (_QWORD *)*((_QWORD *)SpinLock + 82);
    if ( v10 )
      v11 = v10[4] + v10[9] + v10[10] - v10[11];
    else
      LODWORD(v11) = 0;
    if ( *((_DWORD *)a2 + 8) == (_DWORD)v11
                              + SpinLock[132]
                              + SpinLock[146]
                              + SpinLock[156]
                              + SpinLock[158]
                              - SpinLock[160] )
    {
      if ( *((_DWORD *)a2 + 10) )
      {
        if ( *((_DWORD *)a2 + 11) <= SpinLock[136] )
        {
          v12 = SpinLock[202];
          if ( (v12 & 0x2000) == 0 && (int)SpinLock[28] >= 4 )
          {
            SpinLock[202] = v12 & 0xFEFFFFFF;
            v13 = a2[3];
            v14 = (char *)(v13 + 20);
            v15 = v13 + 4 * (*(unsigned __int8 *)(v13 + 12) >> 4);
            a2[1] = 0LL;
            a2[2] = 0LL;
            if ( v13 + 20 < v15 )
            {
              do
              {
                v54 = *v14;
                if ( *v14 == 1 )
                {
                  ++v14;
                }
                else
                {
                  if ( !v54 )
                    break;
                  v69 = v15 - (_QWORD)v14;
                  if ( v54 == 8 )
                  {
                    if ( v69 < 0xA || v14[1] != 10 )
                      break;
                    a2[1] = (__int64)v14;
                    v14 += 10;
                  }
                  else if ( v54 == 5 )
                  {
                    if ( v69 < 2 )
                      break;
                    v85 = (unsigned __int8)v14[1];
                    if ( (__int64)v69 < v85 || (unsigned __int8)v85 < 2u || (((_BYTE)v85 - 2) & 7) != 0 )
                      break;
                    a2[2] = (__int64)v14;
                    v14 += (unsigned __int8)v14[1];
                  }
                  else
                  {
                    if ( v69 < 2 )
                      break;
                    v105 = (unsigned __int8)v14[1];
                    if ( (unsigned __int8)v105 < 2u || (__int64)v69 < v105 )
                      break;
                    v14 += v105;
                  }
                }
              }
              while ( (unsigned __int64)v14 < v15 );
            }
            *((_BYTE *)a2 + 49) = 1;
            if ( !a2[2] || (*((_BYTE *)SpinLock + 793) & 1) == 0 )
            {
              if ( (*((_BYTE *)SpinLock + 793) & 4) != 0 )
              {
                v25 = a2[1];
                if ( v25 )
                {
                  v26 = _byteswap_ulong(*(_DWORD *)(v25 + 2));
                  if ( (int)(v26 - *((_DWORD *)a2 + 14) - SpinLock[182]) < 0 )
                    return;
                  if ( (int)(*((_DWORD *)a2 + 8) - SpinLock[186]) <= 0 )
                  {
                    SpinLock[182] = v26;
                    SpinLock[183] = a4[1];
                  }
                }
              }
              v16 = *((_DWORD *)a2 + 9);
              v17 = SpinLock[34];
              if ( (int)(v16 - v17) > 0 && (int)(v16 - SpinLock[36]) <= 0 )
              {
                TcpDequeueTcbSend(
                  (_DWORD)SpinLock,
                  v16,
                  a2[1],
                  (unsigned int)&v134,
                  (__int64)&v133,
                  *a4,
                  a4[1],
                  (__int64)a5);
                v27 = v133;
                v28 = v134;
                while ( v28 != v27 )
                {
                  v29 = v28;
                  v28 = (_QWORD *)*v28;
                  v30 = _InterlockedExchangeAdd64(v29 + 5, 0xFFFFFFFFFFFFFFFFuLL);
                  v68 = v30 <= 1;
                  v31 = v30 - 1;
                  if ( v68 )
                  {
                    if ( v31 )
                      __fastfail(0xEu);
                    **a3 = v29;
                    *a3 = (_QWORD *)**a3;
                  }
                }
                **a3 = 0LL;
                v32 = *((_DWORD *)a2 + 10);
                v33 = v32;
                v34 = *((_DWORD *)a2 + 8);
                if ( v32 <= SpinLock[41] )
                  v33 = SpinLock[41];
                SpinLock[40] = v32;
                v22 = (SpinLock[194] & 0x10) == 0;
                SpinLock[41] = v33;
                SpinLock[38] = v34;
                if ( !v22 )
                {
                  v108 = *(unsigned int **)(*((_QWORD *)SpinLock + 116) + 32LL);
                  if ( *v108 > v32 )
                    *v108 = v32;
                }
                v35 = *((_DWORD *)a2 + 9) - v17;
                CcmClientCumulativeAck(SpinLock, v35);
                if ( (SpinLock[198] & 7) == 6 )
                {
                  v38 = SpinLock[271];
                  if ( v38 && (int)(*((_QWORD *)SpinLock + 134) / (unsigned __int64)SpinLock[44] - v38) > 0 )
                    SpinLock[271] = 0;
                  if ( a5[9] )
                    SpinLock[272] = TcpConvertPerformanceCounterToMicroseconds(0LL);
                  if ( *a5 )
                  {
                    v39 = a5[6];
                    a5[5] = *((_QWORD *)SpinLock + 134) / (unsigned __int64)SpinLock[44] - a5[2];
                    a5[4] = SpinLock[270] / SpinLock[44] - a5[1];
                    if ( (int)(TcpConvertPerformanceCounterToMicroseconds(0LL) - *a5) <= 0 )
                      v40 = 0;
                    else
                      v40 = TcpConvertPerformanceCounterToMicroseconds(0LL) - *a5;
                    if ( v39 > v40 )
                      v40 = v39;
                    a5[6] = v40;
                    if ( v40 < (int)SpinLock[180] )
                      a5[6] = -1;
                  }
                  else
                  {
                    *(_QWORD *)(a5 + 5) = -1LL;
                  }
                  Bbr2OnAck(SpinLock, a5, (unsigned int)a5[9]);
                }
                *((_WORD *)SpinLock + 64) &= ~0x80u;
                if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                {
                  v136 = 0LL;
                  if ( byte_1402339C2 < 0 )
                  {
                    v113 = SpinLock[34] - v35;
                    v110 = SpinLock[40];
                    v109 = SpinLock[49];
                    v136 = (unsigned __int64)SpinLock;
                    McTemplateK0pqqqq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
                      (unsigned int)&v136,
                      (_DWORD)SpinLock,
                      v109,
                      v110,
                      v35,
                      v113);
                  }
                }
                if ( *((_QWORD *)SpinLock + 56) || (TcpThFlags[SpinLock[28]] & 3) != 0 )
                {
                  v101 = SpinLock[30] | 0x2000;
                  SpinLock[30] = v101;
                  v37 = *a4;
                  if ( (v101 & 0x400000) == 0 )
                  {
                    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                      __fastfail(0xEu);
                    v102 = qword_14022D718;
                    v103 = (PKSPIN_LOCK)(SpinLock + 176);
                    SpinLock[30] |= 0x400000u;
                    *((_QWORD *)SpinLock + 88) = 0LL;
                    v104 = (char *)&v102[8 * v37];
                    if ( *((_QWORD *)v104 + 1) )
                      **((_QWORD **)v104 + 2) = v103;
                    else
                      v102[8 * v37 + 1] = v103;
                    *((_QWORD *)v104 + 2) = v103;
                    TcpScheduleFlushDelay((unsigned int)v37);
                  }
                }
                if ( (SpinLock[202] & 0x200) == 0 )
                  goto LABEL_77;
                v41 = *a4;
                v42 = 0;
                if ( !SystemHasMemoryAvailable )
                  goto LABEL_77;
                v43 = *((unsigned __int8 *)SpinLock + 790);
                if ( (_BYTE)v43 )
                {
                  v37 = SpinLock[42];
                  v94 = SpinLock[40] & (-1024 * v43);
                  if ( *((_QWORD *)SpinLock + 56) < v37 >> 1 )
                    goto LABEL_77;
                  v95 = SpinLock[49];
                  v36 = v43 >> 2;
                  if ( v95 < (int)v37 + (int)v36 && (v95 >= SpinLock[50] || v95 < (int)v37 - (int)v36) )
                    goto LABEL_77;
                  if ( (unsigned int)v37 >= v94 )
                    goto LABEL_77;
                  SpinLock[42] = v94;
                }
                else
                {
                  v44 = *((_BYTE *)SpinLock + 172);
                  if ( v44 >= 0xFu )
                    goto LABEL_77;
                  v45 = SpinLock[40];
                  while ( 1 )
                  {
                    v46 = TcpBackLogRange[v44];
                    if ( v45 < v46 )
                      break;
                    if ( *((_QWORD *)SpinLock + 56) < (unsigned __int64)v46 >> 1 )
                      break;
                    v37 = SpinLock[49];
                    v36 = v46 >> 2;
                    if ( (unsigned int)v37 < (unsigned int)v36 + v46
                      && ((unsigned int)v37 >= SpinLock[50] || (unsigned int)v37 < v46 - (unsigned int)v36) )
                    {
                      break;
                    }
                    ++v44;
                    v42 = 1;
                    *((_BYTE *)SpinLock + 172) = v44;
                    if ( v44 >= 0xFu )
                      goto LABEL_182;
                  }
                  if ( !v42 )
                  {
LABEL_77:
                    if ( !*((_DWORD *)a2 + 11) )
                    {
                      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                      {
                        v137 = 0LL;
                        if ( (byte_1402339C3 & 8) != 0 )
                        {
                          v99 = *a2;
                          v100 = *((unsigned __int8 *)a2 + 50);
                          v125 = *((_BYTE *)a2 + 50);
                          v123 = *((_DWORD *)a2 + 14);
                          v121 = *((_WORD *)a2 + 26);
                          v119 = (unsigned int)*(_QWORD *)(*(_QWORD *)(*a2 + 8) + 320LL) != 0LL;
                          v118 = *((_BYTE *)a2 + 48);
                          v116 = *((_DWORD *)a2 + 9);
                          v114 = *((_DWORD *)a2 + 8);
                          v137 = (unsigned __int64)SpinLock;
                          McTemplateK0pqqpqquqhqq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            v100,
                            (unsigned int)&v137,
                            (_DWORD)SpinLock,
                            SpinLock[28],
                            1,
                            *(_QWORD *)(v99 + 8),
                            v114,
                            v116,
                            v118,
                            v119,
                            v121,
                            v123,
                            v125);
                        }
                      }
                      v22 = (*((_BYTE *)SpinLock + 794) & 4) == 0;
                      v47 = *((_DWORD *)a2 + 8);
                      v48 = *a4;
                      v49 = a4[1];
                      v128 = v47;
                      if ( v22 )
                      {
                        if ( (SpinLock[202] & 0x40) == 0 )
                          goto LABEL_87;
                        SpinLock[299] = 0;
                        if ( !dword_140229424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
                          goto LABEL_87;
                        v138 = 0LL;
                        if ( (byte_1402339C2 & 8) == 0 )
                          goto LABEL_87;
                        v138 = (unsigned __int64)SpinLock;
                        McTemplateK0pqq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_TCB_STOP_TIMER,
                          (unsigned int)&v138,
                          (_DWORD)SpinLock,
                          4,
                          0);
                      }
                      else
                      {
                        v70 = SpinLock[191];
                        v71 = *((_QWORD *)SpinLock + 8);
                        *(_QWORD *)&LockHandle.OldIrql = 0LL;
                        v72 = SpinLock[30];
                        *((_BYTE *)SpinLock + 754) = 0;
                        LockHandle.LockQueue = 0LL;
                        if ( (v72 & 4) == 0 )
                          MicrosoftTelemetryAssertTriggeredNoArgsKM();
                        v73 = v70 + v49;
                        if ( v70 + v49 != SpinLock[299] )
                        {
                          if ( !v73 )
                            v73 = 1;
                          SpinLock[299] = v73;
                          v74 = SpinLock[294];
                          if ( !v74 || (int)(v73 - v74) < 0 )
                          {
                            v87 = TcpGetAndWriteLockPartitionAtDpcLevel(v71, &LockHandle);
                            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v87 + 64), v88) )
                              RtlResumeTimerWheel(*(_QWORD *)(v87 + 64), v49);
                            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                                    *(_QWORD *)(v87 + 64),
                                                    SpinLock + 290) )
                              TcpPartitionUpdateNextExpirationTick(v87, SpinLock[294]);
                            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                          }
                        }
                        if ( (byte_1402339C2 & 8) != 0
                          && dword_140229424
                          && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                        {
                          v141[1] = 0LL;
                          v141[0] = SpinLock;
                          McTemplateK0pqqqxx_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (_DWORD)TimerTable + 240 * v48,
                            (unsigned int)v141,
                            (_DWORD)SpinLock,
                            4,
                            v70,
                            v48,
                            *((_QWORD *)TimerTable + 30 * v48 + 3),
                            *((_QWORD *)TimerTable + 30 * v48 + 2));
                        }
                        if ( !*((_WORD *)SpinLock + 406) )
                        {
                          v75 = *((_QWORD *)SpinLock + 4);
                          v76 = *((_QWORD *)SpinLock + 115);
                          if ( !v75
                            || !v76
                            || (v77 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
                                *(_DWORD *)(v75 + 32) != (_DWORD)v77)
                            || *(_DWORD *)(v76 + 32) != (_DWORD)v77 )
                          {
                            v78 = SpinLock[30] | 0x10000;
                            SpinLock[30] = v78;
                            if ( (v78 & 0x400000) == 0 )
                            {
                              if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                                __fastfail(0xEu);
                              v79 = qword_14022D718;
                              v80 = (PKSPIN_LOCK)(SpinLock + 176);
                              SpinLock[30] |= 0x400000u;
                              *((_QWORD *)SpinLock + 88) = 0LL;
                              v81 = (char *)&v79[8 * v48];
                              if ( *((_QWORD *)v81 + 1) )
                                **((_QWORD **)v81 + 2) = v80;
                              else
                                v79[8 * v48 + 1] = v80;
                              *((_QWORD *)v81 + 2) = v80;
                              TcpScheduleFlushDelay((unsigned int)v48);
                            }
                            LOBYTE(v47) = v128;
                            goto LABEL_87;
                          }
                        }
                      }
                      LOBYTE(v47) = v128;
LABEL_87:
                      SpinLock[202] &= ~0x40u;
                      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                      {
                        v139 = 0LL;
                        if ( (byte_1402339C3 & 1) != 0 )
                        {
                          v139 = (unsigned __int64)SpinLock;
                          McTemplateK0pqqq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
                            (unsigned int)&v139,
                            (_DWORD)SpinLock,
                            0,
                            v47,
                            1);
                        }
                      }
                      v50 = *a4;
                      v51 = *a2;
                      v52 = (char *)qword_14022D718 + 64 * (unsigned __int64)*a4;
                      v53 = *(_QWORD *)(*a2 + 8);
                      if ( *((_QWORD *)v52 + 5) )
                        **((_QWORD **)v52 + 6) = v53;
                      else
                        *((_QWORD *)v52 + 5) = v53;
                      *((_QWORD *)v52 + 6) = v53;
                      TcpScheduleFlushDelay(v50);
                      *(_QWORD *)(v51 + 8) = 0LL;
                      *a2 = 0LL;
                      return;
                    }
LABEL_23:
                    if ( (*((_BYTE *)SpinLock + 798) & 0x20) != 0 )
                    {
                      v82 = a2[1];
                      if ( v82 )
                      {
                        v83 = *(_DWORD *)(v82 + 6);
                        if ( v83 )
                          RLedbatDataReceive(
                            *((_QWORD *)SpinLock + 47),
                            *((_DWORD *)a2 + 8),
                            _byteswap_ulong(v83),
                            _byteswap_ulong(*(_DWORD *)(v82 + 2)),
                            *((_DWORD *)a2 + 11),
                            *((unsigned __int16 *)SpinLock + 87));
                      }
                      else
                      {
                        SpinLock[202] |= 0x200000u;
                      }
                    }
                    if ( (int)(*((_DWORD *)a2 + 8) + *((_DWORD *)a2 + 11) - SpinLock[135]) > 0
                      && !*((_WORD *)SpinLock + 406) )
                    {
                      v66 = *((_QWORD *)SpinLock + 115);
                      v67 = *((_QWORD *)SpinLock + 4);
                      SpinLock[135] = SpinLock[132] + SpinLock[136];
                      if ( !(unsigned __int8)NlppIsReachabilityInformationCurrent(v67, v66) )
                      {
                        SpinLock[30] |= 0x10000u;
                        TcpTcbDelay(SpinLock, *a4);
                      }
                      TcpTcbIncrementReceiverDetectionRound(SpinLock);
                    }
                    if ( dword_140229424
                      && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
                      && (byte_1402339C3 & 8) != 0 )
                    {
                      v96 = *a2;
                      v97 = *((unsigned __int8 *)a2 + 50);
                      v124 = *((_BYTE *)a2 + 50);
                      v98 = (unsigned int)*(_QWORD *)(*(_QWORD *)(*a2 + 8) + 320LL);
                      v142[1] = 0LL;
                      v122 = *((_DWORD *)a2 + 14);
                      v120 = *((_WORD *)a2 + 26);
                      v117 = *((_BYTE *)a2 + 48);
                      v115 = *((_DWORD *)a2 + 9);
                      v112 = *((_DWORD *)a2 + 8);
                      v142[0] = SpinLock;
                      McTemplateK0pqqpqquqhqq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        v97,
                        (unsigned int)v142,
                        (_DWORD)SpinLock,
                        SpinLock[28],
                        1,
                        *(_QWORD *)(v96 + 8),
                        v112,
                        v115,
                        v117,
                        v98 != 0,
                        v120,
                        v122,
                        v124);
                    }
                    v23 = *(_QWORD *)(*a2 + 8);
                    *(_QWORD *)(*a2 + 8) = 0LL;
                    if ( _bittest16((const signed __int16 *)SpinLock + 402, 0xBu) )
                    {
                      if ( *(_DWORD *)(a6 + 20) )
                      {
                        **(_QWORD **)(a6 + 8) = v23;
                        *(_QWORD *)(a6 + 8) = v23;
                      }
                      else
                      {
                        *(_QWORD *)a6 = v23;
                        *(_QWORD *)(a6 + 8) = v23;
                        *(_DWORD *)(a6 + 24) = *((_DWORD *)a2 + 8);
                      }
                      *(_DWORD *)(a6 + 16) += *((_DWORD *)a2 + 11);
                      *(_DWORD *)(a6 + 20) += *((unsigned __int16 *)a2 + 26);
                      v24 = *((unsigned int *)a2 + 11);
                      if ( (SpinLock[202] & 0x100) != 0 )
                        *((_QWORD *)SpinLock + 79) += v24;
                      else
                        *((_QWORD *)SpinLock + 73) += v24;
LABEL_34:
                      *a2 = 0LL;
                      return;
                    }
                    v22 = (SpinLock[202] & 0x100) == 0;
                    v55 = a4[1];
                    v56 = *a4;
                    v57 = *((unsigned int *)a2 + 11);
                    v128 = v55;
                    if ( v22 )
                    {
                      TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v57, v56, v55, 1);
                    }
                    else
                    {
                      *((_QWORD *)SpinLock + 79) += v57;
                      v130 = v23;
                      v131 = v23;
                      v126 = 0;
                      v132 = 0LL;
                      v129 = 0LL;
                      v127[0] = 0;
                      v58 = TcpCovetNetBufferList(
                              (_DWORD)SpinLock,
                              (unsigned int)&v131,
                              (unsigned int)&v130,
                              (unsigned int)&v132,
                              (__int64)&v129,
                              0LL);
                      if ( v132 )
                      {
                        v59 = (char *)qword_14022D718;
                        v60 = (unsigned __int64)v56 << 6;
                        if ( *(_QWORD *)((char *)qword_14022D718 + v60 + 40) )
                          **(_QWORD **)((char *)qword_14022D718 + v60 + 48) = v132;
                        else
                          *(_QWORD *)((char *)qword_14022D718 + v60 + 40) = v132;
                        *(_QWORD *)&v59[v60 + 48] = v129;
                        TcpScheduleFlushDelay(v56);
                      }
                      if ( v58 < 0 )
                      {
                        TcpNetBufferListChainDelay(v131, v130, v56);
                        *((_QWORD *)SpinLock + 79) -= v57;
                      }
                      else
                      {
                        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                          __fastfail(0xEu);
                        v61 = *((_QWORD *)SpinLock + 113);
                        v132 = v61;
                        v62 = WfpOptionalInitializeEndpoint(v61);
                        LODWORD(v129) = v62;
                        if ( v62 < 0 )
                        {
                          v63 = 0;
                        }
                        else
                        {
                          v63 = WfpStreamInspectReceive(v61, 0LL, v131, v130, v57, &v126, v127);
                          v62 = v129;
                        }
                        if ( dword_140229424 && (byte_1402339CC & 8) != 0 )
                        {
                          v143[1] = 0LL;
                          v143[0] = SpinLock;
                          McTemplateK0ppqqq_EtwWriteTransfer(
                            &MICROSOFT_TCPIP_PROVIDER_Context,
                            &INET_INSPECT,
                            v143,
                            SpinLock,
                            v132,
                            3,
                            v63,
                            v62);
                        }
                        if ( v126 )
                          SpinLock[202] &= ~0x100u;
                        if ( v63 == 1 )
                        {
                          v86 = v128;
                          *((_QWORD *)SpinLock + 79) -= v57;
                          TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v57, v56, v86, 1);
                        }
                        else
                        {
                          if ( v63 )
                          {
                            if ( v127[0] )
                            {
                              if ( v57 )
                              {
                                TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v57);
                                SpinLock[30] |= 0x400u;
                                *((_QWORD *)SpinLock + 80) += v57;
                                if ( !TcpExpectedReceiveNext(SpinLock) )
                                  TcpDelayOrScheduleAck(v84, v56, (unsigned int)v128, 1LL);
                              }
                            }
                            else
                            {
                              v64 = *((_WORD *)SpinLock + 324);
                              if ( v64 != -1 )
                                *((_WORD *)SpinLock + 324) = v64 + 1;
                            }
                            goto LABEL_122;
                          }
                          *((_QWORD *)SpinLock + 79) -= v57;
                          SpinLock[30] |= 0x200u;
                          TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
                        }
                        TcpDereferenceTcb(SpinLock);
                      }
                    }
LABEL_122:
                    if ( (SpinLock[30] & 2) != 0 )
                    {
                      if ( !TcpTotalInOrderTcbInput(SpinLock) )
                        TcpDelayOrScheduleAck(v65, *a4, a4[1], *((unsigned __int16 *)a2 + 26));
                      TcpTcbAcceptDatagram((_DWORD)SpinLock, a4[1], *a4, *((_DWORD *)a2 + 11), *((_DWORD *)a2 + 8), 1);
                      if ( *((char *)SpinLock + 776) < 0 )
                        TcpBwNotifyReceive(SpinLock, *((unsigned int *)a2 + 11));
                    }
                    goto LABEL_34;
                  }
                }
LABEL_182:
                if ( dword_140229424
                  && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
                  && (byte_1402339C2 & 0x10) != 0 )
                {
                  v140[1] = 0LL;
                  v140[0] = SpinLock;
                  v106 = TcpComputeBacklogTcbSend(SpinLock, v36, v37);
                  *(_DWORD *)v111 = SpinLock[50];
                  McTemplateK0qqqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_TCB_CHANGE_ISB,
                    (unsigned int)v140,
                    v106,
                    SpinLock[49],
                    SpinLock[40],
                    SpinLock[112],
                    *(_QWORD *)v111);
                }
                SpinLock[30] |= 0x8000u;
                TcpTcbDelay(SpinLock, v41);
                goto LABEL_77;
              }
              if ( v16 != v17 || !*((_DWORD *)a2 + 11) )
                return;
              v18 = *((_DWORD *)a2 + 8);
              v19 = SpinLock[38];
              v20 = *((_DWORD *)a2 + 10);
              if ( (int)(v18 - v19) > 0 )
                goto LABEL_18;
              if ( v18 == v19 )
              {
                v68 = v20 <= SpinLock[40];
                if ( v20 == SpinLock[40] )
                {
                  if ( !v20 )
                    goto LABEL_18;
                }
                else
                {
                  SpinLock[38] = v19 - 1;
                  if ( !v68 )
                  {
LABEL_18:
                    v21 = SpinLock[41];
                    SpinLock[40] = v20;
                    if ( v20 > v21 )
                      v21 = v20;
                    SpinLock[38] = v18;
                    v22 = (SpinLock[194] & 0x10) == 0;
                    SpinLock[41] = v21;
                    if ( !v22 )
                    {
                      v107 = *(unsigned int **)(*((_QWORD *)SpinLock + 116) + 32LL);
                      if ( *v107 > v20 )
                        *v107 = v20;
                    }
                  }
                }
              }
              if ( *((_QWORD *)SpinLock + 56) || (TcpThFlags[SpinLock[28]] & 3) != 0 )
              {
                v89 = SpinLock[30] | 0x2000;
                SpinLock[30] = v89;
                v90 = *a4;
                if ( (v89 & 0x400000) == 0 )
                {
                  if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                    __fastfail(0xEu);
                  v91 = qword_14022D718;
                  v92 = (PKSPIN_LOCK)(SpinLock + 176);
                  SpinLock[30] |= 0x400000u;
                  *((_QWORD *)SpinLock + 88) = 0LL;
                  v93 = (char *)&v91[8 * v90];
                  if ( *((_QWORD *)v93 + 1) )
                    **((_QWORD **)v93 + 2) = v92;
                  else
                    v91[8 * v90 + 1] = v92;
                  *((_QWORD *)v93 + 2) = v92;
                  TcpScheduleFlushDelay((unsigned int)v90);
                }
              }
              goto LABEL_23;
            }
          }
        }
      }
    }
  }
}
