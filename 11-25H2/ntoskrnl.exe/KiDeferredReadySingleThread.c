/*
 * XREFs of KiDeferredReadySingleThread
 * Callers:
 *     ExpApplyPriorityBoost
 *     HalpTimerStallExecutionProcessor
 *     KeRevertToUserGroupAffinityThread
 *     KeSetPriorityBoost
 *     KeSetSystemGroupAffinityThread
 *     KiAbDeferredProcessingWorker
 *     KiAbProcessPreContextSwitch
 *     KiAbThreadRemoveBoostsSlow
 *     KiDeferredReadyThread
 *     KiExecuteAllDpcs
 *     KiInswapAndReadyThread
 *     KiProcessDeferredReadyList
 *     KiProcessThreadWaitList
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiReadyOutSwappedThreads
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     __security_check_cookie
 *     EtwTraceIdealProcessor
 *     EtwTraceReadyQueueInsertion
 *     EtwTraceThreadAffinity
 *     EtwTraceXSchedulerPriorityUpdate
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeFindFirstSetLeftAffinityEx
 *     KiAddThreadToReadyQueue
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiChooseTargetProcessor
 *     KiComputeNewPriority
 *     KiComputeThreadAffinity
 *     KiComputeThreadPriority
 *     KiComputeThreadQos
 *     KiHeteroAttemptPreemptionSwap
 *     KiHeteroComputeThreadWorkloadProperties
 *     KiHeteroSelectIdleProcessor
 *     KiHeteroSelectProcessorToPreempt
 *     KiIsThreadExemptFromForcePark
 *     KiIsThreadRankBiased
 *     KiPopulateTrivialProcessorSelectionResult
 *     KiQueryQuantumReset
 *     KiReadGuestSchedulerAssistPriority
 *     KiScheduleNextForegroundBoost
 *     KiScheduleThreadToIdleIsolationUnit
 *     KiSetLockOwnershipQuantum
 *     KiSetPriorityBoost
 *     KiTryScheduleNextForegroundBoost
 *     KiUpdateThreadPriority
 */

