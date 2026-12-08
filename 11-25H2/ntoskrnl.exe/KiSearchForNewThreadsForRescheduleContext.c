/*
 * XREFs of KiSearchForNewThreadsForRescheduleContext
 * Callers:
 *     KeYieldExecution
 *     KiAdjustCoreIsolationReasonThread
 *     KiApplyForegroundBoostThread
 *     KiAttemptToStealStandbyThread
 *     KiDeferGroupSchedulingPreemption
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiExitThreadWaitReschedule
 *     KiForceParkDutyCycleDpcCallback
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiRemoveBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSearchForNewThread
 *     KiSetPriorityThread
 *     KiSetSystemAffinityThread
 *     KiSoftParkElectionUnparkProcessor
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     ?KiAdvanceReadyQueueEnumeratorToNextList@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 *     ?KiAdvanceReadyQueueEnumeratorToNextScb@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 *     ?KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@PEAU_KPRCB@@PEAU_KSHARED_READY_QUEUE@@PEAU_KSCB@@@Z
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     __security_check_cookie
 *     EtwTraceReadyQueueInsertion
 *     KeWakeAddressAll
 *     KiAddThreadToScbQueue
 *     KiCheckForMaxOverQuotaScb
 *     KiComputeThreadQos
 *     KiEvaluateGroupSchedulingPreemption
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiIsThreadExemptFromForcePark
 *     KiRemoveCurrentlyEnumeratedThreadFromReadyQueue
 *     KiRemoveThreadFromReadyQueue
 *     KiRemoveThreadFromScbQueue
 *     KiShouldPreemptionBeDeferred
 *     KiStartReadyQueueEnumeratorForRescheduleContext
 *     KiUpdateSoftParkElectionStatisticsOnRemoval
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

unsigned __int64 __fastcall KiSearchForNewThreadsForRescheduleContext(unsigned __int8 *a1, __int64 *a2)
{
  struct _KSHARED_READY_QUEUE *v2; // r12
  volatile __int64 *v3; // r8
  int v4; // edi
  __int64 *v5; // r15
  unsigned __int8 *v6; // r13
  volatile __int64 *v7; // rbx
  volatile __int64 **v8; // rcx
  __int64 v9; // rdx
  unsigned __int8 *v10; // rcx
  _QWORD *v11; // rdx
  unsigned __int8 v12; // r10
  char v13; // di
  unsigned int v14; // r8d
  int v15; // eax
  unsigned int v16; // eax
  int v17; // r11d
  unsigned int v18; // ebx
  int v19; // r9d
  _DWORD *v20; // rdx
  unsigned __int8 v21; // cl
  __int64 v22; // r10
  __int64 v23; // r8
  int v24; // eax
  __int64 *v25; // rax
  unsigned __int8 v26; // dl
  unsigned int v27; // r9d
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int8 v31; // bl
  __int64 v32; // r11
  unsigned __int8 v33; // dl
  __int64 v34; // r9
  __int64 *v35; // rdi
  __int64 v36; // rsi
  struct _KPRCB *v37; // rbx
  __int64 v38; // rdx
  int v39; // ecx
  __int64 v40; // r14
  int v41; // eax
  unsigned int v42; // eax
  int v43; // r9d
  _DWORD *v44; // rdx
  _OWORD *v45; // rcx
  __int64 v46; // rdx
  int v47; // eax
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdx
  struct _KSCB *v51; // r14
  int v52; // r8d
  unsigned __int8 *v53; // r15
  struct _KPRCB *v54; // r13
  struct _KSHARED_READY_QUEUE *v55; // rax
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rbx
  int v57; // eax
  unsigned int v58; // r8d
  int v59; // r8d
  _KHETERO_PROCESSOR_SET *HeteroSets; // rax
  unsigned __int64 AvailableMask; // r9
  unsigned __int64 IdealMask; // rdx
  __int64 v63; // r8
  unsigned __int64 NonParkedSet; // rcx
  _OWORD *v65; // rcx
  __int64 v66; // rdx
  int v67; // eax
  unsigned __int64 v68; // r8
  int k; // r14d
  unsigned __int64 result; // rax
  unsigned __int64 v71; // rbx
  unsigned __int64 *v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rbx
  char v75; // r15
  struct _KPRCB *v76; // r14
  _KSHARED_READY_QUEUE *v77; // r9
  __int64 **v78; // rcx
  __int64 **v79; // rax
  bool v80; // zf
  __int64 v81; // rcx
  unsigned int v82; // r8d
  unsigned __int8 *v83; // r9
  unsigned int j; // edx
  __int64 v85; // rax
  unsigned int v86; // r10d
  unsigned int v87; // r11d
  unsigned __int8 *v88; // r9
  __int64 v89; // rcx
  __int64 v90; // r14
  unsigned __int64 v91; // rax
  __int64 v92; // rdi
  unsigned __int8 v93; // cl
  int v94; // r10d
  int v95; // r11d
  __int64 v96; // rdx
  __int64 **v97; // rcx
  __int64 **v98; // rax
  unsigned int v99; // ecx
  unsigned int v100; // eax
  char v101; // r14
  struct _KPRCB *v102; // rbx
  __int64 SharedReadyQueue; // r9
  __int64 **v104; // rcx
  __int64 **v105; // rax
  char v106; // al
  __int64 v107; // rcx
  __int64 v108; // r12
  volatile signed __int64 **v109; // rdi
  __int64 v110; // rax
  __int64 v111; // rdx
  unsigned __int8 v112; // al
  __int64 v113; // rdx
  char v114; // cl
  __int64 v115; // r15
  __int64 v116; // rdx
  __int64 v117; // r11
  unsigned __int8 v118; // cl
  int v119; // eax
  unsigned __int8 v120; // cl
  int v121; // eax
  unsigned int v122; // r11d
  unsigned __int8 *v123; // r9
  __int64 v124; // rcx
  __int64 v125; // rdi
  unsigned __int64 v126; // rax
  unsigned __int8 v127; // cl
  int v128; // eax
  int v129; // r11d
  __int64 v130; // r14
  unsigned __int8 v131; // al
  char v132; // al
  unsigned __int8 v133; // cl
  unsigned __int8 v134; // al
  __int64 i; // r14
  __int64 v136; // rcx
  __int64 v137; // rcx
  __int64 v138; // rcx
  __int64 v139; // rcx
  struct _KPRCB *v141; // [rsp+50h] [rbp-B0h]
  __int128 v143; // [rsp+60h] [rbp-A0h]
  __int64 v144; // [rsp+78h] [rbp-88h] BYREF
  __int128 v145; // [rsp+80h] [rbp-80h]
  unsigned __int64 v146; // [rsp+90h] [rbp-70h]
  unsigned int v147; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v148; // [rsp+A4h] [rbp-5Ch]
  unsigned __int8 v149; // [rsp+A8h] [rbp-58h]
  unsigned __int8 v150; // [rsp+A9h] [rbp-57h]
  unsigned __int8 v151; // [rsp+AAh] [rbp-56h]
  char v152; // [rsp+ABh] [rbp-55h]
  char v153; // [rsp+ACh] [rbp-54h]
  char v154; // [rsp+ADh] [rbp-53h]
  __int64 v155; // [rsp+B0h] [rbp-50h]
  __int64 v156; // [rsp+B8h] [rbp-48h]
  __int64 *v157; // [rsp+C0h] [rbp-40h]
  __int64 **v158; // [rsp+C8h] [rbp-38h]
  _DWORD v159[11]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v160[37]; // [rsp+FCh] [rbp-4h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0;
  v5 = a2;
  v6 = a1;
  while ( 1 )
  {
    v7 = 0LL;
    if ( !*v6 )
    {
      break;
    }
    v8 = (volatile __int64 **)(v6 + 24);
    v9 = *v6;
    do
    {
      if ( *v8 > v3 && (!v7 || *v8 < v7) )
      {
        v7 = *v8;
      }
      v8 += 5;
      --v9;
    }
    while ( v9 );
    if ( !v7 )
    {
      break;
    }
    v10 = &v6[16 * v4 + 176];
    *((_QWORD *)v10 + 1) = v7;
    *(_QWORD *)v10 = 0LL;
    v11 = (_QWORD *)_InterlockedExchange64(v7, (__int64)v10);
    if ( v11 )
    {
      KxWaitForLockOwnerShip((__int64)v10, v11);
    }
    ++v4;
    v3 = v7;
  }
LABEL_13:
  memset_0(&v147, 0, 0xF0uLL);
  KiStartReadyQueueEnumeratorForRescheduleContext((__int64)&v147, v6);
  while ( v154 != 4 )
  {
    if ( v154 )
    {
      goto LABEL_53;
    }
    v12 = v150;
    v13 = 1;
    v14 = v147;
    while ( 1 )
    {
      if ( v13 != 2 )
      {
        if ( v13 == 1 )
        {
          v15 = 0;
          v148 = 0;
          if ( v14 )
          {
            v45 = v160;
            v46 = v14;
            do
            {
              v47 = *((_DWORD *)v45 - 1) | v15;
              v45 += 3;
              v148 = v47;
              v15 = *((_DWORD *)v45 - 12) | v47;
              v148 = v15;
              --v46;
            }
            while ( v46 );
          }
          v16 = v15 & 0xFFFFFFFE;
          v148 = v16;
          if ( v16 )
          {
            _BitScanReverse((unsigned int *)&v17, v16);
            v151 = v12;
            v149 = v17;
            v18 = (unsigned __int8)v17;
            v19 = 1 << v17;
            while ( (v19 & (v160[12 * v12] | v159[12 * v12 + 10])) == 0 )
            {
              v151 = ++v12;
              if ( v12 >= v14 )
              {
                v12 = 0;
                v151 = 0;
              }
            }
            v20 = &v159[12 * v12];
            v21 = 0;
            v22 = *(_QWORD *)v20;
            v23 = *((_QWORD *)v20 + 1);
            v152 = 0;
            if ( (v19 & v20[10]) != 0 )
            {
              v21 = 1;
              v152 = 1;
            }
            if ( (v19 & v20[11]) != 0 )
            {
              v21 |= 2u;
              v152 = v21;
            }
            if ( ((unsigned __int8)(v21 - 1) & v21) == 0 )
            {
LABEL_30:
              _BitScanForward((unsigned int *)&v24, v21);
              goto LABEL_31;
            }
LABEL_213:
            LOBYTE(v24) = !_bittest((const signed __int32 *)(v22 + 33756), v18);
LABEL_31:
            v153 = v24;
            if ( (_BYTE)v24 )
            {
              if ( (unsigned __int8)v24 != 1 )
              {
LABEL_35:
                v158 = (__int64 **)v157;
                goto LABEL_52;
              }
              v25 = (__int64 *)(v23 + 16 * ((unsigned __int8)v17 + 4LL));
            }
            else
            {
              v25 = (__int64 *)(v22 + 16 * ((unsigned __int8)v17 + 2116LL));
            }
            v157 = v25;
            goto LABEL_35;
          }
        }
        else if ( v13 == 3 )
        {
          v41 = 0;
          v148 = 0;
          if ( v14 )
          {
            v65 = v160;
            v66 = v14;
            do
            {
              v67 = *((_DWORD *)v65 - 1) | v41;
              v65 += 3;
              v148 = v67;
              v41 = *((_DWORD *)v65 - 12) | v67;
              v148 = v41;
              --v66;
            }
            while ( v66 );
          }
          v42 = v41 & 1;
          v148 = v42;
          if ( v42 )
          {
            _BitScanReverse((unsigned int *)&v17, v42);
            v151 = v12;
            v149 = v17;
            v18 = (unsigned __int8)v17;
            v43 = 1 << v17;
            while ( (v43 & (v160[12 * v12] | v159[12 * v12 + 10])) == 0 )
            {
              v151 = ++v12;
              if ( v12 >= v14 )
              {
                v12 = 0;
                v151 = 0;
              }
            }
            v44 = &v159[12 * v12];
            v21 = 0;
            v22 = *(_QWORD *)v44;
            v23 = *((_QWORD *)v44 + 1);
            v152 = 0;
            if ( (v43 & v44[10]) != 0 )
            {
              v21 = 1;
              v152 = 1;
            }
            if ( (v43 & v44[11]) != 0 )
            {
              v21 |= 2u;
              v152 = v21;
            }
            if ( ((unsigned __int8)(v21 - 1) & v21) == 0 )
            {
              goto LABEL_30;
            }
            goto LABEL_213;
          }
        }
        goto LABEL_51;
      }
      v26 = 0;
      if ( v14 )
      {
        while ( 1 )
        {
          v27 = v159[12 * v26 + 8];
          if ( v27 )
          {
            break;
          }
LABEL_43:
          if ( ++v26 >= v14 )
          {
            v12 = v150;
            goto LABEL_45;
          }
        }
        v28 = *(_QWORD *)(*(_QWORD *)&v159[12 * v26] + 33848LL);
        if ( (v28 & 1) != 0 )
        {
          if ( v28 == 1 )
          {
LABEL_41:
            v30 = 0LL;
LABEL_42:
            *(_QWORD *)&v159[12 * v26 + 4] = v30;
            v14 = v147;
            goto LABEL_43;
          }
          v29 = v28 ^ ((*(_QWORD *)&v159[12 * v26] + 33840LL) | 1);
        }
        else
        {
          v29 = *(_QWORD *)(*(_QWORD *)&v159[12 * v26] + 33848LL);
        }
        if ( v29 )
        {
          v30 = v29 - 88;
          if ( *(_DWORD *)(v30 + 124) <= v27 )
          {
            goto LABEL_42;
          }
        }
        goto LABEL_41;
      }
LABEL_45:
      v31 = 0;
      v32 = 0LL;
      v33 = v12;
      do
      {
        v34 = *(_QWORD *)&v159[12 * v33 + 4];
        if ( v34 && (!v32 || *(_DWORD *)(v32 + 124) < *(_DWORD *)(v34 + 124)) )
        {
          v31 = v33;
          v32 = *(_QWORD *)&v159[12 * v33 + 4];
        }
        if ( ++v33 >= v14 )
        {
          v33 = 0;
        }
      }
      while ( v33 != v12 );
      if ( v32 )
      {
        break;
      }
LABEL_51:
      if ( (unsigned __int8)++v13 >= 4u )
      {
        goto LABEL_52;
      }
    }
    v99 = *(unsigned __int16 *)(v32 + 120);
    v151 = v31;
    v156 = v32;
    v155 = v32;
    v148 = v99;
    if ( *(_DWORD *)(v32 + 124) == v159[12 * v31 + 8] )
    {
      v99 &= v159[12 * v31 + 9];
      v148 = v99;
    }
    if ( v99 )
    {
      goto LABEL_180;
    }
    if ( (int)KiAdvanceReadyQueueEnumeratorToNextScb((struct _KI_READY_QUEUE_ENUMERATOR *)&v147) < 0 )
    {
      v12 = v150;
      v14 = v147;
      goto LABEL_51;
    }
    v32 = v155;
    v99 = v148;
LABEL_180:
    _BitScanReverse(&v100, v99);
    v149 = v100;
    v157 = (__int64 *)(v32 + 16 * ((unsigned __int8)v100 + 9LL));
    v158 = (__int64 **)v157;
LABEL_52:
    v154 = v13;
    if ( v13 != 4 )
    {
LABEL_53:
      while ( 1 )
      {
        v35 = *v158;
        v158 = (__int64 **)v35;
        if ( v35 != v157 )
        {
          break;
        }
        if ( (int)KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v147) < 0 )
        {
          goto LABEL_114;
        }
      }
      v36 = (__int64)(v35 - 27);
      v37 = *(struct _KPRCB **)&v159[12 * v151];
      v141 = v37;
      if ( v154 == 2 )
      {
        v38 = v155;
      }
      else
      {
        if ( v153 == 1 )
        {
          v2 = *(struct _KSHARED_READY_QUEUE **)&v159[12 * v151 + 2];
        }
        v38 = 0LL;
      }
      if ( *(_QWORD *)(v36 + 568) != KiCpuSetSequence && (*(_DWORD *)(v36 + 116) & 8) == 0 )
      {
        v101 = v149;
        v102 = *(struct _KPRCB **)&v159[12 * v151];
        if ( v154 == 2 )
        {
          v115 = v155;
          if ( (__int64 *)*v35 == v157 && (__int64 *)v35[1] == v157 )
          {
            KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v147);
          }
          else
          {
            v158 = (__int64 **)v158[1];
          }
          KiRemoveThreadFromScbQueue(v102, v115, (__int64)(v35 - 27), v101);
          v5 = a2;
          goto LABEL_200;
        }
        v158 = (__int64 **)v158[1];
        if ( v153 )
        {
          if ( v153 != 1 )
          {
            goto LABEL_200;
          }
          if ( ((unsigned __int8)(v152 - 1) & (unsigned __int8)v152) != 0 )
          {
            _bittestandset(&v102->AffinitizedSelectionMask, v149);
          }
          SharedReadyQueue = (__int64)v102->SharedReadyQueue;
          if ( (*(_DWORD *)(v36 + 120) & 0x400000) != 0 )
          {
            _InterlockedAnd(*(volatile signed __int32 **)(v36 + 968), 0xFFFBFFFF);
            v101 = v149;
          }
          v104 = (__int64 **)*v35;
          v105 = (__int64 **)v35[1];
          if ( *(__int64 **)(*v35 + 8) == v35 && *v105 == v35 )
          {
            *v105 = (__int64 *)v104;
            v104[1] = (__int64 *)v105;
            if ( v105 == v104 )
            {
              *(_DWORD *)(SharedReadyQueue + 8) ^= 1 << v101;
            }
            v80 = (*(_DWORD *)(SharedReadyQueue + 12))-- == 1;
            if ( v80 )
            {
              _InterlockedAnd64(
                (volatile signed __int64 *)(*(_QWORD *)(SharedReadyQueue + 720) + 392LL),
                ~*(_QWORD *)(SharedReadyQueue + 712));
            }
            *(_QWORD *)(SharedReadyQueue + 16) -= *(unsigned int *)(v36 + 1784);
            KiUpdateSoftParkElectionStatisticsOnRemoval(SharedReadyQueue, (__int64)(v35 - 27), 0);
            goto LABEL_200;
          }
LABEL_137:
          __fastfail(3u);
        }
        if ( ((unsigned __int8)(v152 - 1) & (unsigned __int8)v152) != 0 )
        {
          _bittestandreset(&v102->AffinitizedSelectionMask, v149);
        }
        KiRemoveThreadFromReadyQueue((__int64)v102, v35, v101);
LABEL_200:
        v106 = *(_BYTE *)(v36 + 388);
        if ( v106 == 1 )
        {
          *(_DWORD *)(v36 + 116) |= 2u;
        }
        else if ( v106 == 5 )
        {
          v107 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v36 + 436);
          if ( *(_BYTE *)(v36 + 391) )
          {
            *(_QWORD *)(v36 + 1000) += v107;
          }
          else
          {
            *(_QWORD *)(v36 + 992) += v107;
          }
        }
        *(_BYTE *)(v36 + 388) = 7;
        v2 = 0LL;
        *v35 = *v5;
        *v5 = (__int64)v35;
        continue;
      }
      if ( !v38 )
      {
        v48 = *(_QWORD *)(v36 + 104);
        if ( v48 )
        {
          v49 = v48 + v37->ScbOffset;
          if ( v49 )
          {
            if ( *(char *)(v36 + 195) < 16
              && (*(_DWORD *)(v36 + 120) & 0x200) == 0
              && !*(_DWORD *)(v36 + 484)
              && *(_BYTE *)(v36 + 390) != 1 )
            {
              v50 = v48 + v37->ScbOffset;
              v51 = (struct _KSCB *)v50;
              do
              {
                if ( (*(_BYTE *)(v50 + 112) & 2) != 0 )
                {
                  goto LABEL_96;
                }
                v50 = *(_QWORD *)(v50 + 416);
              }
              while ( v50 );
              do
              {
                v52 = *(_DWORD *)(v49 + 124);
                if ( v52 )
                {
                  break;
                }
                v49 = *(_QWORD *)(v49 + 416);
              }
              while ( v49 );
              if ( v52 )
              {
LABEL_96:
                KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)&v147, (__int64)(v35 - 27));
                *(_DWORD *)(v36 + 536) = v37->Number;
                KiAddThreadToScbQueue(v37, v51, (__int64)(v35 - 27), 0);
                v2 = 0LL;
                if ( (WORD2(xmmword_140FC7B50) & 0x800) != 0 )
                {
                  EtwTraceReadyQueueInsertion((__int64)(v35 - 27), v37->Number, 2, 0LL);
                }
                continue;
              }
            }
          }
        }
      }
      v39 = (*(_DWORD *)(v36 + 120) >> 1) & 1;
      if ( v39 > *((_DWORD *)v6 + 2) )
      {
LABEL_65:
        v2 = 0LL;
        continue;
      }
      if ( v39 < *((_DWORD *)v6 + 1) )
      {
        v39 = *((_DWORD *)v6 + 1);
      }
      v40 = 0LL;
      if ( !v39 )
      {
        while ( 1 )
        {
          v5 = a2;
          if ( (unsigned int)v40 >= *v6 )
          {
            goto LABEL_65;
          }
          v53 = &v6[40 * v40];
          v54 = (struct _KPRCB *)*((_QWORD *)v53 + 2);
          if ( !KiForceParkingConfiguration
            || (v54->IdleState & 0x20) == 0
            || KiIsThreadExemptFromForcePark((__int64)(v35 - 27)) )
          {
            if ( !v2 && v54 == v37 )
            {
              goto LABEL_107;
            }
            v55 = (struct _KSHARED_READY_QUEUE *)*((_QWORD *)v53 + 3);
            if ( v55 && v55 == v2 )
            {
              SchedulerSubNode = v54->SchedulerSubNode;
              v57 = KiComputeThreadQos((__int64)(v35 - 27));
              v58 = *(_DWORD *)(v36 + 80);
              if ( v58 <= *(_DWORD *)(v36 + 84) )
              {
                v58 = *(_DWORD *)(v36 + 84);
              }
              v59 = SchedulerSubNode->WorkloadClasses * ((v58 >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v57);
              HeteroSets = SchedulerSubNode->HeteroSets;
              AvailableMask = HeteroSets[(unsigned int)*(unsigned __int8 *)(v36 + 517) + v59].AvailableMask;
              IdealMask = HeteroSets[(unsigned int)*(unsigned __int8 *)(v36 + 517) + v59].IdealMask;
              v63 = AvailableMask & HeteroSets[(unsigned int)*(unsigned __int8 *)(v36 + 517) + v59].PreferredMask;
              NonParkedSet = SchedulerSubNode->NonParkedSet;
              *(_QWORD *)&v143 = v63 & IdealMask;
              *((_QWORD *)&v143 + 1) = v63;
              v145 = v143;
              v146 = AvailableMask;
              if ( ((AvailableMask & v54->GroupSetMember) != 0 || (AvailableMask & v2->Affinity & NonParkedSet) == 0)
                && (v54 == v141
                 || !*(_QWORD *)(v36 + 104)
                 || !KiIsThreadConstrainedBySchedulingGroup((__int64)(v35 - 27))
                 || !KiCheckForMaxOverQuotaScb(v96)
                 || KiShouldPreemptionBeDeferred((__int64)(v35 - 27))) )
              {
LABEL_107:
                v144 = 0LL;
                if ( KiGroupSchedulingEnabled )
                {
                  if ( KiEvaluateGroupSchedulingPreemption((__int64 *)v53 + 2, (__int64)(v35 - 27), 0, &v144) )
                  {
                    goto LABEL_126;
                  }
                }
                else
                {
                  v112 = v53[48];
                  v113 = *((_QWORD *)v53 + 4);
                  if ( (v112 & 1) != 0
                    || (v114 = *(_BYTE *)(v36 + 195), v114 > *(char *)(v113 + 195))
                    || v114 == *(_BYTE *)(v113 + 195) && (v112 & 0x18) != 0
                    || (v112 & 0x10) != 0 && v114 )
                  {
LABEL_126:
                    v74 = *((_QWORD *)v53 + 2);
                    v6 = a1;
                    goto LABEL_127;
                  }
                }
              }
            }
          }
          v37 = v141;
          v40 = (unsigned int)(v40 + 1);
          v6 = a1;
        }
      }
      while ( (unsigned int)v40 < *v6 )
      {
        if ( !KiDoesThreadDominateRescheduleContextEntry(
                (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v6[32 * v40 + 16 + 8 * (unsigned int)v40],
                (struct _KTHREAD *)(v35 - 27),
                0,
                0LL) )
        {
          goto LABEL_65;
        }
        v40 = (unsigned int)(v40 + 1);
      }
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v5 = a2;
        if ( (unsigned int)i >= *v6 )
        {
          goto LABEL_65;
        }
        if ( KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry(
               (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v6[40 * i + 16],
               (__int64)(v35 - 27),
               v37,
               v2) )
        {
          break;
        }
      }
      v74 = *(_QWORD *)&v6[40 * i + 16];
LABEL_127:
      v5 = a2;
      v2 = 0LL;
      if ( v74 )
      {
        v75 = v149;
        v76 = *(struct _KPRCB **)&v159[12 * v151];
        if ( v154 == 2 )
        {
          v108 = v155;
          if ( (__int64 *)*v35 == v157 && (__int64 *)v35[1] == v157 )
          {
            KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v147);
          }
          else
          {
            v158 = (__int64 **)v158[1];
          }
          KiRemoveThreadFromScbQueue(v76, v108, (__int64)(v35 - 27), v75);
        }
        else
        {
          v158 = (__int64 **)v158[1];
          if ( v153 )
          {
            if ( v153 != 1 )
            {
              goto LABEL_142;
            }
            if ( ((unsigned __int8)(v152 - 1) & (unsigned __int8)v152) != 0 )
            {
              _bittestandset(&v76->AffinitizedSelectionMask, v149);
            }
            v77 = v76->SharedReadyQueue;
            if ( (*(_DWORD *)(v36 + 120) & 0x400000) != 0 )
            {
              _InterlockedAnd(*(volatile signed __int32 **)(v36 + 968), 0xFFFBFFFF);
              v75 = v149;
            }
            v78 = (__int64 **)*v35;
            v79 = (__int64 **)v35[1];
            if ( *(__int64 **)(*v35 + 8) != v35 || *v79 != v35 )
            {
              goto LABEL_137;
            }
            *v79 = (__int64 *)v78;
            v78[1] = (__int64 *)v79;
            if ( v79 == v78 )
            {
              v77->ReadySummary ^= 1 << v75;
            }
            v80 = v77->ReadyThreadCount-- == 1;
            if ( v80 )
            {
              _InterlockedAnd64((volatile signed __int64 *)&v77->SubNode->StealableSharedReadyQueues, ~v77->Affinity);
            }
            v81 = (__int64)v77;
            v77->ReadyQueueExpectedRunTime -= *(unsigned int *)(v36 + 1784);
          }
          else
          {
            if ( ((unsigned __int8)(v152 - 1) & (unsigned __int8)v152) != 0 )
            {
              _bittestandreset(&v76->AffinitizedSelectionMask, v149);
            }
            if ( (*(_DWORD *)(v36 + 120) & 0x400000) != 0 )
            {
              _InterlockedAnd(*(volatile signed __int32 **)(v36 + 968), 0xFFFBFFFF);
              v75 = v149;
            }
            v97 = (__int64 **)*v35;
            v98 = (__int64 **)v35[1];
            if ( *(__int64 **)(*v35 + 8) != v35 || *v98 != v35 )
            {
              goto LABEL_137;
            }
            *v98 = (__int64 *)v97;
            v97[1] = (__int64 *)v98;
            if ( v98 == v97 )
            {
              v76->ReadySummary ^= 1 << v75;
            }
            v80 = v76->ReadyThreadCount-- == 1;
            if ( v80 && !v76->ScbQueue.Root )
            {
              _InterlockedAnd64(
                (volatile signed __int64 *)&v76->SchedulerSubNode->StealableLocalReadyQueues,
                ~v76->GroupSetMember);
            }
            v76->ReadyQueueExpectedRunTime -= *(unsigned int *)(v36 + 1784);
            v81 = (__int64)v76->SharedReadyQueue;
          }
          KiUpdateSoftParkElectionStatisticsOnRemoval(v81, (__int64)(v35 - 27), 0);
        }
LABEL_142:
        v82 = *v6;
        v2 = 0LL;
        v83 = 0LL;
        for ( j = 0; j < v82; ++j )
        {
          v85 = 40LL * j;
          if ( *(_QWORD *)&v6[v85 + 16] == v74 )
          {
            v83 = &v6[v85 + 16];
            break;
          }
        }
        v86 = (*(_DWORD *)(v36 + 120) >> 1) & 1;
        if ( v86 >= ((v83[32] >> 1) & 1u) )
        {
          if ( v86 )
          {
            v122 = 0;
            if ( (_BYTE)v82 )
            {
              do
              {
                v123 = &v6[40 * v122];
                v124 = *((_QWORD *)v123 + 5);
                v125 = *((_QWORD *)v123 + 2);
                v126 = v124 - 1;
                if ( v125 == v74 )
                {
                  if ( v126 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v124) )
                  {
                    if ( (v123[49] & 1) != 0 )
                    {
                      *(_DWORD *)(v138 + 116) |= 2u;
                    }
                    *(_BYTE *)(v138 + 565) = 1;
                    KiInsertDeferredReadyList(a2, v138);
                  }
                  v127 = v123[48] & 0xFE;
                  *((_QWORD *)v123 + 4) = v36;
                  v123[48] = v127;
                  v128 = *(_DWORD *)(v36 + 120);
                  v123[49] &= ~1u;
                  *((_QWORD *)v123 + 5) = v36;
                  v123[48] = (v127 & 0xFD ^ (2 * ((v128 & 2) != 0))) & 0xC3 | 4;
                  if ( !KiIsPrcbThread(v36) )
                  {
                    *(_DWORD *)(v36 + 536) = *(_DWORD *)(v125 + 36);
                  }
                }
                else
                {
                  v130 = *(_QWORD *)(v125 + 36480);
                  if ( v126 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v124) )
                  {
                    if ( (v123[49] & 1) != 0 )
                    {
                      *(_DWORD *)(v139 + 116) |= 2u;
                    }
                    *(_BYTE *)(v139 + 565) = 1;
                    KiInsertDeferredReadyList(a2, v139);
                  }
                  v131 = v123[48] & 0xFE;
                  *((_QWORD *)v123 + 4) = v36;
                  v123[48] = v131;
                  v132 = (v131 & 0xFD ^ (2 * ((*(_DWORD *)(v36 + 120) & 2) != 0))) & 0xE3 | 4;
                  v133 = v132 | 0x20;
                  v134 = v132 & 0xDF;
                  if ( v36 == v130 )
                  {
                    v133 = v134;
                  }
                  v123[48] = v133;
                  v123[49] &= ~1u;
                  *((_QWORD *)v123 + 5) = v130;
                  if ( !KiIsPrcbThread(v130) )
                  {
                    *(_DWORD *)(v130 + 536) = *(_DWORD *)(v125 + 36);
                  }
                }
                v122 = v129 + 1;
              }
              while ( v122 < *v6 );
            }
          }
          else
          {
            v116 = *((_QWORD *)v83 + 3);
            v117 = *(_QWORD *)v83;
            if ( (unsigned __int64)(v116 - 1) <= 0xFFFFFFFFFFFFFFFCuLL
              && *(_UNKNOWN **)(v116 + 544) != &KiInitialProcess )
            {
              if ( (v83[33] & 1) != 0 )
              {
                *(_DWORD *)(v116 + 116) |= 2u;
              }
              *(_BYTE *)(v116 + 565) = 1;
              KiInsertDeferredReadyList(a2, v116);
            }
            v118 = v83[32] & 0xFE;
            *((_QWORD *)v83 + 2) = v36;
            v83[32] = v118;
            v119 = *(_DWORD *)(v36 + 120);
            v83[33] &= ~1u;
            *((_QWORD *)v83 + 3) = v36;
            v83[32] = (v118 & 0xFD ^ (2 * ((v119 & 2) != 0))) & 0xC3 | 4;
            if ( *(_UNKNOWN **)(v36 + 544) != &KiInitialProcess )
            {
              *(_DWORD *)(v36 + 536) = *(_DWORD *)(v117 + 36);
            }
          }
LABEL_246:
          v5 = a2;
          *((_DWORD *)v6 + 1) = v86;
        }
        else
        {
          v87 = 0;
          if ( !(_BYTE)v82 )
          {
            goto LABEL_246;
          }
          do
          {
            v88 = &v6[40 * v87];
            v89 = *((_QWORD *)v88 + 5);
            v90 = *((_QWORD *)v88 + 2);
            v91 = v89 - 1;
            if ( v90 == v74 )
            {
              if ( v91 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v89) )
              {
                if ( (v88[49] & 1) != 0 )
                {
                  *(_DWORD *)(v137 + 116) |= 2u;
                }
                *(_BYTE *)(v137 + 565) = 1;
                KiInsertDeferredReadyList(a2, v137);
              }
              v120 = v88[48] & 0xFE;
              *((_QWORD *)v88 + 4) = v36;
              v88[48] = v120;
              v121 = *(_DWORD *)(v36 + 120);
              v88[49] &= ~1u;
              *((_QWORD *)v88 + 5) = v36;
              v88[48] = (v120 & 0xFD ^ (2 * ((v121 & 2) != 0))) & 0xC3 | 4;
              if ( !KiIsPrcbThread(v36) )
              {
                *(_DWORD *)(v36 + 536) = *(_DWORD *)(v90 + 36);
              }
            }
            else
            {
              v92 = *(_QWORD *)(v90 + 24);
              if ( v91 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v89) )
              {
                if ( (v88[49] & 1) != 0 )
                {
                  *(_DWORD *)(v136 + 116) |= 2u;
                }
                *(_BYTE *)(v136 + 565) = 1;
                KiInsertDeferredReadyList(a2, v136);
              }
              v93 = v88[48] | 1;
              *((_QWORD *)v88 + 4) = v92;
              v88[48] = v93;
              v88[48] = (v93 & 0xFD ^ (2 * ((*(_DWORD *)(v92 + 120) & 2) != 0))) & 0xC3 | 4;
              v88[49] &= ~1u;
              *((_QWORD *)v88 + 5) = v92;
              if ( !KiIsPrcbThread(v92) )
              {
                *(_DWORD *)(v92 + 536) = *(_DWORD *)(v90 + 36);
              }
            }
            v87 = v95 + 1;
          }
          while ( v87 < *v6 );
          v5 = a2;
          *((_DWORD *)v6 + 1) = v94;
        }
        goto LABEL_13;
      }
      continue;
    }
    break;
  }
LABEL_114:
  v68 = 0LL;
  for ( k = 0; ; ++k )
  {
    result = *v6;
    v71 = 0LL;
    if ( !(_BYTE)result )
    {
      break;
    }
    v72 = (unsigned __int64 *)(v6 + 24);
    v73 = *v6;
    do
    {
      result = *v72;
      if ( *v72 > v68 && (!v71 || result < v71) )
      {
        v71 = *v72;
      }
      v72 += 5;
      --v73;
    }
    while ( v73 );
    if ( !v71 )
    {
      break;
    }
    v109 = (volatile signed __int64 **)&v6[16 * k + 176];
    _m_prefetchw(v109);
    v110 = (__int64)*v109;
    if ( !*v109 )
    {
      if ( v109 == (volatile signed __int64 **)_InterlockedCompareExchange64(v109[1], 0LL, (signed __int64)v109) )
      {
        goto LABEL_226;
      }
      v110 = KxWaitForLockChainValid((__int64 *)&v6[16 * k + 176]);
    }
    *v109 = 0LL;
    v111 = (__int64)v109[1];
    if ( (((unsigned __int8)v111 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v110 + 8), v111)) & 4) != 0 )
    {
      KeWakeAddressAll(v110 + 8);
    }
LABEL_226:
    v68 = v71;
  }
  return result;
}
