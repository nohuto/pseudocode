/*
 * XREFs of TcpTcbFastDatagram
 * Callers:
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     Bbr2OnAck
 *     CcmClientCumulativeAck
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqpqquqhqq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NlppIsReachabilityInformationCurrent
 *     RLedbatDataReceive
 *     TcpAbortTcbDelivery
 *     TcpAdvanceTcbRcvWnd
 *     TcpBwNotifyReceive
 *     TcpComputeBacklogTcbSend
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCovetNetBufferList
 *     TcpDelayOrScheduleAck
 *     TcpDeliverReceive
 *     TcpDequeueTcbSend
 *     TcpDereferenceTcb
 *     TcpExpectedReceiveNext
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpNetBufferListChainDelay
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpScheduleFlushDelay
 *     TcpTcbAcceptDatagram
 *     TcpTcbDelay
 *     TcpTcbIncrementReceiverDetectionRound
 *     TcpTotalInOrderTcbInput
 *     WfpOptionalInitializeEndpoint
 */

void __fastcall TcpTcbFastDatagram(
        PKSPIN_LOCK SpinLock,
        __int64 *a2,
        _QWORD **a3,
        unsigned int *a4,
        _DWORD *a5,
        __int64 a6)
{
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  char *v14; // rdx
  unsigned __int64 v15; // r8
  int v16; // ecx
  int v17; // r14d
  int v18; // edx
  int v19; // r8d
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
  int v34; // edx
  unsigned int v35; // r13d
  int v36; // r8d
  unsigned int v37; // r14d
  unsigned int v38; // eax
  unsigned int v39; // r15d
  char v40; // r10
  unsigned int v41; // eax
  unsigned __int8 v42; // r9
  unsigned int v43; // r11d
  unsigned int v44; // ecx
  unsigned int v45; // r8d
  int v46; // ecx
  __int64 v47; // r15
  unsigned int v48; // esi
  unsigned int v49; // r9d
  __int64 v50; // rbx
  char *v51; // r8
  __int64 v52; // rdx
  char v53; // al
  unsigned int v54; // ecx
  unsigned int v55; // r15d
  __int64 v56; // r14
  int v57; // r13d
  char *v58; // rcx
  unsigned __int64 v59; // rdx
  __int64 v60; // r13
  int v61; // eax
  int v62; // r13d
  __int16 v63; // ax
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  bool v67; // cc
  unsigned __int64 v68; // rcx
  int v69; // r14d
  unsigned __int64 v70; // r13
  int v71; // eax
  int v72; // eax
  int v73; // ecx
  KSPIN_LOCK v74; // r9
  KSPIN_LOCK v75; // r8
  unsigned __int64 v76; // rcx
  int v77; // eax
  _QWORD *v78; // rax
  PKSPIN_LOCK v79; // rdx
  char *v80; // r8
  __int64 v81; // r9
  unsigned int v82; // r8d
  __int64 v83; // rcx
  signed __int64 v84; // rax
  unsigned int v85; // r8d
  PKSPIN_LOCK *v86; // r13
  int v87; // eax
  __int64 v88; // r8
  _QWORD *v89; // rax
  PKSPIN_LOCK v90; // rdx
  char *v91; // r9
  unsigned int v92; // r8d
  unsigned int v93; // ecx
  unsigned int v94; // r9d
  __int64 v95; // r8
  __int64 v96; // rdx
  __int64 v97; // r8
  __int64 v98; // rdx
  int v99; // eax
  __int64 v100; // r8
  _QWORD *v101; // rax
  PKSPIN_LOCK v102; // rdx
  char *v103; // r9
  signed __int64 v104; // rax
  int v105; // eax
  unsigned int *v106; // rdx
  unsigned int *v107; // rcx
  __int64 v108; // [rsp+20h] [rbp-E0h]
  int v109[2]; // [rsp+28h] [rbp-D8h]
  int v110[2]; // [rsp+28h] [rbp-D8h]
  int v111[2]; // [rsp+30h] [rbp-D0h]
  char v112[8]; // [rsp+38h] [rbp-C8h]
  int v113; // [rsp+40h] [rbp-C0h]
  int v114; // [rsp+40h] [rbp-C0h]
  char v115; // [rsp+48h] [rbp-B8h]
  char v116; // [rsp+48h] [rbp-B8h]
  BOOL v117; // [rsp+50h] [rbp-B0h]
  BOOL v118; // [rsp+50h] [rbp-B0h]
  __int16 v119; // [rsp+58h] [rbp-A8h]
  __int16 v120; // [rsp+58h] [rbp-A8h]
  int v121; // [rsp+60h] [rbp-A0h]
  int v122; // [rsp+60h] [rbp-A0h]
  int v123; // [rsp+68h] [rbp-98h]
  int v124; // [rsp+68h] [rbp-98h]
  char v125; // [rsp+70h] [rbp-90h] BYREF
  char v126[3]; // [rsp+71h] [rbp-8Fh] BYREF
  int v127; // [rsp+74h] [rbp-8Ch]
  __int64 v128; // [rsp+78h] [rbp-88h] BYREF
  __int64 v129; // [rsp+80h] [rbp-80h] BYREF
  __int64 v130; // [rsp+88h] [rbp-78h] BYREF
  __int64 v131; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v132; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v133; // [rsp+A0h] [rbp-60h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int128 v135; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int128 v136; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int128 v137; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int128 v138; // [rsp+F0h] [rbp-10h] BYREF
  GUID v139; // [rsp+100h] [rbp+0h] BYREF
  GUID v140; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int128 v141; // [rsp+120h] [rbp+20h] BYREF
  GUID v142; // [rsp+130h] [rbp+30h] BYREF

  v133 = 0LL;
  v132 = 0LL;
  if ( !*((_DWORD *)SpinLock + 31) && (a2[6] & 0xF7) == 0x10 && !*((_BYTE *)a2 + 50) )
  {
    v10 = (_QWORD *)SpinLock[82];
    if ( v10 )
    {
      v11 = v10[4] + v10[9] + v10[10] - v10[11];
    }
    else
    {
      LODWORD(v11) = 0;
    }
    if ( *((_DWORD *)a2 + 8) == (_DWORD)v11
                              + *((_DWORD *)SpinLock + 132)
                              + *((_DWORD *)SpinLock + 146)
                              + *((_DWORD *)SpinLock + 156)
                              + *((_DWORD *)SpinLock + 158)
                              - *((_DWORD *)SpinLock + 160) )
    {
      if ( *((_DWORD *)a2 + 10) )
      {
        if ( *((_DWORD *)a2 + 11) <= *((_DWORD *)SpinLock + 136) )
        {
          v12 = *((_DWORD *)SpinLock + 202);
          if ( (v12 & 0x2000) == 0 && *((int *)SpinLock + 28) >= 4 )
          {
            *((_DWORD *)SpinLock + 202) = v12 & 0xFEFFFFFF;
            v13 = a2[3];
            v14 = (char *)(v13 + 20);
            v15 = v13 + 4 * (*(unsigned __int8 *)(v13 + 12) >> 4);
            a2[1] = 0LL;
            a2[2] = 0LL;
            if ( v13 + 20 < v15 )
            {
              do
              {
                v53 = *v14;
                if ( *v14 == 1 )
                {
                  ++v14;
                }
                else
                {
                  if ( !v53 )
                  {
                    break;
                  }
                  v68 = v15 - (_QWORD)v14;
                  if ( v53 == 8 )
                  {
                    if ( v68 < 0xA || v14[1] != 10 )
                    {
                      break;
                    }
                    a2[1] = (__int64)v14;
                    v14 += 10;
                  }
                  else if ( v53 == 5 )
                  {
                    if ( v68 < 2 )
                    {
                      break;
                    }
                    v84 = (unsigned __int8)v14[1];
                    if ( (__int64)v68 < v84 || (unsigned __int8)v84 < 2u || (((_BYTE)v84 - 2) & 7) != 0 )
                    {
                      break;
                    }
                    a2[2] = (__int64)v14;
                    v14 += (unsigned __int8)v14[1];
                  }
                  else
                  {
                    if ( v68 < 2 )
                    {
                      break;
                    }
                    v104 = (unsigned __int8)v14[1];
                    if ( (unsigned __int8)v104 < 2u || (__int64)v68 < v104 )
                    {
                      break;
                    }
                    v14 += v104;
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
                  if ( (int)(v26 - *((_DWORD *)a2 + 14) - *((_DWORD *)SpinLock + 182)) < 0 )
                  {
                    return;
                  }
                  if ( *((_DWORD *)a2 + 8) - *((_DWORD *)SpinLock + 186) <= 0 )
                  {
                    *((_DWORD *)SpinLock + 182) = v26;
                    *((_DWORD *)SpinLock + 183) = a4[1];
                  }
                }
              }
              v16 = *((_DWORD *)a2 + 9);
              v17 = *((_DWORD *)SpinLock + 34);
              if ( v16 - v17 > 0 && v16 - *((_DWORD *)SpinLock + 36) <= 0 )
              {
                TcpDequeueTcbSend(
                  (__int64)SpinLock,
                  v16,
                  a2[1],
                  (__int64)&v133,
                  (__int64)&v132,
                  *a4,
                  a4[1],
                  (LARGE_INTEGER)a5);
                v27 = v132;
                v28 = v133;
                while ( v28 != v27 )
                {
                  v29 = v28;
                  v28 = (_QWORD *)*v28;
                  v30 = _InterlockedExchangeAdd64(v29 + 5, 0xFFFFFFFFFFFFFFFFuLL);
                  v67 = v30 <= 1;
                  v31 = v30 - 1;
                  if ( v67 )
                  {
                    if ( v31 )
                    {
                      __fastfail(0xEu);
                    }
                    **a3 = v29;
                    *a3 = (_QWORD *)**a3;
                  }
                }
                **a3 = 0LL;
                v32 = *((_DWORD *)a2 + 10);
                v33 = v32;
                v34 = *((_DWORD *)a2 + 8);
                if ( v32 <= *((_DWORD *)SpinLock + 41) )
                {
                  v33 = *((_DWORD *)SpinLock + 41);
                }
                *((_DWORD *)SpinLock + 40) = v32;
                v22 = (SpinLock[97] & 0x10) == 0;
                *((_DWORD *)SpinLock + 41) = v33;
                *((_DWORD *)SpinLock + 38) = v34;
                if ( !v22 )
                {
                  v107 = *(unsigned int **)(SpinLock[116] + 32);
                  if ( *v107 > v32 )
                  {
                    *v107 = v32;
                  }
                }
                v35 = *((_DWORD *)a2 + 9) - v17;
                CcmClientCumulativeAck((__int64)SpinLock, v35, *((_DWORD *)a2 + 9));
                if ( (SpinLock[99] & 7) == 6 )
                {
                  v36 = *((_DWORD *)SpinLock + 271);
                  if ( v36 && (int)(SpinLock[134] / *((unsigned int *)SpinLock + 44) - v36) > 0 )
                  {
                    *((_DWORD *)SpinLock + 271) = 0;
                  }
                  if ( a5[9] )
                  {
                    *((_DWORD *)SpinLock + 272) = TcpConvertPerformanceCounterToMicroseconds(0LL);
                  }
                  if ( *a5 )
                  {
                    v37 = a5[6];
                    a5[5] = SpinLock[134] / *((unsigned int *)SpinLock + 44) - a5[2];
                    a5[4] = *((_DWORD *)SpinLock + 270) / *((_DWORD *)SpinLock + 44) - a5[1];
                    if ( (int)(TcpConvertPerformanceCounterToMicroseconds(0LL) - *a5) <= 0 )
                    {
                      v38 = 0;
                    }
                    else
                    {
                      v38 = TcpConvertPerformanceCounterToMicroseconds(0LL) - *a5;
                    }
                    if ( v37 > v38 )
                    {
                      v38 = v37;
                    }
                    a5[6] = v38;
                    if ( (signed int)v38 < *((_DWORD *)SpinLock + 180) )
                    {
                      a5[6] = -1;
                    }
                  }
                  else
                  {
                    *(_QWORD *)(a5 + 5) = -1LL;
                  }
                  Bbr2OnAck((__int64)SpinLock, (__int64)a5, a5[9]);
                }
                *((_WORD *)SpinLock + 64) &= ~0x80u;
                if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                {
                  v135 = 0LL;
                  if ( unk_1402338A2 < 0 )
                  {
                    *(_DWORD *)v112 = *((_DWORD *)SpinLock + 34) - v35;
                    v111[0] = v35;
                    v109[0] = *((_DWORD *)SpinLock + 40);
                    LODWORD(v108) = *((_DWORD *)SpinLock + 49);
                    v135 = (unsigned __int64)SpinLock;
                    McTemplateK0pqqqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_DATA_TRANSFER_CUM_ACK,
                      (const GUID *)&v135,
                      SpinLock,
                      v108,
                      *(_QWORD *)v109,
                      *(_QWORD *)v111,
                      *(_QWORD *)v112);
                  }
                }
                if ( SpinLock[56] || (TcpThFlags[*((int *)SpinLock + 28)] & 3) != 0 )
                {
                  v99 = *((_DWORD *)SpinLock + 30) | 0x2000;
                  *((_DWORD *)SpinLock + 30) = v99;
                  v100 = *a4;
                  if ( (v99 & 0x400000) == 0 )
                  {
                    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                    {
                      __fastfail(0xEu);
                    }
                    v101 = qword_14022D690;
                    v102 = SpinLock + 88;
                    *((_DWORD *)SpinLock + 30) |= 0x400000u;
                    SpinLock[88] = 0LL;
                    v103 = (char *)&v101[8 * v100];
                    if ( *((_QWORD *)v103 + 1) )
                    {
                      **((_QWORD **)v103 + 2) = v102;
                    }
                    else
                    {
                      v101[8 * v100 + 1] = v102;
                    }
                    *((_QWORD *)v103 + 2) = v102;
                    TcpScheduleFlushDelay(v100);
                  }
                }
                if ( (SpinLock[101] & 0x200) == 0 )
                {
                  goto LABEL_77;
                }
                v39 = *a4;
                v40 = 0;
                if ( !SystemHasMemoryAvailable )
                {
                  goto LABEL_77;
                }
                v41 = *((unsigned __int8 *)SpinLock + 790);
                if ( (_BYTE)v41 )
                {
                  v92 = *((_DWORD *)SpinLock + 42);
                  v93 = SpinLock[20] & (-1024 * v41);
                  if ( SpinLock[56] < (unsigned __int64)v92 >> 1 )
                  {
                    goto LABEL_77;
                  }
                  v94 = *((_DWORD *)SpinLock + 49);
                  if ( v94 < v92 + (v41 >> 2) && (v94 >= *((_DWORD *)SpinLock + 50) || v94 < v92 - (v41 >> 2)) )
                  {
                    goto LABEL_77;
                  }
                  if ( v92 >= v93 )
                  {
                    goto LABEL_77;
                  }
                  *((_DWORD *)SpinLock + 42) = v93;
                }
                else
                {
                  v42 = *((_BYTE *)SpinLock + 172);
                  if ( v42 >= 0xFu )
                  {
                    goto LABEL_77;
                  }
                  v43 = *((_DWORD *)SpinLock + 40);
                  while ( 1 )
                  {
                    v44 = TcpBackLogRange[v42];
                    if ( v43 < v44 )
                    {
                      break;
                    }
                    if ( SpinLock[56] < (unsigned __int64)v44 >> 1 )
                    {
                      break;
                    }
                    v45 = *((_DWORD *)SpinLock + 49);
                    if ( v45 < (v44 >> 2) + v44 && (v45 >= *((_DWORD *)SpinLock + 50) || v45 < v44 - (v44 >> 2)) )
                    {
                      break;
                    }
                    ++v42;
                    v40 = 1;
                    *((_BYTE *)SpinLock + 172) = v42;
                    if ( v42 >= 0xFu )
                    {
                      goto LABEL_182;
                    }
                  }
                  if ( !v40 )
                  {
LABEL_77:
                    if ( !*((_DWORD *)a2 + 11) )
                    {
                      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                      {
                        v136 = 0LL;
                        if ( (unk_1402338A3 & 8) != 0 )
                        {
                          v97 = *a2;
                          v98 = *((unsigned __int8 *)a2 + 50);
                          v124 = *((unsigned __int8 *)a2 + 50);
                          v122 = *((_DWORD *)a2 + 14);
                          v120 = *((_WORD *)a2 + 26);
                          v118 = *(_QWORD *)(*(_QWORD *)(*a2 + 8) + 320LL) != 0LL;
                          v116 = *((_BYTE *)a2 + 48);
                          v114 = *((_DWORD *)a2 + 9);
                          *(_DWORD *)v112 = *((_DWORD *)a2 + 8);
                          v136 = (unsigned __int64)SpinLock;
                          v109[0] = 1;
                          LODWORD(v108) = *((_DWORD *)SpinLock + 28);
                          McTemplateK0pqqpqquqhqq_EtwWriteTransfer(
                            MICROSOFT_TCPIP_PROVIDER_Context,
                            v98,
                            (const GUID *)&v136,
                            SpinLock,
                            v108,
                            *(_QWORD *)v109,
                            *(_QWORD *)(v97 + 8),
                            *(_QWORD *)v112,
                            v114,
                            v116,
                            v118,
                            v120,
                            v122,
                            v124);
                        }
                      }
                      v22 = (*((_BYTE *)SpinLock + 794) & 4) == 0;
                      v46 = *((_DWORD *)a2 + 8);
                      v47 = *a4;
                      v48 = a4[1];
                      v127 = v46;
                      if ( v22 )
                      {
                        if ( (SpinLock[101] & 0x40) == 0 )
                        {
                          goto LABEL_87;
                        }
                        *((_DWORD *)SpinLock + 299) = 0;
                        if ( !dword_140229424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
                        {
                          goto LABEL_87;
                        }
                        v137 = 0LL;
                        if ( (unk_1402338A2 & 8) == 0 )
                        {
                          goto LABEL_87;
                        }
                        v109[0] = 0;
                        LODWORD(v108) = 4;
                        v137 = (unsigned __int64)SpinLock;
                        McTemplateK0pqq_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCP_TCB_STOP_TIMER,
                          (const GUID *)&v137,
                          SpinLock,
                          v108,
                          *(_QWORD *)v109);
                      }
                      else
                      {
                        v69 = *((_DWORD *)SpinLock + 191);
                        v70 = SpinLock[8];
                        *(_QWORD *)&LockHandle.OldIrql = 0LL;
                        v71 = *((_DWORD *)SpinLock + 30);
                        *((_BYTE *)SpinLock + 754) = 0;
                        LockHandle.LockQueue = 0LL;
                        if ( (v71 & 4) == 0 )
                        {
                          MicrosoftTelemetryAssertTriggeredNoArgsKM();
                        }
                        v72 = v69 + v48;
                        if ( v69 + v48 != *((_DWORD *)SpinLock + 299) )
                        {
                          if ( !v72 )
                          {
                            v72 = 1;
                          }
                          *((_DWORD *)SpinLock + 299) = v72;
                          v73 = *((_DWORD *)SpinLock + 294);
                          if ( !v73 || v72 - v73 < 0 )
                          {
                            v86 = TcpGetAndWriteLockPartitionAtDpcLevel(v70, &LockHandle);
                            if ( (unsigned __int8)RtlIsTimerWheelSuspended((__int64)v86[8]) )
                            {
                              RtlResumeTimerWheel((__int64)v86[8], v48);
                            }
                            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                                    (__int64)v86[8],
                                                    (__int64)(SpinLock + 145)) )
                            {
                              TcpPartitionUpdateNextExpirationTick((__int64)v86, *((_DWORD *)SpinLock + 294));
                            }
                            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                          }
                        }
                        if ( (unk_1402338A2 & 8) != 0
                          && dword_140229424
                          && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                        {
                          *(_QWORD *)v140.Data4 = 0LL;
                          *(_QWORD *)&v140.Data1 = SpinLock;
                          v111[0] = v47;
                          v109[0] = v69;
                          LODWORD(v108) = 4;
                          McTemplateK0pqqqxx_EtwWriteTransfer(
                            MICROSOFT_TCPIP_PROVIDER_Context,
                            (__int64)TimerTable + 240 * v47,
                            &v140,
                            SpinLock,
                            v108,
                            *(_QWORD *)v109,
                            *(_QWORD *)v111,
                            *((_QWORD *)TimerTable + 30 * v47 + 3),
                            *((_QWORD *)TimerTable + 30 * v47 + 2));
                        }
                        if ( !*((_WORD *)SpinLock + 406) )
                        {
                          v74 = SpinLock[4];
                          v75 = SpinLock[115];
                          if ( !v74
                            || !v75
                            || (v76 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
                                *(_DWORD *)(v74 + 32) != (_DWORD)v76)
                            || *(_DWORD *)(v75 + 32) != (_DWORD)v76 )
                          {
                            v77 = *((_DWORD *)SpinLock + 30) | 0x10000;
                            *((_DWORD *)SpinLock + 30) = v77;
                            if ( (v77 & 0x400000) == 0 )
                            {
                              if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                              {
                                __fastfail(0xEu);
                              }
                              v78 = qword_14022D690;
                              v79 = SpinLock + 88;
                              *((_DWORD *)SpinLock + 30) |= 0x400000u;
                              SpinLock[88] = 0LL;
                              v80 = (char *)&v78[8 * v47];
                              if ( *((_QWORD *)v80 + 1) )
                              {
                                **((_QWORD **)v80 + 2) = v79;
                              }
                              else
                              {
                                v78[8 * v47 + 1] = v79;
                              }
                              *((_QWORD *)v80 + 2) = v79;
                              TcpScheduleFlushDelay(v47);
                            }
                            v46 = v127;
                            goto LABEL_87;
                          }
                        }
                      }
                      v46 = v127;
LABEL_87:
                      *((_DWORD *)SpinLock + 202) &= ~0x40u;
                      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                      {
                        v138 = 0LL;
                        if ( (unk_1402338A3 & 1) != 0 )
                        {
                          v111[0] = 1;
                          v109[0] = v46;
                          v138 = (unsigned __int64)SpinLock;
                          LODWORD(v108) = 0;
                          McTemplateK0pqqq_EtwWriteTransfer(
                            MICROSOFT_TCPIP_PROVIDER_Context,
                            &TCP_DATA_TRANSFER_RECEIVE_V1,
                            (const GUID *)&v138,
                            SpinLock,
                            v108,
                            *(_QWORD *)v109,
                            *(_QWORD *)v111);
                        }
                      }
                      v49 = *a4;
                      v50 = *a2;
                      v51 = (char *)qword_14022D690 + 64 * (unsigned __int64)*a4;
                      v52 = *(_QWORD *)(*a2 + 8);
                      if ( *((_QWORD *)v51 + 5) )
                      {
                        **((_QWORD **)v51 + 6) = v52;
                      }
                      else
                      {
                        *((_QWORD *)v51 + 5) = v52;
                      }
                      *((_QWORD *)v51 + 6) = v52;
                      TcpScheduleFlushDelay(v49);
                      *(_QWORD *)(v50 + 8) = 0LL;
                      *a2 = 0LL;
                      return;
                    }
LABEL_23:
                    if ( (*((_BYTE *)SpinLock + 798) & 0x20) != 0 )
                    {
                      v81 = a2[1];
                      if ( v81 )
                      {
                        v82 = *(_DWORD *)(v81 + 6);
                        if ( v82 )
                        {
                          RLedbatDataReceive(
                            (unsigned int *)SpinLock[47],
                            *((_DWORD *)a2 + 8),
                            _byteswap_ulong(v82),
                            _byteswap_ulong(*(_DWORD *)(v81 + 2)),
                            *((_DWORD *)a2 + 11),
                            *((unsigned __int16 *)SpinLock + 87));
                        }
                      }
                      else
                      {
                        *((_DWORD *)SpinLock + 202) |= 0x200000u;
                      }
                    }
                    if ( *((_DWORD *)a2 + 8) + *((_DWORD *)a2 + 11) - *((_DWORD *)SpinLock + 135) > 0
                      && !*((_WORD *)SpinLock + 406) )
                    {
                      v65 = SpinLock[115];
                      v66 = SpinLock[4];
                      *((_DWORD *)SpinLock + 135) = *((_DWORD *)SpinLock + 132) + *((_DWORD *)SpinLock + 136);
                      if ( !NlppIsReachabilityInformationCurrent(v66, v65) )
                      {
                        *((_DWORD *)SpinLock + 30) |= 0x10000u;
                        TcpTcbDelay((__int64)SpinLock, *a4);
                      }
                      TcpTcbIncrementReceiverDetectionRound((__int64)SpinLock);
                    }
                    if ( dword_140229424
                      && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
                      && (unk_1402338A3 & 8) != 0 )
                    {
                      v95 = *a2;
                      v96 = *((unsigned __int8 *)a2 + 50);
                      v123 = *((unsigned __int8 *)a2 + 50);
                      v121 = *((_DWORD *)a2 + 14);
                      v119 = *((_WORD *)a2 + 26);
                      v117 = *(_QWORD *)(*(_QWORD *)(*a2 + 8) + 320LL) != 0LL;
                      v115 = *((_BYTE *)a2 + 48);
                      v113 = *((_DWORD *)a2 + 9);
                      *(_DWORD *)v112 = *((_DWORD *)a2 + 8);
                      v141 = (unsigned __int64)SpinLock;
                      v109[0] = 1;
                      LODWORD(v108) = *((_DWORD *)SpinLock + 28);
                      McTemplateK0pqqpqquqhqq_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        v96,
                        (const GUID *)&v141,
                        SpinLock,
                        v108,
                        *(_QWORD *)v109,
                        *(_QWORD *)(v95 + 8),
                        *(_QWORD *)v112,
                        v113,
                        v115,
                        v117,
                        v119,
                        v121,
                        v123);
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
                      if ( (SpinLock[101] & 0x100) != 0 )
                      {
                        SpinLock[79] += v24;
                      }
                      else
                      {
                        SpinLock[73] += v24;
                      }
LABEL_34:
                      *a2 = 0LL;
                      return;
                    }
                    v22 = (SpinLock[101] & 0x100) == 0;
                    v54 = a4[1];
                    v55 = *a4;
                    v56 = *((unsigned int *)a2 + 11);
                    v127 = v54;
                    if ( v22 )
                    {
                      TcpDeliverReceive(
                        (LARGE_INTEGER *)SpinLock,
                        (LARGE_INTEGER *)SpinLock + 69,
                        v23,
                        v23,
                        v56,
                        v55,
                        v54,
                        1);
                    }
                    else
                    {
                      SpinLock[79] += v56;
                      v129 = v23;
                      v130 = v23;
                      v125 = 0;
                      v131 = 0LL;
                      v128 = 0LL;
                      v126[0] = 0;
                      v57 = TcpCovetNetBufferList((__int64)SpinLock, &v130, &v129, &v131, &v128, 0LL);
                      if ( v131 )
                      {
                        v58 = (char *)qword_14022D690;
                        v59 = (unsigned __int64)v55 << 6;
                        if ( *(_QWORD *)((char *)qword_14022D690 + v59 + 40) )
                        {
                          **(_QWORD **)((char *)qword_14022D690 + v59 + 48) = v131;
                        }
                        else
                        {
                          *(_QWORD *)((char *)qword_14022D690 + v59 + 40) = v131;
                        }
                        *(_QWORD *)&v58[v59 + 48] = v128;
                        TcpScheduleFlushDelay(v55);
                      }
                      if ( v57 < 0 )
                      {
                        TcpNetBufferListChainDelay(v130, v129, v55);
                        SpinLock[79] -= v56;
                      }
                      else
                      {
                        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                        {
                          __fastfail(0xEu);
                        }
                        v60 = SpinLock[113];
                        v131 = v60;
                        v61 = WfpOptionalInitializeEndpoint(v60);
                        LODWORD(v128) = v61;
                        if ( v61 < 0 )
                        {
                          v62 = 0;
                        }
                        else
                        {
                          v62 = WfpStreamInspectReceive(v60, 0LL, v130, v129, v56, (__int64)&v125, (__int64)v126);
                          v61 = v128;
                        }
                        if ( dword_140229424 && (unk_1402338AC & 8) != 0 )
                        {
                          *(_DWORD *)v112 = v61;
                          v111[0] = v62;
                          v110[0] = 3;
                          *(_QWORD *)v142.Data4 = 0LL;
                          *(_QWORD *)&v142.Data1 = SpinLock;
                          McTemplateK0ppqqq_EtwWriteTransfer(
                            MICROSOFT_TCPIP_PROVIDER_Context,
                            &INET_INSPECT,
                            &v142,
                            SpinLock,
                            v131,
                            *(_QWORD *)v110,
                            *(_QWORD *)v111,
                            *(_QWORD *)v112);
                        }
                        if ( v125 )
                        {
                          *((_DWORD *)SpinLock + 202) &= ~0x100u;
                        }
                        if ( v62 == 1 )
                        {
                          v85 = v127;
                          SpinLock[79] -= v56;
                          TcpDeliverReceive(
                            (LARGE_INTEGER *)SpinLock,
                            (LARGE_INTEGER *)SpinLock + 69,
                            v130,
                            v129,
                            v56,
                            v55,
                            v85,
                            1);
                        }
                        else
                        {
                          if ( v62 )
                          {
                            if ( v126[0] )
                            {
                              if ( v56 )
                              {
                                TcpAdvanceTcbRcvWnd((__int64)SpinLock, v56);
                                *((_DWORD *)SpinLock + 30) |= 0x400u;
                                SpinLock[80] += v56;
                                if ( !TcpExpectedReceiveNext(SpinLock) )
                                {
                                  TcpDelayOrScheduleAck(v83, v55, v127, 1);
                                }
                              }
                            }
                            else
                            {
                              v63 = *((_WORD *)SpinLock + 324);
                              if ( v63 != -1 )
                              {
                                *((_WORD *)SpinLock + 324) = v63 + 1;
                              }
                            }
                            goto LABEL_122;
                          }
                          SpinLock[79] -= v56;
                          *((_DWORD *)SpinLock + 30) |= 0x200u;
                          TcpAbortTcbDelivery(SpinLock, -1073741790);
                        }
                        TcpDereferenceTcb((__int64)SpinLock);
                      }
                    }
LABEL_122:
                    if ( (SpinLock[15] & 2) != 0 )
                    {
                      if ( !TcpTotalInOrderTcbInput(SpinLock) )
                      {
                        TcpDelayOrScheduleAck(v64, *a4, a4[1], *((unsigned __int16 *)a2 + 26));
                      }
                      TcpTcbAcceptDatagram((__int64)SpinLock, a4[1], *a4, *((_DWORD *)a2 + 11), *((_DWORD *)a2 + 8), 1);
                      if ( *((char *)SpinLock + 776) < 0 )
                      {
                        TcpBwNotifyReceive((__int64)SpinLock, *((_DWORD *)a2 + 11));
                      }
                    }
                    goto LABEL_34;
                  }
                }
LABEL_182:
                if ( dword_140229424
                  && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
                  && (unk_1402338A2 & 0x10) != 0 )
                {
                  *(_QWORD *)v139.Data4 = 0LL;
                  *(_QWORD *)&v139.Data1 = SpinLock;
                  v105 = TcpComputeBacklogTcbSend((__int64)SpinLock);
                  McTemplateK0qqqqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_TCB_CHANGE_ISB,
                    &v139,
                    v105,
                    *((_DWORD *)SpinLock + 49),
                    *((_DWORD *)SpinLock + 40),
                    *((_DWORD *)SpinLock + 112),
                    *((_DWORD *)SpinLock + 50));
                }
                *((_DWORD *)SpinLock + 30) |= 0x8000u;
                TcpTcbDelay((__int64)SpinLock, v39);
                goto LABEL_77;
              }
              if ( v16 != v17 || !*((_DWORD *)a2 + 11) )
              {
                return;
              }
              v18 = *((_DWORD *)a2 + 8);
              v19 = *((_DWORD *)SpinLock + 38);
              v20 = *((_DWORD *)a2 + 10);
              if ( v18 - v19 > 0 )
              {
                goto LABEL_18;
              }
              if ( v18 == v19 )
              {
                v67 = v20 <= *((_DWORD *)SpinLock + 40);
                if ( v20 == *((_DWORD *)SpinLock + 40) )
                {
                  if ( !v20 )
                  {
                    goto LABEL_18;
                  }
                }
                else
                {
                  *((_DWORD *)SpinLock + 38) = v19 - 1;
                  if ( !v67 )
                  {
LABEL_18:
                    v21 = *((_DWORD *)SpinLock + 41);
                    *((_DWORD *)SpinLock + 40) = v20;
                    if ( v20 > v21 )
                    {
                      v21 = v20;
                    }
                    *((_DWORD *)SpinLock + 38) = v18;
                    v22 = (SpinLock[97] & 0x10) == 0;
                    *((_DWORD *)SpinLock + 41) = v21;
                    if ( !v22 )
                    {
                      v106 = *(unsigned int **)(SpinLock[116] + 32);
                      if ( *v106 > v20 )
                      {
                        *v106 = v20;
                      }
                    }
                  }
                }
              }
              if ( SpinLock[56] || (TcpThFlags[*((int *)SpinLock + 28)] & 3) != 0 )
              {
                v87 = *((_DWORD *)SpinLock + 30) | 0x2000;
                *((_DWORD *)SpinLock + 30) = v87;
                v88 = *a4;
                if ( (v87 & 0x400000) == 0 )
                {
                  if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                  {
                    __fastfail(0xEu);
                  }
                  v89 = qword_14022D690;
                  v90 = SpinLock + 88;
                  *((_DWORD *)SpinLock + 30) |= 0x400000u;
                  SpinLock[88] = 0LL;
                  v91 = (char *)&v89[8 * v88];
                  if ( *((_QWORD *)v91 + 1) )
                  {
                    **((_QWORD **)v91 + 2) = v90;
                  }
                  else
                  {
                    v89[8 * v88 + 1] = v90;
                  }
                  *((_QWORD *)v91 + 2) = v90;
                  TcpScheduleFlushDelay(v88);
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