void __fastcall KiDeferredReadySingleThread(struct _KPRCB *a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  unsigned __int64 v4; // r12
  char v5; // r14
  bool v6; // zf
  ULONG_PTR v7; // r13
  char v8; // r15
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // r9d
  int v12; // esi
  ULONG_PTR v13; // r11
  char v14; // cl
  ULONG_PTR v15; // rcx
  char v16; // al
  char v17; // al
  int v18; // edi
  int v19; // eax
  char v20; // r8
  int v21; // ebx
  int v22; // ecx
  char v23; // si
  char v24; // al
  __int64 v25; // rdx
  char v26; // di
  __int16 v27; // cx
  char v28; // dl
  char v29; // al
  char v30; // bl
  unsigned int v31; // ecx
  char v32; // dl
  unsigned int v33; // eax
  char v34; // cl
  unsigned __int16 v35; // ax
  int v36; // ecx
  unsigned int v37; // r9d
  int v38; // r8d
  int v39; // eax
  int v40; // edx
  char v41; // al
  bool v42; // cc
  signed int v43; // eax
  char v44; // al
  int v45; // r8d
  int v46; // eax
  unsigned __int64 v47; // rcx
  int v48; // edx
  bool v49; // bl
  unsigned __int8 v50; // di
  char v51; // r15
  char v52; // r8
  char v53; // r8
  int v54; // r12d
  bool v55; // al
  _WORD *v56; // r8
  __int64 v57; // rdi
  struct _KPRCB *v58; // rbx
  __int64 Group; // rax
  __int64 v60; // rax
  struct _KSCB *v61; // r10
  __int64 *v62; // rdi
  char v63; // r10
  unsigned __int64 *v64; // r8
  int v65; // edx
  unsigned __int64 v66; // r9
  __int16 *v67; // rcx
  unsigned int v68; // r8d
  unsigned __int64 *v69; // rdx
  __int64 v70; // r9
  unsigned __int64 v71; // rax
  struct _KPRCB *v72; // rsi
  unsigned __int64 v73; // r14
  _WORD *v74; // rbx
  __int64 v75; // rdi
  __int64 v76; // r12
  int v77; // eax
  _BYTE *v78; // rax
  unsigned int v79; // ecx
  __int64 *v80; // rsi
  __int64 v81; // r15
  __int64 v82; // rdi
  unsigned int v83; // ebx
  unsigned __int64 v84; // r8
  __int64 *v85; // rcx
  unsigned int v86; // r9d
  unsigned __int64 v87; // rcx
  _QWORD *v88; // r8
  int v89; // edx
  unsigned __int8 *v90; // rax
  int v91; // edx
  __int64 v92; // r8
  __int64 v93; // rax
  unsigned __int64 v94; // rcx
  unsigned __int64 *v95; // r8
  int v96; // edx
  unsigned __int64 v97; // rcx
  int v98; // ecx
  unsigned __int8 *v99; // rax
  __int64 v100; // r8
  __int64 *v101; // rdx
  __int64 v102; // rax
  __int64 v103; // rax
  __int64 ScbOffset; // r10
  struct _KSCB *v105; // rcx
  bool v106; // [rsp+40h] [rbp-C0h]
  char v107; // [rsp+41h] [rbp-BFh]
  bool v108; // [rsp+42h] [rbp-BEh]
  char v109; // [rsp+44h] [rbp-BCh]
  int v111; // [rsp+50h] [rbp-B0h]
  int v112; // [rsp+54h] [rbp-ACh]
  int v113; // [rsp+58h] [rbp-A8h] BYREF
  int v114; // [rsp+5Ch] [rbp-A4h]
  struct _KPRCB *v115; // [rsp+60h] [rbp-A0h]
  struct _KSCB *v116; // [rsp+68h] [rbp-98h] BYREF
  signed int v117; // [rsp+70h] [rbp-90h]
  __int128 v118; // [rsp+78h] [rbp-88h] BYREF
  int v119; // [rsp+88h] [rbp-78h]
  int v120; // [rsp+8Ch] [rbp-74h]
  __int64 v121; // [rsp+90h] [rbp-70h] BYREF
  struct _SINGLE_LIST_ENTRY *v122; // [rsp+98h] [rbp-68h]
  __int64 v123; // [rsp+A0h] [rbp-60h] BYREF
  _WORD *v124; // [rsp+A8h] [rbp-58h]
  __int64 v125; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v126; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v127; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v128[2]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v129; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v130; // [rsp+E0h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a2 + 72);
  v5 = 0;
  v122 = (struct _SINGLE_LIST_ENTRY *)a3;
  v6 = *(_BYTE *)(a2 + 566) == 1;
  v7 = a2;
  v115 = a1;
  v116 = 0LL;
  v130 = 0LL;
  v113 = 0;
  v109 = 0;
  v112 = 0;
  if ( v6 )
  {
    v8 = *(_BYTE *)(a2 + 567);
  }
  else
  {
    v8 = 0;
  }
  v9 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 64), 0LL) )
  {
    do
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v9);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(v7 + 64) );
  }
  v6 = (*(_DWORD *)(v7 + 120) & 0x400000) == 0;
  v121 = 0LL;
  if ( v6 )
  {
    v23 = 0;
  }
  else
  {
    _InterlockedOr(*(volatile signed __int32 **)(v7 + 968), 0x100000u);
    v10 = KiReadGuestSchedulerAssistPriority(v7, &v121);
    v11 = *(_DWORD *)(v7 + 1024);
    v12 = v10;
    if ( v10 != v11 )
    {
      v13 = (char)v10 + v7;
      v14 = *(_BYTE *)(v13 + 824);
      if ( v14 == -1 )
      {
        KeBugCheckEx(0x157u, v7, (char)v10, 1uLL, 0LL);
      }
      *(_BYTE *)(v13 + 824) = v14 + 1;
      *(_DWORD *)(v7 + 856) |= 1 << v10;
      if ( v11 != 32 )
      {
        v15 = (char)v11 + v7;
        v16 = *(_BYTE *)(v15 + 824);
        if ( !v16 )
        {
          KeBugCheckEx(0x157u, v7, (char)v11, 2uLL, 0LL);
        }
        v17 = v16 - 1;
        *(_BYTE *)(v15 + 824) = v17;
        if ( !v17 )
        {
          *(_DWORD *)(v7 + 856) ^= 1 << v11;
        }
      }
      *(_DWORD *)(v7 + 1024) = v12;
    }
    v18 = *(char *)(v7 + 195);
    v19 = KiComputeThreadPriority(v7, 0, 0);
    v21 = v19;
    if ( v19 != v18 )
    {
      KiUpdateThreadPriority(0LL, a2, v7, v19, v20);
    }
    v22 = *(unsigned __int8 *)(v7 + 1122);
    if ( *(_BYTE *)(v7 + 1122) )
    {
      a2 = *(_QWORD *)(v7 + 968);
      if ( a2 )
      {
        if ( *(_DWORD *)(a2 + 28)
          || *(_DWORD *)(a2 + 32)
          || (*(_DWORD *)(a2 + 20) & 0x4000) != 0
          || (*(_DWORD *)a2 & 0x200000) != 0 )
        {
          v22 = 0;
        }
      }
    }
    if ( v22 != *(unsigned __int8 *)(v7 + 516) )
    {
      *(_BYTE *)(v7 + 516) = v22;
    }
    if ( (*(_DWORD *)(v7 + 120) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v7 + 968), 0xFFEFFFFF);
    }
    if ( v18 != v21 && (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
    {
      EtwTraceXSchedulerPriorityUpdate(v7, v18, v12, v21, (char *)&v121);
    }
    v23 = 1;
  }
  if ( !*(_BYTE *)(v7 + 566) )
  {
    if ( v4 < *(_QWORD *)(v7 + 32) )
    {
      v112 = *(unsigned __int8 *)(v7 + 565);
    }
    else
    {
      v24 = KiComputeNewPriority(v7, a2, 1);
      if ( !v23 )
      {
        KiUpdateThreadPriority(0LL, v25, v7, v24, 0);
      }
      v5 = 1;
      KiTryScheduleNextForegroundBoost(v7);
    }
    goto LABEL_115;
  }
  v26 = 63;
  if ( *(char *)(v7 + 195) < 16 )
  {
    v30 = 0;
    v31 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v7 + 436);
    if ( v4 < *(_QWORD *)(v7 + 32) )
    {
      if ( *(char *)(v7 + 563) < 14 )
      {
        a2 = 4080LL;
        if ( (*(_WORD *)(v7 + 518) & 0xFF0) != 0 || v31 < 2 )
        {
LABEL_73:
          if ( (*(_DWORD *)(*(_QWORD *)(v7 + 544) + 136LL) & 0x2000) != 0 )
          {
            v30 |= 2u;
          }
          if ( (v30 & 1) != 0 || (*(_DWORD *)(v7 + 120) & 8) != 0 || *(char *)(v7 + 195) <= 0 )
          {
            if ( KiSchedulerForegroundBoostDecayPolicy
              && (v30 & 6) == 6
              && (*(_DWORD *)(v7 + 120) & 8) == 0
              && *(char *)(v7 + 195) > 0 )
            {
              v5 |= 2u;
            }
          }
          else if ( v8 > *(char *)(v7 + 870) )
          {
            v35 = *(_WORD *)(v7 + 518);
            v36 = *(char *)(v7 + 563);
            v37 = v35;
            v39 = (v35 & 0xF) + v36;
            v38 = v39;
            if ( v39 >= 16 )
            {
              v39 = 15;
            }
            v40 = v39 + v8;
            if ( v40 >= 16 )
            {
              v40 = 15;
            }
            a2 = (unsigned int)(v40 - v39);
            *(_BYTE *)(v7 + 870) = a2;
            if ( v36 < 16 )
            {
              v41 = a2;
              if ( v38 > v36 )
              {
                v36 = v38;
              }
              v42 = (char)a2 <= 0;
              a2 = 0LL;
              if ( v42 )
              {
                v41 = 0;
              }
              v36 += v41;
              if ( v36 >= 16 )
              {
                v36 = 15;
              }
              if ( (unsigned __int8)(v37 >> 4) > v36 )
              {
                v36 = (unsigned __int8)(v37 >> 4);
              }
            }
            v43 = *(_DWORD *)(v7 + 856);
            if ( v43 )
            {
              _BitScanReverse((unsigned int *)&v43, v43);
              v117 = v43;
              if ( v36 < v43 )
              {
                LOBYTE(v36) = v43;
              }
            }
            v26 = v36;
          }
          goto LABEL_101;
        }
      }
    }
    else
    {
      v30 = 4;
      if ( v31 < 2 )
      {
        v30 = 5;
      }
    }
    v5 = 1;
    if ( *(char *)(v7 + 195) < 16 || (*(_DWORD *)(v7 + 120) & 0x400000) != 0 )
    {
      v32 = 2;
      if ( KiSchedulerForegroundBoostDecayPolicy )
      {
        v32 = 3;
        if ( (*(_BYTE *)(v7 + 518) & 0xF) != 0 )
        {
          *(_WORD *)(v7 + 518) &= 0xFFF0u;
          *(_DWORD *)(v7 + 872) = SharedUserData.TickCount.LowPart;
        }
      }
      v33 = KiComputeThreadPriority(v7, v32, 1);
      v34 = *(_BYTE *)(v7 + 870);
      a2 = v33;
      *(_WORD *)(v7 + 518) &= 0xF00Fu;
      if ( v34 >= 1 )
      {
        *(_BYTE *)(v7 + 870) = v34 - 1;
      }
      else
      {
        *(_BYTE *)(v7 + 870) = 0;
      }
    }
    else
    {
      a2 = (unsigned int)*(char *)(v7 + 195);
    }
    v26 = 63;
    if ( !v23 )
    {
      v26 = a2;
    }
    goto LABEL_73;
  }
  if ( v23 )
  {
    v27 = *(_WORD *)(v7 + 518);
    a2 = 256LL;
    v5 = (v27 & 0xFF0u) < 0x100;
    if ( v4 >= *(_QWORD *)(v7 + 32) )
    {
      v5 = 1;
      if ( (*(_DWORD *)(v7 + 120) & 0x400000) != 0 )
      {
        v28 = 2;
        if ( KiSchedulerForegroundBoostDecayPolicy )
        {
          v28 = 3;
          if ( (v27 & 0xF) != 0 )
          {
            *(_WORD *)(v7 + 518) &= 0xFFF0u;
            *(_DWORD *)(v7 + 872) = SharedUserData.TickCount.LowPart;
          }
        }
        KiComputeThreadPriority(v7, v28, 1);
        *(_WORD *)(v7 + 518) &= 0xF00Fu;
        v29 = *(_BYTE *)(v7 + 870);
        if ( v29 >= 1 )
        {
          *(_BYTE *)(v7 + 870) = v29 - 1;
        }
        else
        {
          *(_BYTE *)(v7 + 870) = 0;
        }
      }
    }
  }
  else
  {
    v5 = 1;
  }
