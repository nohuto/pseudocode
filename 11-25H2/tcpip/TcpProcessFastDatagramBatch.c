/*
 * XREFs of TcpProcessFastDatagramBatch @ 0x1400B0B10
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpCovetNetBufferList @ 0x14002CC10 (TcpCovetNetBufferList.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     TcpScheduleFlushDelay @ 0x14002DEA0 (TcpScheduleFlushDelay.c)
 *     TcpDelayOrScheduleAck @ 0x14002EBD0 (TcpDelayOrScheduleAck.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x14002F684 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D1C4 (InitializeEndpointContextFromParentContext.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6924 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     WPP_SF_qDD @ 0x1400A7384 (WPP_SF_qDD.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AFB00 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1400B0100 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDeliverReceive @ 0x1400B0824 (TcpDeliverReceive.c)
 *     TcpBwUpdateEre @ 0x1400B2090 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1400B2A70 (TcpBwUpdateCwndEstimate.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1400B581C (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1400E9960 (TcpSelectUrgentTcbDelivery.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140101128 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     McTemplateK0pqqppq_EtwWriteTransfer @ 0x140106784 (McTemplateK0pqqppq_EtwWriteTransfer.c)
 *     WPP_SF_qD @ 0x1401351E0 (WPP_SF_qD.c)
 *     TcpSwitchTcbInput @ 0x140141B88 (TcpSwitchTcbInput.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpProcessFastDatagramBatch(PKSPIN_LOCK SpinLock, LARGE_INTEGER a2, unsigned int *a3)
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
  __int64 v21; // rbx
  char *v22; // rsi
  __int64 v23; // rbx
  __int64 v24; // r8
  unsigned __int8 v25; // si
  char v26; // dl
  unsigned __int8 v27; // cl
  __int64 v28; // rax
  unsigned int v29; // r12d
  unsigned int v30; // eax
  __int16 v31; // ax
  __int64 result; // rax
  KSPIN_LOCK *v33; // rcx
  int v34; // r8d
  int v35; // eax
  int v36; // eax
  __int64 v37; // rdx
  KSPIN_LOCK v38; // r9
  KSPIN_LOCK v39; // r8
  unsigned __int64 v40; // rcx
  int v41; // eax
  _QWORD *v42; // rax
  PKSPIN_LOCK v43; // rdx
  char *v44; // r8
  int v45; // ecx
  unsigned int v46; // r9d
  unsigned int v47; // kr00_4
  unsigned __int64 v48; // rdx
  unsigned int v49; // r12d
  unsigned int v50; // ecx
  LARGE_INTEGER v51; // rax
  LARGE_INTEGER v52; // r8
  unsigned __int64 v53; // rcx
  PKSPIN_LOCK v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rbx
  PKSPIN_LOCK v57; // r15
  __int64 v58; // rdx
  _QWORD *v59; // rax
  __int64 v60; // rcx
  int v61; // edi
  unsigned int v62; // r13d
  __int64 v63; // r12
  char v64; // al
  char v65; // al
  int v66; // r8d
  __int64 v67; // rdx
  int v68; // eax
  int v69; // eax
  int v70; // ecx
  PKSPIN_LOCK v71; // rdx
  unsigned __int64 v72; // r15
  __int64 v73; // rdx
  __int16 v74; // ax
  __int64 v75; // rcx
  __int64 v76; // r13
  __int64 v77; // r12
  int v78; // eax
  char *v79; // rcx
  unsigned __int64 v80; // rdx
  __int64 v81; // r13
  int v82; // edx
  int v83; // eax
  int v84; // r12d
  __int16 v85; // ax
  __int64 v86; // r12
  int v87; // r8d
  int v88; // ecx
  PKSPIN_LOCK v89; // rax
  _QWORD *v90; // rcx
  __int64 v91; // rdx
  char *v92; // rcx
  unsigned int v93; // r8d
  __int64 v94; // r12
  unsigned int v95; // eax
  _QWORD *v96; // r9
  int v97; // edx
  int v98; // r8d
  __int64 v99; // rcx
  char *v100; // rax
  __int64 v101; // [rsp+20h] [rbp-E0h]
  int v102[2]; // [rsp+28h] [rbp-D8h]
  int v103; // [rsp+28h] [rbp-D8h]
  int v104[2]; // [rsp+30h] [rbp-D0h]
  int v105[2]; // [rsp+30h] [rbp-D0h]
  char v106[8]; // [rsp+38h] [rbp-C8h]
  char v107[8]; // [rsp+38h] [rbp-C8h]
  int v108; // [rsp+40h] [rbp-C0h]
  char v109[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v110; // [rsp+54h] [rbp-ACh]
  char v111[4]; // [rsp+58h] [rbp-A8h] BYREF
  int v112; // [rsp+5Ch] [rbp-A4h]
  char *PartitionFromKey; // [rsp+60h] [rbp-A0h]
  __int64 v114; // [rsp+68h] [rbp-98h]
  PKSPIN_LOCK v115; // [rsp+70h] [rbp-90h]
  _QWORD *v116; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v117; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-78h] BYREF
  __int64 v119; // [rsp+90h] [rbp-70h] BYREF
  PKSPIN_LOCK v120; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE v121; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int128 v123; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v124; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v125; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v126[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v127[2]; // [rsp+110h] [rbp+10h] BYREF

  PerformanceFrequency = a2;
  v4 = *(_DWORD *)(a2.QuadPart + 20);
  v6 = a2;
  if ( !v4 || (v74 = *((_WORD *)SpinLock + 402), (v74 & 0x800) == 0) )
    KeBugCheck(0x4Fu);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (v74 & 0x80u) != 0) )
  {
    v123 = 0LL;
    if ( (byte_1402338A3 & 8) != 0 )
    {
      v108 = (*((_DWORD *)SpinLock + 202) >> 8) & 1;
      *(_QWORD *)v107 = *(_QWORD *)(a2.QuadPart + 8);
      *(_QWORD *)v105 = *(_QWORD *)a2.QuadPart;
      v103 = *(_DWORD *)(a2.QuadPart + 16);
      v123 = (unsigned __int64)SpinLock;
      McTemplateK0pqqppq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        a2.LowPart,
        (unsigned int)&v123,
        (_DWORD)SpinLock,
        v4,
        v103,
        v105[0],
        v107[0],
        v108);
    }
  }
  v75 = 320LL * *a3;
  if ( (SpinLock[101] & 0x100) != 0 )
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v75 + 248);
    v76 = *a3;
    v77 = *(unsigned int *)(v6.QuadPart + 16);
    v112 = a3[1];
    v116 = *(_QWORD **)(v6.QuadPart + 8);
    v117 = *(_QWORD **)v6.QuadPart;
    *(_QWORD *)&v124 = 0LL;
    v119 = 0LL;
    v110 = v76;
    v114 = v77;
    v111[0] = 0;
    v109[0] = 0;
    v78 = TcpCovetNetBufferList((__int64)SpinLock, &v117, (unsigned __int64)&v116, &v124, &v119, 0LL);
    LODWORD(PartitionFromKey) = v78;
    if ( (_QWORD)v124 )
    {
      v79 = (char *)qword_14022D690;
      v80 = (unsigned __int64)(unsigned int)v76 << 6;
      if ( *(_QWORD *)((char *)qword_14022D690 + v80 + 40) )
        **(_QWORD **)((char *)qword_14022D690 + v80 + 48) = v124;
      else
        *(_QWORD *)((char *)qword_14022D690 + v80 + 40) = v124;
      *(_QWORD *)&v79[v80 + 48] = v119;
      TcpScheduleFlushDelay(v76);
      v78 = (int)PartitionFromKey;
    }
    if ( v78 < 0 )
    {
      v92 = (char *)qword_14022D690 + 64 * v76;
      if ( *((_QWORD *)v92 + 5) )
        **((_QWORD **)v92 + 6) = v117;
      else
        *((_QWORD *)v92 + 5) = v117;
      *((_QWORD *)v92 + 6) = v116;
      TcpScheduleFlushDelay(v110);
      SpinLock[79] -= v77;
    }
    else
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        __fastfail(0xEu);
      v81 = SpinLock[113];
      v82 = 0;
      PartitionFromKey = 0LL;
      if ( (*(_DWORD *)(v81 + 48) & 0x200) == 0 )
      {
        v100 = (char *)InitializeEndpointContextFromParentContext(v81);
        v82 = (int)v100;
        PartitionFromKey = v100;
      }
      if ( v82 < 0 )
      {
        v84 = 0;
      }
      else
      {
        v83 = WfpStreamInspectReceive(v81, 0LL, v117, v116, v77, v111, v109);
        v82 = (int)PartitionFromKey;
        v84 = v83;
      }
      if ( dword_140229424 )
      {
        v125 = 0LL;
        if ( (byte_1402338AC & 8) != 0 )
        {
          *(_DWORD *)v106 = v82;
          v104[0] = v84;
          v102[0] = 3;
          v125 = (unsigned __int64)SpinLock;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&INET_INSPECT,
            (__int64)&v125,
            SpinLock,
            v81,
            *(_QWORD *)v102,
            *(_QWORD *)v104,
            *(_QWORD *)v106);
        }
      }
      if ( v111[0] )
        *((_DWORD *)SpinLock + 202) &= ~0x100u;
      if ( v84 == 1 )
      {
        v93 = v112;
        v94 = v114;
        v95 = v110;
        v96 = v116;
        SpinLock[79] -= v114;
        TcpDeliverReceive(SpinLock, SpinLock + 69, v117, v96, v94, v95, v93, 1);
        TcpDereferenceTcb((__int64)SpinLock);
      }
      else if ( v84 )
      {
        if ( !v109[0] )
        {
          v85 = *((_WORD *)SpinLock + 324);
          if ( v85 != -1 )
            *((_WORD *)SpinLock + 324) = v85 + 1;
          goto LABEL_112;
        }
        v86 = v114;
        if ( v114 )
        {
          v87 = v114 + *((_DWORD *)SpinLock + 132);
          *((_DWORD *)SpinLock + 132) = v87;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v102[0] = v87;
            LODWORD(v101) = v86;
            WPP_SF_qDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_f6095f27c8d0366528e45146889b8353_Traceguids,
              SpinLock,
              v101,
              *(_QWORD *)v102);
          }
          *((_DWORD *)SpinLock + 136) -= v86;
          if ( (SpinLock[97] & 1) != 0 )
            *(_QWORD *)(*(_QWORD *)SpinLock[116] + 48LL) += (unsigned int)v86;
          if ( (*((_BYTE *)SpinLock + 793) & 0x40) != 0 )
            goto LABEL_186;
          v88 = *((_DWORD *)SpinLock + 31);
          if ( (v88 & 0x40) != 0 )
          {
            v97 = *((_DWORD *)SpinLock + 30);
            v98 = *((_DWORD *)SpinLock + 132);
            if ( (v97 & 0x1000000) != 0 )
            {
              if ( *((_DWORD *)SpinLock + 134) - v98 <= 0 )
              {
                *((_DWORD *)SpinLock + 31) = v88 & 0xFFFFFFBF;
                *((_DWORD *)SpinLock + 30) = v97 & 0xFEFFFFFF;
                TcpSwitchTcbInput(SpinLock);
                if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v99) + 24) )
                  *((_BYTE *)SpinLock + 795) |= 1u;
                goto LABEL_186;
              }
            }
            else if ( *((_DWORD *)SpinLock + 133) - v98 <= 0 )
            {
              *((_DWORD *)SpinLock + 30) = v97 | 0x1000000;
              TcpSwitchTcbInput(SpinLock);
            }
            if ( *(_QWORD *)(TcpSelectUrgentTcbDelivery(SpinLock) + 24) )
            {
LABEL_186:
              *((_DWORD *)SpinLock + 30) |= 0x400u;
              SpinLock[80] += v86;
              v90 = (_QWORD *)SpinLock[82];
              if ( v90 )
                v91 = v90[4] + v90[9] + v90[10] - v90[11];
              else
                v91 = 0LL;
              if ( !(v91 + SpinLock[73] + SpinLock[78] + SpinLock[79] - SpinLock[80]) )
                TcpDelayOrScheduleAck((__int64)SpinLock, v110, v112, 1);
              goto LABEL_112;
            }
          }
          else
          {
            if ( (*((_BYTE *)SpinLock + 794) & 8) != 0 )
              v89 = SpinLock + 69;
            else
              v89 = (PKSPIN_LOCK)SpinLock[82];
            if ( v89 && v89[3] )
              goto LABEL_186;
          }
          *((_BYTE *)SpinLock + 795) &= ~1u;
          goto LABEL_186;
        }
      }
      else
      {
        SpinLock[79] -= v114;
        *((_DWORD *)SpinLock + 30) |= 0x200u;
        TcpAbortTcbDelivery(SpinLock, -1073741790);
        TcpDereferenceTcb((__int64)SpinLock);
      }
    }
  }
  else
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v75 + 256);
    TcpDeliverReceive(
      SpinLock,
      SpinLock + 69,
      *(_QWORD **)v6.QuadPart,
      *(_QWORD **)(v6.QuadPart + 8),
      *(unsigned int *)(v6.QuadPart + 16),
      *a3,
      a3[1],
      0);
  }
LABEL_112:
  if ( (SpinLock[15] & 2) != 0 )
  {
    v59 = (_QWORD *)SpinLock[82];
    if ( v59 )
      v60 = v59[4] + v59[9] + v59[10];
    else
      v60 = 0LL;
    if ( !(v60 + SpinLock[73] + SpinLock[78] + SpinLock[79]) )
    {
      v61 = *(_DWORD *)(v6.QuadPart + 20);
      v62 = a3[1];
      v63 = *a3;
      while ( v61 )
      {
        v64 = *((_BYTE *)SpinLock + 180);
        --v61;
        v11 = v64 == -1;
        v65 = v64 + 1;
        *((_BYTE *)SpinLock + 180) = v65;
        if ( v11 )
        {
          *((_BYTE *)SpinLock + 180) = -1;
        }
        else
        {
          if ( v65 == *((_BYTE *)SpinLock + 787) )
          {
            v7 = *((_DWORD *)SpinLock + 30) | 0x1000;
            *((_DWORD *)SpinLock + 30) = v7;
            if ( (v7 & 0x400000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
                __fastfail(0xEu);
              v8 = qword_14022D690;
              v9 = SpinLock + 88;
              *((_DWORD *)SpinLock + 30) |= 0x400000u;
              SpinLock[88] = 0LL;
              v10 = (char *)&v8[8 * v63];
              if ( *((_QWORD *)v10 + 1) )
                **((_QWORD **)v10 + 2) = v9;
              else
                v8[8 * v63 + 1] = v9;
              *((_QWORD *)v10 + 2) = v9;
              TcpScheduleFlushDelay(v63);
            }
            if ( v61 )
            {
              v45 = *((unsigned __int8 *)SpinLock + 180);
              if ( (unsigned int)(v61 + v45) > 0xFF )
                *((_BYTE *)SpinLock + 180) = -1;
              else
                *((_BYTE *)SpinLock + 180) = v61 + v45;
            }
            break;
          }
          if ( v65 == 1 )
          {
            v66 = *((unsigned __int16 *)SpinLock + 392);
            v67 = SpinLock[8];
            v68 = *((_DWORD *)SpinLock + 30);
            v110 = v66;
            v114 = v67;
            memset(&v121, 0, sizeof(v121));
            if ( (v68 & 4) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
              v66 = v110;
              v67 = v114;
            }
            v69 = v66 + v62;
            if ( v66 + v62 != *((_DWORD *)SpinLock + 297) )
            {
              if ( !v69 )
                v69 = 1;
              *((_DWORD *)SpinLock + 297) = v69;
              v70 = *((_DWORD *)SpinLock + 294);
              if ( !v70 || v69 - v70 < 0 )
              {
                LOWORD(v112) = PartitionCount;
                PartitionFromKey = TcpGetPartitionFromKey(v67, v67);
                v115 = *(PKSPIN_LOCK *)PartitionFromKey;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v115, &v121);
                v71 = v115;
                while ( *((_DWORD *)v115 + 2) )
                  ;
                if ( (_WORD)v112 != PartitionCount )
                {
                  v72 = v114;
                  do
                  {
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v121);
                    LOWORD(v112) = PartitionCount;
                    PartitionFromKey = TcpGetPartitionFromKey(v72, v73);
                    v115 = *(PKSPIN_LOCK *)PartitionFromKey;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v115, &v121);
                    while ( *((_DWORD *)v115 + 2) )
                      ;
                  }
                  while ( (_WORD)v112 != PartitionCount );
                  v6 = PerformanceFrequency;
                }
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8), v71) )
                  RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), v62);
                if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                        *((_QWORD *)PartitionFromKey + 8),
                                        SpinLock + 145) )
                  TcpPartitionUpdateNextExpirationTick((__int64)PartitionFromKey, *((_DWORD *)SpinLock + 294));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v121);
                LOBYTE(v66) = v110;
              }
            }
            if ( (byte_1402338A2 & 8) != 0
              && dword_140229424
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
            {
              v126[1] = 0LL;
              v126[0] = SpinLock;
              McTemplateK0pqqqxx_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                (_DWORD)TimerTable + 240 * v63,
                (unsigned int)v126,
                (_DWORD)SpinLock,
                2,
                v66,
                v63,
                *((_QWORD *)TimerTable + 30 * v63 + 3),
                *((_QWORD *)TimerTable + 30 * v63 + 2));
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
    v110 = v12;
    if ( v11 )
    {
      if ( (SpinLock[101] & 0x40) != 0 )
      {
        *((_DWORD *)SpinLock + 299) = 0;
        if ( dword_140229424 )
        {
          if ( !TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0 )
          {
            v123 = 0LL;
            if ( (byte_1402338A2 & 8) != 0 )
            {
              v102[0] = 0;
              LODWORD(v101) = 4;
              v123 = (unsigned __int64)SpinLock;
              McTemplateK0pqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_TCB_STOP_TIMER,
                (const GUID *)&v123,
                (__int64)SpinLock,
                v101,
                *(_QWORD *)v102);
              LOBYTE(v12) = v110;
            }
          }
        }
      }
    }
    else
    {
      v33 = (KSPIN_LOCK *)SpinLock[8];
      v34 = *((_DWORD *)SpinLock + 191);
      *(_QWORD *)&LockHandle.OldIrql = 0LL;
      v35 = *((_DWORD *)SpinLock + 30);
      *((_BYTE *)SpinLock + 754) = 0;
      LODWORD(PartitionFromKey) = v34;
      v115 = v33;
      LockHandle.LockQueue = 0LL;
      if ( (v35 & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v34 = (int)PartitionFromKey;
        v33 = v115;
      }
      v36 = v34 + v14;
      if ( v34 + v14 != *((_DWORD *)SpinLock + 299) )
      {
        if ( !v36 )
          v36 = 1;
        *((_DWORD *)SpinLock + 299) = v36;
        v37 = *((unsigned int *)SpinLock + 294);
        if ( !(_DWORD)v37 || v36 - (int)v37 < 0 )
        {
          LOWORD(v112) = PartitionCount;
          v114 = (__int64)TcpGetPartitionFromKey((unsigned __int64)v33, v37);
          v120 = *(PKSPIN_LOCK *)v114;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v120, &LockHandle);
          v54 = v120;
          while ( *((_DWORD *)v120 + 2) )
            ;
          if ( (_WORD)v112 != PartitionCount )
          {
            v57 = v115;
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              LOWORD(v112) = PartitionCount;
              v114 = (__int64)TcpGetPartitionFromKey((unsigned __int64)v57, v58);
              v120 = *(PKSPIN_LOCK *)v114;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v120, &LockHandle);
              while ( *((_DWORD *)v120 + 2) )
                ;
            }
            while ( (_WORD)v112 != PartitionCount );
            v6 = PerformanceFrequency;
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v114 + 64), v54) )
          {
            v55 = v14;
            v56 = v114;
            RtlResumeTimerWheel(*(_QWORD *)(v114 + 64), v55);
          }
          else
          {
            v56 = v114;
          }
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v56 + 64), SpinLock + 145) )
            TcpPartitionUpdateNextExpirationTick(v56, *((_DWORD *)SpinLock + 294));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          LOBYTE(v34) = (_BYTE)PartitionFromKey;
        }
      }
      if ( (byte_1402338A2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v127[1] = 0LL;
        v127[0] = SpinLock;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (_DWORD)TimerTable + 240 * v13,
          (unsigned int)v127,
          (_DWORD)SpinLock,
          4,
          v34,
          v13,
          *((_QWORD *)TimerTable + 30 * v13 + 3),
          *((_QWORD *)TimerTable + 30 * v13 + 2));
      }
      if ( !*((_WORD *)SpinLock + 406) )
      {
        v38 = SpinLock[4];
        v39 = SpinLock[115];
        if ( !v38
          || !v39
          || (v40 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v38 + 32) != (_DWORD)v40)
          || *(_DWORD *)(v39 + 32) != (_DWORD)v40 )
        {
          v41 = *((_DWORD *)SpinLock + 30) | 0x10000;
          *((_DWORD *)SpinLock + 30) = v41;
          if ( (v41 & 0x400000) == 0 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
              __fastfail(0xEu);
            v42 = qword_14022D690;
            v43 = SpinLock + 88;
            *((_DWORD *)SpinLock + 30) |= 0x400000u;
            SpinLock[88] = 0LL;
            v44 = (char *)&v42[8 * v13];
            if ( *((_QWORD *)v44 + 1) )
              **((_QWORD **)v44 + 2) = v43;
            else
              v42[8 * v13 + 1] = v43;
            *((_QWORD *)v44 + 2) = v43;
            TcpScheduleFlushDelay(v13);
          }
        }
      }
      LOBYTE(v12) = v110;
    }
    *((_DWORD *)SpinLock + 202) &= ~0x40u;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v124 = 0LL;
      if ( (byte_1402338A3 & 1) != 0 )
      {
        v124 = (unsigned __int64)SpinLock;
        McTemplateK0pqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
          (unsigned int)&v124,
          (_DWORD)SpinLock,
          v12,
          v16,
          v15);
      }
    }
    if ( *((char *)SpinLock + 776) < 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v18 = SpinLock[116];
      v19 = *(_DWORD *)(v6.QuadPart + 16);
      v110 = v19;
      v20 = *(_QWORD *)(v18 + 56);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v21 = MEMORY[0xFFFFF78000000008];
        v22 = (char *)TimerTable + 240 * LockArray_high;
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v22 + 3) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v51 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v52 = PerformanceFrequency;
          *((_QWORD *)v22 + 3) = v21;
          v53 = ((1000000 * HIDWORD(v51.QuadPart) / (unsigned __int64)v52.QuadPart) << 32)
              + (1000000LL * v51.LowPart + ((1000000 * HIDWORD(v51.QuadPart) % (unsigned __int64)v52.QuadPart) << 32))
              / v52.QuadPart;
          if ( (__int64)(*((_QWORD *)v22 + 2) - v53) > 0 )
            v53 = *((_QWORD *)v22 + 2);
          *((_QWORD *)v22 + 2) = v53;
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
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          27LL,
          &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          SpinLock,
          v19);
      }
      if ( (int)v23 - *(_DWORD *)(v20 + 24) - *(_DWORD *)(v20 + 20) < 0 )
        goto LABEL_42;
      if ( v20 == *(_QWORD *)(SpinLock[116] + 56) )
      {
        TcpBwUpdateCwndEstimate(SpinLock);
        v109[0] = 1;
      }
      else
      {
        v109[0] = 0;
      }
      v24 = (unsigned int)(*(_DWORD *)(v20 + 20) + *(_DWORD *)(v20 + 24));
      v25 = 0;
      while ( (int)v23 - (int)v24 >= 0 )
      {
        if ( v25 >= 0x10u )
          goto LABEL_35;
        v26 = *(_BYTE *)(v20 + 16);
        v27 = v26 + 1;
        v28 = *(_QWORD *)(v20 + 32);
        if ( v26 == 15 )
          v27 = 0;
        *(_BYTE *)(v20 + 16) = v27;
        *(_DWORD *)(v28 + 4LL * v27) = 0;
        *(_DWORD *)(v20 + 20) = v24;
        v24 = (unsigned int)(*(_DWORD *)(v20 + 24) + v24);
        ++v25;
      }
      if ( v25 < 0x10u )
      {
        v29 = 1000;
        goto LABEL_38;
      }
LABEL_35:
      v29 = 1000;
      *(_DWORD *)(v20 + 20) = v23;
      v30 = 1000;
      if ( *((_DWORD *)SpinLock + 178) >> 3 > 0x3E8u )
        v30 = *((_DWORD *)SpinLock + 178) >> 3;
      *(_DWORD *)(v20 + 24) = v30 / 0xF;
LABEL_38:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v102[0] = 16;
        LODWORD(v101) = v25;
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          SpinLock,
          v101,
          *(_QWORD *)v102);
      }
      LOBYTE(v24) = v25 >= 0x10u;
      TcpBwUpdateEre(SpinLock, v20, v24);
      v31 = *((_WORD *)SpinLock + 388);
      if ( v109[0] )
      {
        if ( (v31 & 0x80u) == 0 )
        {
LABEL_41:
          v19 = v110;
LABEL_42:
          if ( *((char *)SpinLock + 776) < 0 )
            *(_DWORD *)(*(_QWORD *)(v20 + 32) + 4LL * *(unsigned __int8 *)(v20 + 16)) += v19;
          goto LABEL_44;
        }
      }
      else if ( (v31 & 0x40) == 0 )
      {
        goto LABEL_41;
      }
      v46 = *(_DWORD *)(v20 + 24);
      if ( *((_DWORD *)SpinLock + 178) >> 3 > 0x3E8u )
        v29 = *((_DWORD *)SpinLock + 178) >> 3;
      v47 = v29;
      v48 = (v29 * (unsigned __int128)0x8888888888888889uLL) >> 64;
      v49 = v29 / 0xF;
      v50 = v47 / 0xF - v46;
      if ( v47 / 0xF <= v46 )
        v50 = v46 - v47 / 0xF;
      if ( v46 >> 2 <= v50 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v102[0] = v48 >> 3;
          LODWORD(v101) = *(_DWORD *)(v20 + 24);
          WPP_SF_qDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x15u,
            (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            SpinLock,
            v101,
            *(_QWORD *)v102);
        }
        *(_DWORD *)(v20 + 24) = v49;
        if ( v25 < 0x10u )
        {
          memset(*(void **)(v20 + 32), 0, 0x40uLL);
          *(_DWORD *)(v20 + 20) = v23;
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
