/*
 * XREFs of TcpProcessFastDatagramBatch
 * Callers:
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     InitializeEndpointContextFromParentContext
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqppq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpAbortTcbDelivery
 *     TcpBwUpdateCwndEstimate
 *     TcpBwUpdateEre
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCovetNetBufferList
 *     TcpDelayOrScheduleAck
 *     TcpDeliverReceive
 *     TcpDereferenceTcb
 *     TcpGetPartitionFromKey
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpScheduleFlushDelay
 *     TcpSelectUrgentTcbDelivery
 *     TcpSwitchTcbInput
 *     WPP_SF_qD
 *     WPP_SF_qDD
 */

__int64 __fastcall TcpProcessFastDatagramBatch(PKSPIN_LOCK SpinLock, __int64 a2, unsigned int *a3)
{
  int v4; // ecx
  LARGE_INTEGER v6; // r15
  int v7; // eax
  _QWORD *v8; // rax
  PKSPIN_LOCK v9; // rdx
  char *v10; // r8
  bool v11; // zf
  int v12; // ecx
  __int64 v13; // rdi
  unsigned int v14; // ebx
  int v15; // r12d
  int v16; // r13d
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v18; // rdi
  int v19; // r12d
  __int64 v20; // rdi
  char *v21; // rsi
  __int64 v22; // rbx
  int v23; // r8d
  unsigned __int8 v24; // si
  char v25; // dl
  unsigned __int8 v26; // cl
  __int64 v27; // rax
  unsigned int v28; // r12d
  unsigned int v29; // eax
  __int16 v30; // ax
  __int64 result; // rax
  KSPIN_LOCK *v32; // rcx
  int v33; // r8d
  int v34; // eax
  int v35; // eax
  int v36; // edx
  KSPIN_LOCK v37; // r9
  KSPIN_LOCK v38; // r8
  unsigned __int64 v39; // rcx
  int v40; // eax
  _QWORD *v41; // rax
  PKSPIN_LOCK v42; // rdx
  char *v43; // r8
  int v44; // ecx
  unsigned int v45; // r9d
  unsigned int v46; // kr00_4
  unsigned __int64 v47; // rdx
  unsigned int v48; // r12d
  unsigned int v49; // ecx
  LARGE_INTEGER v50; // rax
  LARGE_INTEGER v51; // r8
  unsigned __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rbx
  PKSPIN_LOCK v55; // r15
  _QWORD *v56; // rax
  __int64 v57; // rcx
  int v58; // edi
  unsigned int v59; // r13d
  __int64 v60; // r12
  char v61; // al
  char v62; // al
  int v63; // r8d
  __int64 v64; // rdx
  int v65; // eax
  int v66; // eax
  int v67; // ecx
  unsigned __int64 v68; // r15
  __int16 v69; // ax
  __int64 v70; // rcx
  __int64 v71; // r13
  __int64 v72; // r12
  int v73; // eax
  char *v74; // rcx
  unsigned __int64 v75; // rdx
  __int64 v76; // r13
  char *v77; // rdx
  int v78; // eax
  int v79; // r12d
  __int16 v80; // ax
  __int64 v81; // r12
  int v82; // r8d
  int v83; // ecx
  PKSPIN_LOCK v84; // rax
  _QWORD *v85; // rcx
  __int64 v86; // rdx
  char *v87; // rcx
  __int64 v88; // rdx
  unsigned int v89; // r8d
  __int64 v90; // r12
  unsigned int v91; // eax
  __int64 v92; // r9
  __int64 v93; // rdx
  int v94; // edx
  int v95; // r8d
  __int64 v96; // rcx
  __int64 v97; // [rsp+20h] [rbp-E0h]
  int v98[2]; // [rsp+28h] [rbp-D8h]
  int v99; // [rsp+28h] [rbp-D8h]
  int v100[2]; // [rsp+30h] [rbp-D0h]
  int v101[2]; // [rsp+30h] [rbp-D0h]
  char v102[8]; // [rsp+38h] [rbp-C8h]
  char v103[8]; // [rsp+38h] [rbp-C8h]
  int v104; // [rsp+40h] [rbp-C0h]
  char v105[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v106; // [rsp+54h] [rbp-ACh]
  char v107[4]; // [rsp+58h] [rbp-A8h] BYREF
  int v108; // [rsp+5Ch] [rbp-A4h]
  char *PartitionFromKey; // [rsp+60h] [rbp-A0h]
  __int64 v110; // [rsp+68h] [rbp-98h]
  PKSPIN_LOCK v111; // [rsp+70h] [rbp-90h]
  __int64 v112; // [rsp+78h] [rbp-88h] BYREF
  __int64 v113; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-78h] BYREF
  __int64 v115; // [rsp+90h] [rbp-70h] BYREF
  PKSPIN_LOCK v116; // [rsp+98h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE v117; // [rsp+A0h] [rbp-60h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int128 v119; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int128 v120; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int128 v121; // [rsp+F0h] [rbp-10h] BYREF
  GUID v122; // [rsp+100h] [rbp+0h] BYREF
  GUID v123; // [rsp+110h] [rbp+10h] BYREF

  PerformanceFrequency.QuadPart = a2;
  v4 = *(_DWORD *)(a2 + 20);
  v6.QuadPart = a2;
  if ( !v4 || (v69 = *((_WORD *)SpinLock + 402), (v69 & 0x800) == 0) )
  {
    KeBugCheck(0x4Fu);
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (v69 & 0x80u) != 0) )
  {
    v119 = 0LL;
    if ( (unk_1402338A3 & 8) != 0 )
    {
      v104 = (*((_DWORD *)SpinLock + 202) >> 8) & 1;
      *(_QWORD *)v103 = *(_QWORD *)(a2 + 8);
      *(_QWORD *)v101 = *(_QWORD *)a2;
      v99 = *(_DWORD *)(a2 + 16);
      v119 = (unsigned __int64)SpinLock;
      McTemplateK0pqqppq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        a2,
        (const GUID *)&v119,
        SpinLock,
        v4,
        v99,
        *(_QWORD *)v101,
        *(_QWORD *)v103,
        v104);
    }
  }
  v70 = 320LL * *a3;
  if ( (SpinLock[101] & 0x100) != 0 )
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v70 + 248);
    v71 = *a3;
    v72 = *(unsigned int *)(v6.QuadPart + 16);
    v108 = a3[1];
    v112 = *(_QWORD *)(v6.QuadPart + 8);
    v113 = *(_QWORD *)v6.QuadPart;
    *(_QWORD *)&v120 = 0LL;
    v115 = 0LL;
    v106 = v71;
    v110 = v72;
    v107[0] = 0;
    v105[0] = 0;
    v73 = TcpCovetNetBufferList((__int64)SpinLock, &v113, &v112, &v120, &v115, 0LL);
    LODWORD(PartitionFromKey) = v73;
    if ( (_QWORD)v120 )
    {
      v74 = (char *)qword_14022D690;
      v75 = (unsigned __int64)(unsigned int)v71 << 6;
      if ( *(_QWORD *)((char *)qword_14022D690 + v75 + 40) )
      {
        **(_QWORD **)((char *)qword_14022D690 + v75 + 48) = v120;
      }
      else
      {
        *(_QWORD *)((char *)qword_14022D690 + v75 + 40) = v120;
      }
      *(_QWORD *)&v74[v75 + 48] = v115;
      TcpScheduleFlushDelay(v71);
      v73 = (int)PartitionFromKey;
    }
    if ( v73 < 0 )
    {
      v87 = (char *)qword_14022D690 + 64 * v71;
      if ( *((_QWORD *)v87 + 5) )
      {
        **((_QWORD **)v87 + 6) = v113;
      }
      else
      {
        *((_QWORD *)v87 + 5) = v113;
      }
      *((_QWORD *)v87 + 6) = v112;
      TcpScheduleFlushDelay(v106);
      SpinLock[79] -= v72;
    }
    else
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
      {
        __fastfail(0xEu);
      }
      v76 = SpinLock[113];
      LODWORD(v77) = 0;
      PartitionFromKey = 0LL;
      if ( (*(_DWORD *)(v76 + 48) & 0x200) == 0 )
      {
        v77 = (char *)InitializeEndpointContextFromParentContext(v76);
        PartitionFromKey = v77;
      }
      if ( (int)v77 < 0 )
      {
        v79 = 0;
      }
      else
      {
        v78 = WfpStreamInspectReceive(v76, 0LL, v113, v112, v72, (__int64)v107, (__int64)v105);
        LODWORD(v77) = (_DWORD)PartitionFromKey;
        v79 = v78;
      }
      if ( dword_140229424 )
      {
        v121 = 0LL;
        if ( (unk_1402338AC & 8) != 0 )
        {
          *(_DWORD *)v102 = (_DWORD)v77;
          v100[0] = v79;
          v98[0] = 3;
          v121 = (unsigned __int64)SpinLock;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            (const GUID *)&v121,
            SpinLock,
            v76,
            *(_QWORD *)v98,
            *(_QWORD *)v100,
            *(_QWORD *)v102);
        }
      }
      if ( v107[0] )
      {
        *((_DWORD *)SpinLock + 202) &= ~0x100u;
      }
      if ( v79 == 1 )
      {
        v89 = v108;
        v90 = v110;
        v91 = v106;
        v92 = v112;
        SpinLock[79] -= v110;
        TcpDeliverReceive((LARGE_INTEGER *)SpinLock, (LARGE_INTEGER *)SpinLock + 69, v113, v92, v90, v91, v89, 1);
        TcpDereferenceTcb((__int64)SpinLock, v93);
      }
      else if ( v79 )
      {
        if ( !v105[0] )
        {
          v80 = *((_WORD *)SpinLock + 324);
          if ( v80 != -1 )
          {
            *((_WORD *)SpinLock + 324) = v80 + 1;
          }
          goto LABEL_112;
        }
        v81 = v110;
        if ( v110 )
        {
          v82 = v110 + *((_DWORD *)SpinLock + 132);
          *((_DWORD *)SpinLock + 132) = v82;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            v98[0] = v82;
            LODWORD(v97) = v81;
            WPP_SF_qDD(
              WPP_GLOBAL_Control->Logger,
              0xAu,
              (__int64)&WPP_f6095f27c8d0366528e45146889b8353_Traceguids,
              SpinLock,
              v97,
              *(_QWORD *)v98);
          }
          *((_DWORD *)SpinLock + 136) -= v81;
          if ( (SpinLock[97] & 1) != 0 )
          {
            *(_QWORD *)(*(_QWORD *)SpinLock[116] + 48LL) += (unsigned int)v81;
          }
          if ( (*((_BYTE *)SpinLock + 793) & 0x40) != 0 )
          {
            goto LABEL_186;
          }
          v83 = *((_DWORD *)SpinLock + 31);
          if ( (v83 & 0x40) != 0 )
          {
            v94 = *((_DWORD *)SpinLock + 30);
            v95 = *((_DWORD *)SpinLock + 132);
            if ( (v94 & 0x1000000) != 0 )
            {
              if ( *((_DWORD *)SpinLock + 134) - v95 <= 0 )
              {
                *((_DWORD *)SpinLock + 31) = v83 & 0xFFFFFFBF;
                *((_DWORD *)SpinLock + 30) = v94 & 0xFEFFFFFF;
                TcpSwitchTcbInput((__int64)SpinLock);
                if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v96) + 24) )
                {
                  *((_BYTE *)SpinLock + 795) |= 1u;
                }
                goto LABEL_186;
              }
            }
            else if ( *((_DWORD *)SpinLock + 133) - v95 <= 0 )
            {
              *((_DWORD *)SpinLock + 30) = v94 | 0x1000000;
              TcpSwitchTcbInput((__int64)SpinLock);
            }
            if ( *(_QWORD *)(TcpSelectUrgentTcbDelivery((__int64)SpinLock) + 24) )
            {
LABEL_186:
              *((_DWORD *)SpinLock + 30) |= 0x400u;
              SpinLock[80] += v81;
              v85 = (_QWORD *)SpinLock[82];
              if ( v85 )
              {
                v86 = v85[4] + v85[9] + v85[10] - v85[11];
              }
              else
              {
                v86 = 0LL;
              }
              if ( !(v86 + SpinLock[73] + SpinLock[78] + SpinLock[79] - SpinLock[80]) )
              {
                TcpDelayOrScheduleAck((__int64)SpinLock, v106, v108, 1);
              }
              goto LABEL_112;
            }
          }
          else
          {
            if ( (*((_BYTE *)SpinLock + 794) & 8) != 0 )
            {
              v84 = SpinLock + 69;
            }
            else
            {
              v84 = (PKSPIN_LOCK)SpinLock[82];
            }
            if ( v84 && v84[3] )
            {
              goto LABEL_186;
            }
          }
          *((_BYTE *)SpinLock + 795) &= ~1u;
          goto LABEL_186;
        }
      }
      else
      {
        SpinLock[79] -= v110;
        *((_DWORD *)SpinLock + 30) |= 0x200u;
        TcpAbortTcbDelivery(SpinLock, -1073741790);
        TcpDereferenceTcb((__int64)SpinLock, v88);
      }
    }
  }
  else
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v70 + 256);
    TcpDeliverReceive(
      (LARGE_INTEGER *)SpinLock,
      (LARGE_INTEGER *)SpinLock + 69,
      *(_QWORD *)v6.QuadPart,
      *(_QWORD *)(v6.QuadPart + 8),
      *(unsigned int *)(v6.QuadPart + 16),
      *a3,
      a3[1],
      0);
  }