LABEL_101:
  if ( v26 != 63 )
  {
    KiUpdateThreadPriority(0LL, a2, v7, v26, 0);
  }
  if ( (v5 & 2) != 0 )
  {
    KiScheduleNextForegroundBoost(v7);
  }
  v5 &= 1u;
  if ( *(_BYTE *)(v7 + 566) == 2 )
  {
    v44 = *(_BYTE *)(v7 + 195);
    if ( v44 <= 0 || v44 >= *(char *)(v7 + 567) || v44 >= 13 || (*(_DWORD *)(v7 + 120) & 8) != 0 )
    {
      if ( !v5 )
      {
        KiSetLockOwnershipQuantum(v7, v4, KiLockQuantumTarget);
      }
    }
    else
    {
      v45 = *(char *)(v7 + 567);
      if ( *(char *)(v7 + 567) >= 13 )
      {
        v45 = 13;
      }
      KiSetPriorityBoost(0LL, v7, v45, v4, KiLockQuantumTarget);
    }
  }
LABEL_115:
  v46 = KiComputeThreadQos(v7);
  if ( v46 != *(unsigned __int8 *)(v7 + 516) )
  {
    *(_BYTE *)(v7 + 516) = v46;
  }
  if ( v5 )
  {
    v47 = v4 + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset(v7);
    if ( (*(_DWORD *)(v7 + 120) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v7 + 120), 5u);
    }
    *(_QWORD *)(v7 + 32) = v47;
  }
  v6 = *(_DWORD *)(v7 + 484) == 0;
  v48 = *(_DWORD *)(v7 + 588);
  v114 = v48;
  *(_WORD *)(v7 + 565) = 0;
  v49 = !v6 || *(_BYTE *)(v7 + 390) == 1;
  v50 = 0;
  v108 = v49;
  v51 = _bittestandreset((signed __int32 *)(v7 + 116), 1u);
  v107 = v51;
  if ( *(_QWORD *)(v7 + 568) == KiCpuSetSequence || (*(_DWORD *)(v7 + 116) & 8) != 0 )
  {
    v53 = 0;
  }
  else
  {
    v52 = KiComputeThreadAffinity(v7);
    v48 = v114;
    v53 = ((WORD2(PerfGlobalGroupMask) & 0x1000) != 0) & v52;
    v109 = v53;
  }
  v54 = *(_DWORD *)(v7 + 588);
  v111 = v54;
  v55 = (xmmword_140FC7B50 & 0x8000000) != 0 && v54 != v48;
  v106 = v55;
  if ( v53 || v55 )
  {
    _InterlockedIncrement16((volatile signed __int16 *)(v7 + 868));
  }
  v130 = 0uLL;
  if ( !KiForceIdleDisabled && KiForceIdleState == 4 )
  {
    v57 = *(unsigned int *)(v7 + 536);
    v56 = *(_WORD **)(v7 + 576);
    LODWORD(v57) = v57 & 0x7FFFFFFF;
    v58 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v57);
    Group = v58->Group;
    if ( (unsigned __int16)Group >= *v56 || ((*(_QWORD *)&v56[4 * Group + 4] >> v58->GroupIndex) & 1) == 0 )
    {
      LODWORD(v57) = KeFindFirstSetLeftAffinityEx(*(__int16 **)(v7 + 576));
      v58 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + (unsigned int)v57);
    }
    KiPopulateTrivialProcessorSelectionResult((unsigned __int64 *)&v130, v7, (__int64)v58);
    *(_DWORD *)(v7 + 536) = v57;
    v60 = *(_QWORD *)(v7 + 104);
    if ( v60 )
    {
      v61 = (struct _KSCB *)(v60 + v58->ScbOffset);
    }
    else
    {
      v61 = 0LL;
    }
    v116 = v61;
    goto LABEL_145;
  }
  v67 = *(__int16 **)(v7 + 576);
  v68 = 0;
  if ( !*v67 )
  {
    goto LABEL_209;
  }
  v69 = (unsigned __int64 *)(v67 + 4);
  v70 = (unsigned __int16)*v67;
  do
  {
    v71 = *v69++;
    v68 += __popcnt(v71);
    --v70;
  }
  while ( v70 );
  if ( v68 <= 1 )
  {
    v67 = *(__int16 **)(v7 + 576);
LABEL_209:
    v58 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + (unsigned int)KeFindFirstSetLeftAffinityEx(v67));
    KiPopulateTrivialProcessorSelectionResult((unsigned __int64 *)&v130, v7, (__int64)v58);
    v73 = v130;
    v72 = v115;
    goto LABEL_210;
  }
  if ( KeHeteroSystem )
  {
    v74 = *(_WORD **)(v7 + 576);
    v124 = v74;
    v119 = 0;
    LOBYTE(v120) = 0;
    v118 = 0LL;
    KiHeteroComputeThreadWorkloadProperties(v7, (__int64)&v118);
    v75 = *((_QWORD *)&KiProcessorBlock + *(unsigned int *)(v7 + 588));
    v125 = v75;
    while ( 1 )
    {
      v76 = KiHeteroSelectIdleProcessor(v7, v75, v74, (__int64)&v118);
      if ( v76 )
      {
        break;
      }
LABEL_205:
      if ( (int)KiHeteroSelectProcessorToPreempt(v7, v75, v74, (__int64)&v118, &v130) >= 0 )
      {
LABEL_206:
        v54 = v111;
        v50 = 0;
        v72 = v115;
        v73 = v130;
        v51 = v107;
        v58 = (struct _KPRCB *)(v130 & 0xFFFFFFFFFFFFFFFEuLL);
        goto LABEL_210;
      }
    }
    while ( 1 )
    {
      v77 = KiHeteroAttemptPreemptionSwap(v75, (_QWORD *)v76, v74, &v118, (__int64)&v130);
      if ( v77 >= 0 )
      {
        goto LABEL_206;
      }
      if ( v77 == -1073741267 )
      {
        goto LABEL_204;
      }
      v123 = v76;
      v73 = v120 ^ (v120 ^ (unsigned __int64)v76) & 0xFFFFFFFFFFFFFFFEuLL;
      if ( v120 )
      {
        if ( v120 != 1 )
        {
          goto LABEL_184;
        }
        v78 = *(_BYTE **)(v76 + 36440);
        v79 = (unsigned __int8)*v78;
        v80 = (__int64 *)(v78 + 8);
        if ( !*v78 )
        {
          goto LABEL_184;
        }
      }
      else
      {
        v80 = &v123;
        v79 = 1;
      }
      v81 = v79;
      do
      {
        v82 = *v80;
        v83 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v82 + 48), 0LL) )
        {
          do
          {
            if ( (++v83 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v83);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v82 + 48) );
        }
        ++v80;
        --v81;
      }
      while ( v81 );
      v74 = v124;
      v75 = v125;
LABEL_184:
      v84 = v73 & 0xFFFFFFFFFFFFFFFEuLL;
      v126 = v73 & 0xFFFFFFFFFFFFFFFEuLL;
      v85 = 0LL;
      v86 = 0;
      if ( (v73 & 1) != 0 )
      {
        if ( (v73 & 1) == 1 )
        {
          v90 = *(unsigned __int8 **)(v84 + 36440);
          v86 = *v90;
          v85 = (__int64 *)(v90 + 8);
        }
        LOBYTE(v91) = 1;
        if ( v86 )
        {
          v92 = v86;
          do
          {
            v93 = *v85++;
            v91 = ((*(_BYTE *)(v93 + 35) & 1) == 0) & (unsigned __int8)v91;
            --v92;
          }
          while ( v92 );
          if ( !v91 )
          {
LABEL_196:
            v94 = v73 & 0xFFFFFFFFFFFFFFFEuLL;
            v127 = v73 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( (v73 & 1) == 0 )
            {
              v95 = &v127;
              v96 = 1;
              do
              {
LABEL_200:
                _InterlockedAnd64((volatile signed __int64 *)(v95[--v96] + 48), 0LL);
              }
              while ( v96 );
              goto LABEL_204;
            }
            v95 = (unsigned __int64 *)(*(_QWORD *)(v94 + 36440) + 8LL);
            v96 = **(unsigned __int8 **)(v94 + 36440);
            if ( **(_BYTE **)(v94 + 36440) )
            {
              goto LABEL_200;
            }
            goto LABEL_204;
          }
        }
      }
      else if ( (*(_BYTE *)(v84 + 35) & 1) != 0 )
      {
        goto LABEL_196;
      }
      if ( (*(_BYTE *)(v76 + 35) & 0x10) == 0 )
      {
        v54 = v111;
        v50 = 0;
        v72 = v115;
        v51 = v107;
        v58 = (struct _KPRCB *)(v73 & 0xFFFFFFFFFFFFFFFEuLL);
        *(_QWORD *)&v130 = v73;
        *((_QWORD *)&v130 + 1) = 1LL;
        goto LABEL_210;
      }
      v87 = v73 & 0xFFFFFFFFFFFFFFFEuLL;
      v128[0] = v73 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v73 & 1) == 0 )
      {
        v88 = v128;
        v89 = 1;
        do
        {
LABEL_203:
          _InterlockedAnd64((volatile signed __int64 *)(v88[--v89] + 48LL), 0LL);
        }
        while ( v89 );
        goto LABEL_204;
      }
      v88 = (_QWORD *)(*(_QWORD *)(v87 + 36440) + 8LL);
      v89 = **(unsigned __int8 **)(v87 + 36440);
      if ( **(_BYTE **)(v87 + 36440) )
      {
        goto LABEL_203;
      }