LABEL_112:
  if ( (SpinLock[15] & 2) != 0 )
  {
    v56 = (_QWORD *)SpinLock[82];
    if ( v56 )
    {
      v57 = v56[4] + v56[9] + v56[10];
    }
    else
    {
      v57 = 0LL;
    }
    if ( !(v57 + SpinLock[73] + SpinLock[78] + SpinLock[79]) )
    {
      v58 = *(_DWORD *)(v6.QuadPart + 20);
      v59 = a3[1];
      v60 = *a3;
      while ( v58 )
      {
        v61 = *((_BYTE *)SpinLock + 180);
        --v58;
        v11 = v61 == -1;
        v62 = v61 + 1;
        *((_BYTE *)SpinLock + 180) = v62;
        if ( v11 )
        {
          *((_BYTE *)SpinLock + 180) = -1;
        }
        else
        {
          if ( v62 == *((_BYTE *)SpinLock + 787) )
          {
            v7 = *((_DWORD *)SpinLock + 30) | 0x1000;
            *((_DWORD *)SpinLock + 30) = v7;
            if ( (v7 & 0x400000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
              {
                __fastfail(0xEu);
              }
              v8 = qword_14022D690;
              v9 = SpinLock + 88;
              *((_DWORD *)SpinLock + 30) |= 0x400000u;
              SpinLock[88] = 0LL;
              v10 = (char *)&v8[8 * v60];
              if ( *((_QWORD *)v10 + 1) )
              {
                **((_QWORD **)v10 + 2) = v9;
              }
              else
              {
                v8[8 * v60 + 1] = v9;
              }
              *((_QWORD *)v10 + 2) = v9;
              TcpScheduleFlushDelay(v60);
            }
            if ( v58 )
            {
              v44 = *((unsigned __int8 *)SpinLock + 180);
              if ( (unsigned int)(v58 + v44) > 0xFF )
              {
                *((_BYTE *)SpinLock + 180) = -1;
              }
              else
              {
                *((_BYTE *)SpinLock + 180) = v58 + v44;
              }
            }
            break;
          }
          if ( v62 == 1 )
          {
            v63 = *((unsigned __int16 *)SpinLock + 392);
            v64 = SpinLock[8];
            v65 = *((_DWORD *)SpinLock + 30);
            v106 = v63;
            v110 = v64;
            memset(&v117, 0, sizeof(v117));
            if ( (v65 & 4) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
              v63 = v106;
              v64 = v110;
            }
            v66 = v63 + v59;
            if ( v63 + v59 != *((_DWORD *)SpinLock + 297) )
            {
              if ( !v66 )
              {
                v66 = 1;
              }
              *((_DWORD *)SpinLock + 297) = v66;
              v67 = *((_DWORD *)SpinLock + 294);
              if ( !v67 || v66 - v67 < 0 )
              {
                LOWORD(v108) = PartitionCount;
                PartitionFromKey = TcpGetPartitionFromKey(v64);
                v111 = *(PKSPIN_LOCK *)PartitionFromKey;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v111, &v117);
                while ( *((_DWORD *)v111 + 2) )
                {
                  ;
                }
                if ( (_WORD)v108 != PartitionCount )
                {
                  v68 = v110;
                  do
                  {
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
                    LOWORD(v108) = PartitionCount;
                    PartitionFromKey = TcpGetPartitionFromKey(v68);
                    v111 = *(PKSPIN_LOCK *)PartitionFromKey;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v111, &v117);
                    while ( *((_DWORD *)v111 + 2) )
                    {
                      ;
                    }
                  }
                  while ( (_WORD)v108 != PartitionCount );
                  v6 = PerformanceFrequency;
                }
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
                {
                  RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), v59);
                }
                if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                        *((_QWORD *)PartitionFromKey + 8),
                                        (__int64)(SpinLock + 145)) )
                {
                  TcpPartitionUpdateNextExpirationTick((__int64)PartitionFromKey, *((_DWORD *)SpinLock + 294));
                }
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
                v63 = v106;
              }
            }
            if ( (unk_1402338A2 & 8) != 0
              && dword_140229424
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
            {
              *(_QWORD *)v122.Data4 = 0LL;
              *(_QWORD *)&v122.Data1 = SpinLock;
              v100[0] = v60;
              v98[0] = v63;
              LODWORD(v97) = 2;
              McTemplateK0pqqqxx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                (__int64)TimerTable + 240 * v60,
                &v122,
                SpinLock,
                v97,
                *(_QWORD *)v98,
                *(_QWORD *)v100,
                *((_QWORD *)TimerTable + 30 * v60 + 3),
                *((_QWORD *)TimerTable + 30 * v60 + 2));
            }
          }
        }
      }
    }
    v11 = (*((_BYTE *)SpinLock + 794) & 4) == 0;
    v12 = *(_DWORD *)(v6.QuadPart + 16);
    v13 = *a3;
    v14 = a3[1];
    v15 = *(_DWORD *)(v6.QuadPart + 20);
    v16 = *(_DWORD *)(v6.QuadPart + 24);
    v106 = v12;
    if ( v11 )
    {
      if ( (SpinLock[101] & 0x40) != 0 )
      {
        *((_DWORD *)SpinLock + 299) = 0;
        if ( dword_140229424 )
        {
          if ( !TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0 )
          {
            v119 = 0LL;
            if ( (unk_1402338A2 & 8) != 0 )
            {
              v98[0] = 0;
              LODWORD(v97) = 4;
              v119 = (unsigned __int64)SpinLock;
              McTemplateK0pqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_TCB_STOP_TIMER,
                (const GUID *)&v119,
                SpinLock,
                v97,
                *(_QWORD *)v98);
              v12 = v106;
            }
          }
        }
      }
    }
    else
    {
      v32 = (KSPIN_LOCK *)SpinLock[8];
      v33 = *((_DWORD *)SpinLock + 191);
      *(_QWORD *)&LockHandle.OldIrql = 0LL;
      v34 = *((_DWORD *)SpinLock + 30);
      *((_BYTE *)SpinLock + 754) = 0;
      LODWORD(PartitionFromKey) = v33;
      v111 = v32;
      LockHandle.LockQueue = 0LL;
      if ( (v34 & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v33 = (int)PartitionFromKey;
        v32 = v111;
      }
      v35 = v33 + v14;
      if ( v33 + v14 != *((_DWORD *)SpinLock + 299) )
      {
        if ( !v35 )
        {
          v35 = 1;
        }
        *((_DWORD *)SpinLock + 299) = v35;
        v36 = *((_DWORD *)SpinLock + 294);
        if ( !v36 || v35 - v36 < 0 )
        {
          LOWORD(v108) = PartitionCount;
          v110 = (__int64)TcpGetPartitionFromKey((unsigned __int64)v32);
          v116 = *(PKSPIN_LOCK *)v110;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v116, &LockHandle);
          while ( *((_DWORD *)v116 + 2) )
          {
            ;
          }
          if ( (_WORD)v108 != PartitionCount )
          {
            v55 = v111;
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              LOWORD(v108) = PartitionCount;
              v110 = (__int64)TcpGetPartitionFromKey((unsigned __int64)v55);
              v116 = *(PKSPIN_LOCK *)v110;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v116, &LockHandle);
              while ( *((_DWORD *)v116 + 2) )
              {
                ;
              }
            }
            while ( (_WORD)v108 != PartitionCount );
            v6 = PerformanceFrequency;
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v110 + 64)) )
          {
            v53 = v14;
            v54 = v110;
            RtlResumeTimerWheel(*(_QWORD *)(v110 + 64), v53);
          }
          else
          {
            v54 = v110;
          }
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v54 + 64), (__int64)(SpinLock + 145)) )
          {
            TcpPartitionUpdateNextExpirationTick(v54, *((_DWORD *)SpinLock + 294));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v33 = (int)PartitionFromKey;
        }
      }
      if ( (unk_1402338A2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        *(_QWORD *)v123.Data4 = 0LL;
        *(_QWORD *)&v123.Data1 = SpinLock;
        v100[0] = v13;
        v98[0] = v33;
        LODWORD(v97) = 4;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)TimerTable + 240 * v13,
          &v123,
          SpinLock,
          v97,
          *(_QWORD *)v98,
          *(_QWORD *)v100,
          *((_QWORD *)TimerTable + 30 * v13 + 3),
          *((_QWORD *)TimerTable + 30 * v13 + 2));
      }
      if ( !*((_WORD *)SpinLock + 406) )
      {
        v37 = SpinLock[4];
        v38 = SpinLock[115];
        if ( !v37
          || !v38
          || (v39 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
              *(_DWORD *)(v37 + 32) != (_DWORD)v39)
          || *(_DWORD *)(v38 + 32) != (_DWORD)v39 )
        {
          v40 = *((_DWORD *)SpinLock + 30) | 0x10000;
          *((_DWORD *)SpinLock + 30) = v40;
          if ( (v40 & 0x400000) == 0 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
            {
              __fastfail(0xEu);
            }
            v41 = qword_14022D690;
            v42 = SpinLock + 88;
            *((_DWORD *)SpinLock + 30) |= 0x400000u;
            SpinLock[88] = 0LL;
            v43 = (char *)&v41[8 * v13];
            if ( *((_QWORD *)v43 + 1) )
            {
              **((_QWORD **)v43 + 2) = v42;
            }
            else
            {
              v41[8 * v13 + 1] = v42;
            }
            *((_QWORD *)v43 + 2) = v42;
            TcpScheduleFlushDelay(v13);
          }
        }
      }
      v12 = v106;
    }
    *((_DWORD *)SpinLock + 202) &= ~0x40u;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v120 = 0LL;
      if ( (unk_1402338A3 & 1) != 0 )
      {
        v100[0] = v15;
        v98[0] = v16;
        LODWORD(v97) = v12;
        v120 = (unsigned __int64)SpinLock;
        McTemplateK0pqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DATA_TRANSFER_RECEIVE_V1,
          (const GUID *)&v120,
          SpinLock,
          v97,
          *(_QWORD *)v98,
          *(_QWORD *)v100);
      }
    }
    if ( *((char *)SpinLock + 776) < 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v18 = SpinLock[116];
      v19 = *(_DWORD *)(v6.QuadPart + 16);
      v106 = v19;
      v20 = *(_QWORD *)(v18 + 56);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v21 = (char *)TimerTable + 240 * LockArray_high;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v21 + 3) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v50 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v51 = PerformanceFrequency;
          *((_QWORD *)v21 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v52 = ((1000000 * HIDWORD(v50.QuadPart) / (unsigned __int64)v51.QuadPart) << 32)
              + (1000000LL * v50.LowPart + ((1000000 * HIDWORD(v50.QuadPart) % (unsigned __int64)v51.QuadPart) << 32))
              / v51.QuadPart;
          if ( (__int64)(*((_QWORD *)v21 + 2) - v52) > 0 )
          {
            v52 = *((_QWORD *)v21 + 2);
          }
          *((_QWORD *)v21 + 2) = v52;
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
        LODWORD(v97) = v19;
        WPP_SF_qD(
          WPP_GLOBAL_Control->Logger,
          0x1Bu,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          SpinLock,
          v97);
      }
      if ( (int)v22 - *(_DWORD *)(v20 + 24) - *(_DWORD *)(v20 + 20) < 0 )
      {
        goto LABEL_42;
      }
      if ( v20 == *(_QWORD *)(SpinLock[116] + 56) )
      {
        TcpBwUpdateCwndEstimate((__int64)SpinLock);
        v105[0] = 1;
      }
      else
      {
        v105[0] = 0;
      }
      v23 = *(_DWORD *)(v20 + 20) + *(_DWORD *)(v20 + 24);
      v24 = 0;
      while ( (int)v22 - v23 >= 0 )
      {
        if ( v24 >= 0x10u )
        {
          goto LABEL_35;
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
        v28 = 1000;
        goto LABEL_38;
      }
LABEL_35:
      v28 = 1000;
      *(_DWORD *)(v20 + 20) = v22;
      v29 = 1000;
      if ( *((_DWORD *)SpinLock + 178) >> 3 > 0x3E8u )
      {
        v29 = *((_DWORD *)SpinLock + 178) >> 3;
      }
      *(_DWORD *)(v20 + 24) = v29 / 0xF;
LABEL_38:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        v98[0] = 16;
        LODWORD(v97) = v24;
        WPP_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          0x14u,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          SpinLock,
          v97,
          *(_QWORD *)v98);
      }
      TcpBwUpdateEre((__int64)SpinLock, (unsigned int *)v20, v24 >= 0x10u);
      v30 = *((_WORD *)SpinLock + 388);
      if ( v105[0] )
      {
        if ( (v30 & 0x80u) == 0 )
        {
LABEL_41:
          v19 = v106;
LABEL_42:
          if ( *((char *)SpinLock + 776) < 0 )
          {
            *(_DWORD *)(*(_QWORD *)(v20 + 32) + 4LL * *(unsigned __int8 *)(v20 + 16)) += v19;
          }
          goto LABEL_44;
        }
      }
      else if ( (v30 & 0x40) == 0 )
      {
        goto LABEL_41;
      }
      v45 = *(_DWORD *)(v20 + 24);
      if ( *((_DWORD *)SpinLock + 178) >> 3 > 0x3E8u )
      {
        v28 = *((_DWORD *)SpinLock + 178) >> 3;
      }
      v46 = v28;
      v47 = (v28 * (unsigned __int128)0x8888888888888889uLL) >> 64;
      v48 = v28 / 0xF;
      v49 = v46 / 0xF - v45;
      if ( v46 / 0xF <= v45 )
      {
        v49 = v45 - v46 / 0xF;
      }
      if ( v45 >> 2 <= v49 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          v98[0] = v47 >> 3;
          LODWORD(v97) = *(_DWORD *)(v20 + 24);
          WPP_SF_qDD(
            WPP_GLOBAL_Control->Logger,
            0x15u,
            (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            SpinLock,
            v97,
            *(_QWORD *)v98);
        }
        *(_DWORD *)(v20 + 24) = v48;
        if ( v24 < 0x10u )
        {
          memset(*(void **)(v20 + 32), 0, 0x40uLL);
          *(_DWORD *)(v20 + 20) = v22;
        }
      }
      goto LABEL_41;
    }
  }
LABEL_44:
  result = 0LL;
  *(_QWORD *)(v6.QuadPart + 16) = 0LL;
  *(_QWORD *)(v6.QuadPart + 8) = 0LL;
  *(_QWORD *)v6.QuadPart = 0LL;
  return result;
}