LABEL_204:
      v76 = KiHeteroSelectIdleProcessor(v7, v75, v74, (__int64)&v118);
      if ( !v76 )
      {
        goto LABEL_205;
      }
    }
  }
  v72 = v115;
  if ( KiPerfIsoEnabled && KiIsThreadRankBiased(v7, v115) && !v49 )
  {
    v50 = 1;
  }
  KiChooseTargetProcessor((__int64)v115, v7, *(struct _KAFFINITY_EX **)(v7 + 576), (__int64)&v130, v50);
  v73 = v130;
  v58 = (struct _KPRCB *)(v130 & 0xFFFFFFFFFFFFFFFEuLL);
LABEL_210:
  v97 = v73 & 0xFFFFFFFFFFFFFFFEuLL;
  v128[1] = v73 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v73 & 1) != 0 )
  {
    v99 = *(unsigned __int8 **)(v97 + 36440);
    v100 = *v99;
    v101 = (__int64 *)(v99 + 8);
    v98 = 1;
    if ( *v99 )
    {
      do
      {
        v102 = *v101++;
        v98 = ((*(_BYTE *)(v102 + 35) & 1) == 0) & (unsigned __int8)v98;
        --v100;
      }
      while ( v100 );
    }
  }
  else
  {
    v98 = (*(_BYTE *)(v97 + 35) & 1) == 0;
  }
  if ( v98 != DWORD2(v130) )
  {
    __fastfail(0x21u);
  }
  *(_DWORD *)(v7 + 536) = v58->Number;
  v103 = *(_QWORD *)(v7 + 104);
  if ( v103 )
  {
    ScbOffset = v58->ScbOffset;
    v6 = v103 + ScbOffset == 0;
    v61 = (struct _KSCB *)(v103 + ScbOffset);
    v116 = v61;
    if ( !v6 && *(char *)(v7 + 195) < 16 && (*(_DWORD *)(v7 + 120) & 0x200) == 0 )
    {
      v105 = v61;
      while ( (*(_BYTE *)&v105->0 & 2) == 0 )
      {
        v105 = v105->Parent;
        if ( !v105 )
        {
          goto LABEL_223;
        }
      }
      if ( !v108 )
      {
        goto LABEL_145;
      }
    }
  }
  else
  {
    v61 = 0LL;
    v116 = 0LL;
  }
LABEL_223:
  if ( KiForceParkingConfiguration && (v58->IdleState & 0x20) != 0 && !KiIsThreadExemptFromForcePark(v7) )
  {
LABEL_145:
    v62 = a4;
    goto LABEL_146;
  }
  if ( DWORD2(v130) )
  {
    KiScheduleThreadToIdleIsolationUnit(v72, v7, v51, &v130, v122, a4);
    goto LABEL_238;
  }
  v6 = v50 == 0;
  v62 = a4;
  if ( v6 )
  {
    if ( KiAttemptToScheduleThreadToBusyIsolationUnit(v72, v7, v51, &v130, (__int64 *)v122, (__int64)a4, &v116) )
    {
      goto LABEL_238;
    }
    v61 = v116;
  }
LABEL_146:
  KiAddThreadToReadyQueue(v58, v61, v7, v51, v112, &v113);
  v63 = 0;
  if ( (WORD2(xmmword_140FC7B50) & 0x800) != 0 )
  {
    v63 = 1;
    _InterlockedIncrement16((volatile signed __int16 *)(v7 + 868));
  }
  v64 = 0LL;
  v65 = 0;
  v66 = v130 & 0xFFFFFFFFFFFFFFFEuLL;
  v129 = v130 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v130 & 1) != 0 )
  {
    if ( (v130 & 1) == 1 )
    {
      v64 = (unsigned __int64 *)(*(_QWORD *)(v66 + 36440) + 8LL);
      v65 = **(unsigned __int8 **)(v66 + 36440);
    }
    if ( !v65 )
    {
      goto LABEL_236;
    }
  }
  else
  {
    v64 = &v129;
    v65 = 1;
  }
  do
  {
    _InterlockedAnd64((volatile signed __int64 *)(v64[--v65] + 48), 0LL);
  }
  while ( v65 );
LABEL_236:
  *(_QWORD *)&v130 = 0LL;
  *(_QWORD *)(v7 + 64) = 0LL;
  if ( v63 )
  {
    EtwTraceReadyQueueInsertion(v7, v58->Number, v113, v62);
    _InterlockedDecrement16((volatile signed __int16 *)(v7 + 868));
  }
LABEL_238:
  if ( !v109 )
  {
    if ( !v106 )
    {
      return;
    }
    goto LABEL_242;
  }
  EtwTraceThreadAffinity(
    v7,
    *(_WORD *)(v7 + 584),
    (*(_DWORD *)(v7 + 116) & 8) != 0,
    0,
    *(unsigned __int16 **)(v7 + 576),
    1334);
  if ( v106 )
  {
LABEL_242:
    if ( (xmmword_140FC7B50 & 0x8000000) != 0 )
    {
      EtwTraceIdealProcessor(v7, 1350, v114, v54);
    }
  }
  _InterlockedDecrement16((volatile signed __int16 *)(v7 + 868));
}
