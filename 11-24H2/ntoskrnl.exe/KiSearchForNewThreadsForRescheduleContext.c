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
 *     KeYieldProcessorEx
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

volatile signed __int64 *__fastcall KiSearchForNewThreadsForRescheduleContext(unsigned __int8 *a1, __int64 *a2)
{
  unsigned int v2; // r14d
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
  struct _KSHARED_READY_QUEUE *v38; // r12
  __int64 v39; // rdx
  int v40; // ecx
  int v41; // eax
  unsigned int v42; // eax
  int v43; // r9d
  _DWORD *v44; // rdx
  unsigned __int8 v45; // cl
  _OWORD *v46; // rcx
  __int64 v47; // rdx
  int v48; // eax
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rdx
  struct _KSCB *v52; // r14
  int v53; // r8d
  unsigned __int8 *v54; // r15
  struct _KPRCB *v55; // r13
  struct _KSHARED_READY_QUEUE *v56; // rax
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rbx
  int v58; // eax
  unsigned int v59; // r8d
  int v60; // r8d
  _KHETERO_PROCESSOR_SET *HeteroSets; // rax
  __int64 v62; // rcx
  unsigned __int64 AvailableMask; // r8
  unsigned __int64 PreferredMask; // rdx
  unsigned __int64 IdealMask; // rax
  unsigned __int64 NonParkedSet; // rcx
  _OWORD *v67; // rcx
  __int64 v68; // rdx
  int v69; // eax
  volatile signed __int64 *v70; // r8
  int k; // esi
  volatile signed __int64 *result; // rax
  volatile signed __int64 *v73; // rbx
  volatile signed __int64 **v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rbx
  char v77; // r15
  struct _KPRCB *v78; // r14
  _KSHARED_READY_QUEUE *SharedReadyQueue; // r9
  __int64 **v80; // rcx
  __int64 **v81; // rax
  bool v82; // zf
  __int64 v83; // rcx
  unsigned int v84; // r8d
  __int64 v85; // r9
  __int64 j; // rdx
  unsigned int v87; // r10d
  __int64 v88; // r11
  unsigned __int8 *v89; // r9
  __int64 v90; // rcx
  __int64 v91; // r14
  unsigned __int64 v92; // rax
  __int64 v93; // rdi
  unsigned __int8 v94; // cl
  int v95; // r10d
  int v96; // r11d
  __int64 v97; // rax
  __int64 v98; // rdx
  __int64 **v99; // rcx
  __int64 **v100; // rax
  unsigned int v101; // ecx
  unsigned int v102; // eax
  char v103; // r14
  struct _KPRCB *v104; // rbx
  __int64 v105; // r9
  __int64 **v106; // rcx
  __int64 **v107; // rax
  char v108; // al
  __int64 v109; // rcx
  __int64 v110; // r12
  volatile signed __int64 **v111; // rdi
  __int64 v112; // rax
  __int64 v113; // rdx
  unsigned __int8 v114; // al
  __int64 v115; // rdx
  char v116; // cl
  __int64 v117; // r15
  __int64 v118; // rdx
  __int64 v119; // r11
  char v120; // cl
  int v121; // eax
  unsigned __int8 v122; // cl
  int v123; // eax
  __int64 v124; // r11
  unsigned __int8 *v125; // r9
  __int64 v126; // rcx
  __int64 v127; // rdi
  unsigned __int64 v128; // rax
  unsigned __int8 v129; // cl
  int v130; // eax
  int v131; // r11d
  __int64 v132; // r14
  unsigned __int8 v133; // al
  char v134; // al
  unsigned __int8 v135; // cl
  unsigned __int8 v136; // al
  __int64 i; // r14
  __int64 v138; // rcx
  __int64 v139; // rcx
  __int64 v140; // rcx
  __int64 v141; // rcx
  _DWORD v143[6]; // [rsp+38h] [rbp-C8h] BYREF
  struct _KPRCB *v144; // [rsp+50h] [rbp-B0h]
  unsigned __int8 *v145; // [rsp+58h] [rbp-A8h]
  __int128 v146; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v147; // [rsp+70h] [rbp-90h]
  __int64 v148; // [rsp+78h] [rbp-88h] BYREF
  __int128 v149; // [rsp+80h] [rbp-80h]
  unsigned __int64 v150; // [rsp+90h] [rbp-70h]
  unsigned int v151; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v152; // [rsp+A4h] [rbp-5Ch]
  unsigned __int8 v153; // [rsp+A8h] [rbp-58h]
  unsigned __int8 v154; // [rsp+A9h] [rbp-57h]
  unsigned __int8 v155; // [rsp+AAh] [rbp-56h]
  char v156; // [rsp+ABh] [rbp-55h]
  char v157; // [rsp+ACh] [rbp-54h]
  char v158; // [rsp+ADh] [rbp-53h]
  __int64 v159; // [rsp+B0h] [rbp-50h]
  __int64 v160; // [rsp+B8h] [rbp-48h]
  __int64 *v161; // [rsp+C0h] [rbp-40h]
  __int64 **v162; // [rsp+C8h] [rbp-38h]
  _DWORD v163[11]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v164[37]; // [rsp+FCh] [rbp-4h] BYREF

  v2 = 0;
  v3 = 0LL;
  v145 = a1;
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
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      *((_QWORD *)v10 + 1) = v7;
      *(_QWORD *)v10 = 0LL;
      v11 = (_QWORD *)_InterlockedExchange64(v7, (__int64)v10);
      if ( !v11 )
      {
        goto LABEL_12;
      }
      KxWaitForLockOwnerShip((__int64)v10, v11);
      ++v4;
      v3 = v7;
    }
    else
    {
      v143[0] = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(v143);
        }
        while ( *v7 );
      }
LABEL_12:
      ++v4;
      v3 = v7;
    }
  }
  while ( 2 )
  {
    memset_0(&v151, 0, 0xF0uLL);
    KiStartReadyQueueEnumeratorForRescheduleContext((__int64)&v151, v6);
LABEL_14:
    if ( v158 == 4 )
    {
      break;
    }
    if ( v158 )
    {
      goto LABEL_53;
    }
    v12 = v154;
    v13 = 1;
    v14 = v151;
    while ( 1 )
    {
      if ( v13 != 2 )
      {
        if ( v13 == 1 )
        {
          v15 = 0;
          v152 = 0;
          if ( v14 )
          {
            v46 = v164;
            v47 = v14;
            do
            {
              v48 = *((_DWORD *)v46 - 1) | v15;
              v46 += 3;
              v152 = v48;
              v15 = *((_DWORD *)v46 - 12) | v48;
              v152 = v15;
              --v47;
            }
            while ( v47 );
          }
          v16 = v15 & 0xFFFFFFFE;
          v152 = v16;
          if ( v16 )
          {
            _BitScanReverse((unsigned int *)&v17, v16);
            v155 = v12;
            v153 = v17;
            v18 = (unsigned __int8)v17;
            v143[3] = v17;
            v19 = 1 << v17;
            while ( (v19 & (v164[12 * v12] | v163[12 * v12 + 10])) == 0 )
            {
              v155 = ++v12;
              if ( v12 >= v14 )
              {
                v12 = 0;
                v155 = 0;
              }
            }
            v20 = &v163[12 * v12];
            v21 = 0;
            v22 = *(_QWORD *)v20;
            v23 = *((_QWORD *)v20 + 1);
            v156 = 0;
            if ( (v19 & v20[10]) != 0 )
            {
              v21 = 1;
              v156 = 1;
            }
            if ( (v19 & v20[11]) != 0 )
            {
              v21 |= 2u;
              v156 = v21;
            }
            if ( ((unsigned __int8)(v21 - 1) & v21) == 0 )
            {
              _BitScanForward((unsigned int *)&v24, v21);
              v143[4] = v24;
              goto LABEL_31;
            }
            goto LABEL_217;
          }
        }
        else if ( v13 == 3 )
        {
          v41 = 0;
          v152 = 0;
          if ( v14 )
          {
            v67 = v164;
            v68 = v14;
            do
            {
              v69 = *((_DWORD *)v67 - 1) | v41;
              v67 += 3;
              v152 = v69;
              v41 = *((_DWORD *)v67 - 12) | v69;
              v152 = v41;
              --v68;
            }
            while ( v68 );
          }
          v42 = v41 & 1;
          v152 = v42;
          if ( v42 )
          {
            _BitScanReverse((unsigned int *)&v17, v42);
            v155 = v12;
            v153 = v17;
            v18 = (unsigned __int8)v17;
            v143[1] = v17;
            v43 = 1 << v17;
            while ( (v43 & (v164[12 * v12] | v163[12 * v12 + 10])) == 0 )
            {
              v155 = ++v12;
              if ( v12 >= v14 )
              {
                v12 = 0;
                v155 = 0;
              }
            }
            v44 = &v163[12 * v12];
            v45 = 0;
            v22 = *(_QWORD *)v44;
            v23 = *((_QWORD *)v44 + 1);
            v156 = 0;
            if ( (v43 & v44[10]) != 0 )
            {
              v45 = 1;
              v156 = 1;
            }
            if ( (v43 & v44[11]) != 0 )
            {
              v45 |= 2u;
              v156 = v45;
            }
            if ( ((unsigned __int8)(v45 - 1) & v45) == 0 )
            {
              _BitScanForward((unsigned int *)&v24, v45);
              v143[2] = v24;
              goto LABEL_31;
            }
LABEL_217:
            LOBYTE(v24) = !_bittest((const signed __int32 *)(v22 + 33756), v18);
LABEL_31:
            v157 = v24;
            if ( (_BYTE)v24 )
            {
              if ( (unsigned __int8)v24 != 1 )
              {
LABEL_35:
                v162 = (__int64 **)v161;
                goto LABEL_52;
              }
              v25 = (__int64 *)(v23 + 16 * ((unsigned __int8)v17 + 4LL));
            }
            else
            {
              v25 = (__int64 *)(v22 + 16 * ((unsigned __int8)v17 + 2116LL));
            }
            v161 = v25;
            goto LABEL_35;
          }
        }
        goto LABEL_51;
      }
      v26 = 0;
      if ( v14 )
      {
        while ( 1 )
        {
          v27 = v163[12 * v26 + 8];
          if ( v27 )
          {
            break;
          }
LABEL_43:
          if ( ++v26 >= v14 )
          {
            v12 = v154;
            goto LABEL_45;
          }
        }
        v28 = *(_QWORD *)(*(_QWORD *)&v163[12 * v26] + 33848LL);
        if ( (v28 & 1) != 0 )
        {
          if ( v28 == 1 )
          {
LABEL_41:
            v30 = 0LL;
LABEL_42:
            *(_QWORD *)&v163[12 * v26 + 4] = v30;
            v14 = v151;
            goto LABEL_43;
          }
          v29 = v28 ^ ((*(_QWORD *)&v163[12 * v26] + 33840LL) | 1);
        }
        else
        {
          v29 = *(_QWORD *)(*(_QWORD *)&v163[12 * v26] + 33848LL);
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
        v34 = *(_QWORD *)&v163[12 * v33 + 4];
        if ( v34 && (!v32 || *(_DWORD *)(v32 + 124) < *(_DWORD *)(v34 + 124)) )
        {
          v31 = v33;
          v32 = *(_QWORD *)&v163[12 * v33 + 4];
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
    v101 = *(unsigned __int16 *)(v32 + 120);
    v155 = v31;
    v160 = v32;
    v159 = v32;
    v152 = v101;
    if ( *(_DWORD *)(v32 + 124) == v163[12 * v31 + 8] )
    {
      v101 &= v163[12 * v31 + 9];
      v152 = v101;
    }
    if ( v101 )
    {
      goto LABEL_184;
    }
    if ( (int)KiAdvanceReadyQueueEnumeratorToNextScb((struct _KI_READY_QUEUE_ENUMERATOR *)&v151) < 0 )
    {
      v12 = v154;
      v14 = v151;
      goto LABEL_51;
    }
    v32 = v159;
    v101 = v152;
LABEL_184:
    _BitScanReverse(&v102, v101);
    v143[5] = v102;
    v153 = v102;
    v161 = (__int64 *)(v32 + 16 * ((unsigned __int8)v102 + 9LL));
    v162 = (__int64 **)v161;
LABEL_52:
    v158 = v13;
    if ( v13 != 4 )
    {
LABEL_53:
      while ( 1 )
      {
        v35 = *v162;
        v162 = (__int64 **)v35;
        if ( v35 != v161 )
        {
          break;
        }
        if ( (int)KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v151) < 0 )
        {
          goto LABEL_117;
        }
      }
      v36 = (__int64)(v35 - 27);
      v37 = *(struct _KPRCB **)&v163[12 * v155];
      v144 = v37;
      if ( v158 == 2 )
      {
        v39 = v159;
        v38 = 0LL;
      }
      else
      {
        if ( v157 == 1 )
        {
          v38 = *(struct _KSHARED_READY_QUEUE **)&v163[12 * v155 + 2];
        }
        else
        {
          v38 = 0LL;
        }
        v39 = 0LL;
      }
      if ( *(_QWORD *)(v36 + 568) == KiCpuSetSequence || (*(_DWORD *)(v36 + 116) & 8) != 0 )
      {
        if ( v39 )
        {
          goto LABEL_60;
        }
        v49 = *(_QWORD *)(v36 + 104);
        if ( !v49 )
        {
          goto LABEL_60;
        }
        v50 = v49 + v37->ScbOffset;
        if ( !v50
          || *(char *)(v36 + 195) >= 16
          || (*(_DWORD *)(v36 + 120) & 0x200) != 0
          || *(_DWORD *)(v36 + 484)
          || *(_BYTE *)(v36 + 390) == 1 )
        {
          goto LABEL_60;
        }
        v51 = v49 + v37->ScbOffset;
        v52 = (struct _KSCB *)v51;
        do
        {
          if ( (*(_BYTE *)(v51 + 112) & 2) != 0 )
          {
            goto LABEL_297;
          }
          v51 = *(_QWORD *)(v51 + 416);
        }
        while ( v51 );
        do
        {
          v53 = *(_DWORD *)(v50 + 124);
          if ( v53 )
          {
            break;
          }
          v50 = *(_QWORD *)(v50 + 416);
        }
        while ( v50 );
        if ( v53 )
        {
LABEL_297:
          KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)&v151, (__int64)(v35 - 27));
          *(_DWORD *)(v36 + 536) = v37->Number;
          KiAddThreadToScbQueue(v37, v52, (__int64)(v35 - 27), 0);
          v2 = 0;
          if ( (WORD2(xmmword_140FC7B10) & 0x800) != 0 )
          {
            EtwTraceReadyQueueInsertion((__int64)(v35 - 27), v37->Number, 2, 0LL);
          }
        }
        else
        {
          v2 = 0;
LABEL_60:
          v40 = (*(_DWORD *)(v36 + 120) >> 1) & 1;
          if ( v40 <= *((_DWORD *)v6 + 2) )
          {
            if ( v40 < *((_DWORD *)v6 + 1) )
            {
              v40 = *((_DWORD *)v6 + 1);
            }
            if ( !v40 )
            {
              while ( 1 )
              {
                v5 = a2;
                if ( v2 >= *v6 )
                {
                  goto LABEL_65;
                }
                v54 = &v6[40 * v2];
                v55 = (struct _KPRCB *)*((_QWORD *)v54 + 2);
                if ( !KiForceParkingConfiguration
                  || (v55->IdleState & 0x20) == 0
                  || KiIsThreadExemptFromForcePark((__int64)(v35 - 27)) )
                {
                  if ( !v38 && v55 == v37 )
                  {
                    goto LABEL_109;
                  }
                  v56 = (struct _KSHARED_READY_QUEUE *)*((_QWORD *)v54 + 3);
                  if ( v56 && v56 == v38 )
                  {
                    SchedulerSubNode = v55->SchedulerSubNode;
                    v58 = KiComputeThreadQos(v35 - 27);
                    v59 = *(_DWORD *)(v36 + 80);
                    if ( v59 <= *(_DWORD *)(v36 + 84) )
                    {
                      v59 = *(_DWORD *)(v36 + 84);
                    }
                    v60 = SchedulerSubNode->WorkloadClasses
                        * ((v59 >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v58);
                    HeteroSets = SchedulerSubNode->HeteroSets;
                    v62 = (unsigned int)*(unsigned __int8 *)(v36 + 517) + v60;
                    AvailableMask = HeteroSets[(unsigned int)*(unsigned __int8 *)(v36 + 517) + v60].AvailableMask;
                    PreferredMask = HeteroSets[v62].PreferredMask;
                    IdealMask = HeteroSets[v62].IdealMask;
                    NonParkedSet = SchedulerSubNode->NonParkedSet;
                    *((_QWORD *)&v146 + 1) = AvailableMask & PreferredMask;
                    *(_QWORD *)&v146 = IdealMask & AvailableMask & PreferredMask;
                    v147 = AvailableMask;
                    v149 = v146;
                    v150 = AvailableMask;
                    if ( ((AvailableMask & v55->GroupSetMember) != 0
                       || (AvailableMask & v38->Affinity & NonParkedSet) == 0)
                      && (v55 == v144
                       || (v97 = *(_QWORD *)(v36 + 104)) == 0
                       || !KiIsThreadConstrainedBySchedulingGroup((__int64)(v35 - 27), v97 + v55->ScbOffset)
                       || !KiCheckForMaxOverQuotaScb(v98)
                       || KiShouldPreemptionBeDeferred((__int64)(v35 - 27))) )
                    {
LABEL_109:
                      v148 = 0LL;
                      if ( KiGroupSchedulingEnabled )
                      {
                        if ( KiEvaluateGroupSchedulingPreemption((__int64 *)v54 + 2, (__int64)(v35 - 27), 0, &v148) )
                        {
                          goto LABEL_129;
                        }
                      }
                      else
                      {
                        v114 = v54[48];
                        v115 = *((_QWORD *)v54 + 4);
                        if ( (v114 & 1) != 0
                          || (v116 = *(_BYTE *)(v36 + 195), v116 > *(char *)(v115 + 195))
                          || v116 == *(_BYTE *)(v115 + 195) && (v114 & 0x18) != 0
                          || (v114 & 0x10) != 0 && v116 )
                        {
LABEL_129:
                          v76 = *((_QWORD *)v54 + 2);
                          v6 = v145;
                          goto LABEL_130;
                        }
                      }
                    }
                  }
                }
                v37 = v144;
                ++v2;
                v6 = v145;
              }
            }
            while ( v2 < *v6 )
            {
              if ( !KiDoesThreadDominateRescheduleContextEntry(
                      (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v6[32 * v2 + 16 + 8 * v2],
                      (struct _KTHREAD *)(v35 - 27),
                      0,
                      0LL) )
              {
                goto LABEL_65;
              }
              ++v2;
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
                     v38) )
              {
                break;
              }
            }
            v76 = *(_QWORD *)&v6[40 * i + 16];
LABEL_130:
            v5 = a2;
            if ( v76 )
            {
              v77 = v153;
              v78 = *(struct _KPRCB **)&v163[12 * v155];
              if ( v158 == 2 )
              {
                v110 = v159;
                if ( (__int64 *)*v35 == v161 && (__int64 *)v35[1] == v161 )
                {
                  KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v151);
                }
                else
                {
                  v162 = (__int64 **)v162[1];
                }
                KiRemoveThreadFromScbQueue(v78, v110, (__int64)(v35 - 27), v77);
              }
              else
              {
                v162 = (__int64 **)v162[1];
                if ( v157 )
                {
                  if ( v157 != 1 )
                  {
                    goto LABEL_145;
                  }
                  if ( ((unsigned __int8)(v156 - 1) & (unsigned __int8)v156) != 0 )
                  {
                    _bittestandset(&v78->AffinitizedSelectionMask, v153);
                  }
                  SharedReadyQueue = v78->SharedReadyQueue;
                  if ( (*(_DWORD *)(v36 + 120) & 0x400000) != 0 )
                  {
                    _InterlockedAnd(*(volatile signed __int32 **)(v36 + 968), 0xFFFBFFFF);
                    v77 = v153;
                  }
                  v80 = (__int64 **)*v35;
                  v81 = (__int64 **)v35[1];
                  if ( *(__int64 **)(*v35 + 8) != v35 || *v81 != v35 )
                  {
                    goto LABEL_140;
                  }
                  *v81 = (__int64 *)v80;
                  v80[1] = (__int64 *)v81;
                  if ( v81 == v80 )
                  {
                    SharedReadyQueue->ReadySummary ^= 1 << v77;
                  }
                  v82 = SharedReadyQueue->ReadyThreadCount-- == 1;
                  if ( v82 )
                  {
                    _InterlockedAnd64(
                      (volatile signed __int64 *)&SharedReadyQueue->SubNode->StealableSharedReadyQueues,
                      ~SharedReadyQueue->Affinity);
                  }
                  v83 = (__int64)SharedReadyQueue;
                  SharedReadyQueue->ReadyQueueExpectedRunTime -= *(unsigned int *)(v36 + 1784);
                }
                else
                {
                  if ( ((unsigned __int8)(v156 - 1) & (unsigned __int8)v156) != 0 )
                  {
                    _bittestandreset(&v78->AffinitizedSelectionMask, v153);
                  }
                  if ( (*(_DWORD *)(v36 + 120) & 0x400000) != 0 )
                  {
                    _InterlockedAnd(*(volatile signed __int32 **)(v36 + 968), 0xFFFBFFFF);
                    v77 = v153;
                  }
                  v99 = (__int64 **)*v35;
                  v100 = (__int64 **)v35[1];
                  if ( *(__int64 **)(*v35 + 8) != v35 || *v100 != v35 )
                  {
                    goto LABEL_140;
                  }
                  *v100 = (__int64 *)v99;
                  v99[1] = (__int64 *)v100;
                  if ( v100 == v99 )
                  {
                    v78->ReadySummary ^= 1 << v77;
                  }
                  v82 = v78->ReadyThreadCount-- == 1;
                  if ( v82 && !v78->ScbQueue.Root )
                  {
                    _InterlockedAnd64(
                      (volatile signed __int64 *)&v78->SchedulerSubNode->StealableLocalReadyQueues,
                      ~v78->GroupSetMember);
                  }
                  v78->ReadyQueueExpectedRunTime -= *(unsigned int *)(v36 + 1784);
                  v83 = (__int64)v78->SharedReadyQueue;
                }
                KiUpdateSoftParkElectionStatisticsOnRemoval(v83, (__int64)(v35 - 27), 0);
              }
LABEL_145:
              v84 = *v6;
              v85 = 0LL;
              for ( j = 0LL; (unsigned int)j < v84; j = (unsigned int)(j + 1) )
              {
                if ( *(_QWORD *)&v6[40 * j + 16] == v76 )
                {
                  v85 = (__int64)&v6[40 * j + 16];
                  break;
                }
              }
              v87 = (*(_DWORD *)(v36 + 120) >> 1) & 1;
              if ( v87 >= ((*(unsigned __int8 *)(v85 + 32) >> 1) & 1u) )
              {
                if ( v87 )
                {
                  v124 = 0LL;
                  if ( (_BYTE)v84 )
                  {
                    do
                    {
                      v125 = &v6[40 * v124];
                      v126 = *((_QWORD *)v125 + 5);
                      v127 = *((_QWORD *)v125 + 2);
                      v128 = v126 - 1;
                      if ( v127 == v76 )
                      {
                        if ( v128 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v126) )
                        {
                          if ( (v125[49] & 1) != 0 )
                          {
                            *(_DWORD *)(v140 + 116) |= 2u;
                          }
                          *(_BYTE *)(v140 + 565) = 1;
                          KiInsertDeferredReadyList(a2, v140);
                        }
                        v129 = v125[48] & 0xFE;
                        *((_QWORD *)v125 + 4) = v36;
                        v125[48] = v129;
                        v130 = *(_DWORD *)(v36 + 120);
                        v125[49] &= ~1u;
                        *((_QWORD *)v125 + 5) = v36;
                        v125[48] = (v129 & 0xFD ^ (2 * ((v130 & 2) != 0))) & 0xC3 | 4;
                        if ( !KiIsPrcbThread(v36) )
                        {
                          *(_DWORD *)(v36 + 536) = *(_DWORD *)(v127 + 36);
                        }
                      }
                      else
                      {
                        v132 = *(_QWORD *)(v127 + 36480);
                        if ( v128 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v126) )
                        {
                          if ( (v125[49] & 1) != 0 )
                          {
                            *(_DWORD *)(v141 + 116) |= 2u;
                          }
                          *(_BYTE *)(v141 + 565) = 1;
                          KiInsertDeferredReadyList(a2, v141);
                        }
                        v133 = v125[48] & 0xFE;
                        *((_QWORD *)v125 + 4) = v36;
                        v125[48] = v133;
                        v134 = (v133 & 0xFD ^ (2 * ((*(_DWORD *)(v36 + 120) & 2) != 0))) & 0xE3 | 4;
                        v135 = v134 | 0x20;
                        v136 = v134 & 0xDF;
                        if ( v36 == v132 )
                        {
                          v135 = v136;
                        }
                        v125[48] = v135;
                        v125[49] &= ~1u;
                        *((_QWORD *)v125 + 5) = v132;
                        if ( !KiIsPrcbThread(v132) )
                        {
                          *(_DWORD *)(v132 + 536) = *(_DWORD *)(v127 + 36);
                        }
                      }
                      v124 = (unsigned int)(v131 + 1);
                    }
                    while ( (unsigned int)v124 < *v6 );
                  }
                }
                else
                {
                  v118 = *(_QWORD *)(v85 + 24);
                  v119 = *(_QWORD *)v85;
                  if ( (unsigned __int64)(v118 - 1) <= 0xFFFFFFFFFFFFFFFCuLL
                    && *(_UNKNOWN **)(v118 + 544) != &KiInitialProcess )
                  {
                    if ( (*(_BYTE *)(v85 + 33) & 1) != 0 )
                    {
                      *(_DWORD *)(v118 + 116) |= 2u;
                    }
                    *(_BYTE *)(v118 + 565) = 1;
                    KiInsertDeferredReadyList(a2, v118);
                  }
                  v120 = *(_BYTE *)(v85 + 32) & 0xFE;
                  *(_QWORD *)(v85 + 16) = v36;
                  *(_BYTE *)(v85 + 32) = v120;
                  v121 = *(_DWORD *)(v36 + 120);
                  *(_BYTE *)(v85 + 33) &= ~1u;
                  *(_QWORD *)(v85 + 24) = v36;
                  *(_BYTE *)(v85 + 32) = (v120 & 0xFD ^ (2 * ((v121 & 2) != 0))) & 0xC3 | 4;
                  if ( *(_UNKNOWN **)(v36 + 544) != &KiInitialProcess )
                  {
                    *(_DWORD *)(v36 + 536) = *(_DWORD *)(v119 + 36);
                  }
                }
              }
              else
              {
                v88 = 0LL;
                if ( (_BYTE)v84 )
                {
                  do
                  {
                    v89 = &v6[40 * v88];
                    v90 = *((_QWORD *)v89 + 5);
                    v91 = *((_QWORD *)v89 + 2);
                    v92 = v90 - 1;
                    if ( v91 == v76 )
                    {
                      if ( v92 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v90) )
                      {
                        if ( (v89[49] & 1) != 0 )
                        {
                          *(_DWORD *)(v139 + 116) |= 2u;
                        }
                        *(_BYTE *)(v139 + 565) = 1;
                        KiInsertDeferredReadyList(a2, v139);
                      }
                      v122 = v89[48] & 0xFE;
                      *((_QWORD *)v89 + 4) = v36;
                      v89[48] = v122;
                      v123 = *(_DWORD *)(v36 + 120);
                      v89[49] &= ~1u;
                      *((_QWORD *)v89 + 5) = v36;
                      v89[48] = (v122 & 0xFD ^ (2 * ((v123 & 2) != 0))) & 0xC3 | 4;
                      if ( !KiIsPrcbThread(v36) )
                      {
                        *(_DWORD *)(v36 + 536) = *(_DWORD *)(v91 + 36);
                      }
                    }
                    else
                    {
                      v93 = *(_QWORD *)(v91 + 24);
                      if ( v92 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v90) )
                      {
                        if ( (v89[49] & 1) != 0 )
                        {
                          *(_DWORD *)(v138 + 116) |= 2u;
                        }
                        *(_BYTE *)(v138 + 565) = 1;
                        KiInsertDeferredReadyList(a2, v138);
                      }
                      v94 = v89[48] | 1;
                      *((_QWORD *)v89 + 4) = v93;
                      v89[48] = v94;
                      v89[48] = (v94 & 0xFD ^ (2 * ((*(_DWORD *)(v93 + 120) & 2) != 0))) & 0xC3 | 4;
                      v89[49] &= ~1u;
                      *((_QWORD *)v89 + 5) = v93;
                      if ( !KiIsPrcbThread(v93) )
                      {
                        *(_DWORD *)(v93 + 536) = *(_DWORD *)(v91 + 36);
                      }
                    }
                    v88 = (unsigned int)(v96 + 1);
                  }
                  while ( (unsigned int)v88 < *v6 );
                  v5 = a2;
                  v2 = 0;
                  *((_DWORD *)v6 + 1) = v95;
                  continue;
                }
              }
              v5 = a2;
              v2 = 0;
              *((_DWORD *)v6 + 1) = v87;
              continue;
            }
LABEL_65:
            v2 = 0;
          }
        }
      }
      else
      {
        v103 = v153;
        v104 = *(struct _KPRCB **)&v163[12 * v155];
        if ( v158 == 2 )
        {
          v117 = v159;
          if ( (__int64 *)*v35 == v161 && (__int64 *)v35[1] == v161 )
          {
            KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v151);
          }
          else
          {
            v162 = (__int64 **)v162[1];
          }
          KiRemoveThreadFromScbQueue(v104, v117, (__int64)(v35 - 27), v103);
          v5 = a2;
          goto LABEL_204;
        }
        v162 = (__int64 **)v162[1];
        if ( v157 )
        {
          if ( v157 != 1 )
          {
            goto LABEL_204;
          }
          if ( ((unsigned __int8)(v156 - 1) & (unsigned __int8)v156) != 0 )
          {
            _bittestandset(&v104->AffinitizedSelectionMask, v153);
          }
          v105 = (__int64)v104->SharedReadyQueue;
          if ( (*(_DWORD *)(v36 + 120) & 0x400000) != 0 )
          {
            _InterlockedAnd(*(volatile signed __int32 **)(v36 + 968), 0xFFFBFFFF);
            v103 = v153;
          }
          v106 = (__int64 **)*v35;
          v107 = (__int64 **)v35[1];
          if ( *(__int64 **)(*v35 + 8) == v35 && *v107 == v35 )
          {
            *v107 = (__int64 *)v106;
            v106[1] = (__int64 *)v107;
            if ( v107 == v106 )
            {
              *(_DWORD *)(v105 + 8) ^= 1 << v103;
            }
            v82 = (*(_DWORD *)(v105 + 12))-- == 1;
            if ( v82 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(v105 + 720) + 392LL), ~*(_QWORD *)(v105 + 712));
            }
            *(_QWORD *)(v105 + 16) -= *(unsigned int *)(v36 + 1784);
            KiUpdateSoftParkElectionStatisticsOnRemoval(v105, (__int64)(v35 - 27), 0);
            goto LABEL_204;
          }
LABEL_140:
          __fastfail(3u);
        }
        if ( ((unsigned __int8)(v156 - 1) & (unsigned __int8)v156) != 0 )
        {
          _bittestandreset(&v104->AffinitizedSelectionMask, v153);
        }
        KiRemoveThreadFromReadyQueue((__int64)v104, v35, v103);
LABEL_204:
        v108 = *(_BYTE *)(v36 + 388);
        if ( v108 == 1 )
        {
          *(_DWORD *)(v36 + 116) |= 2u;
        }
        else if ( v108 == 5 )
        {
          v109 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v36 + 436);
          if ( *(_BYTE *)(v36 + 391) )
          {
            *(_QWORD *)(v36 + 1000) += v109;
          }
          else
          {
            *(_QWORD *)(v36 + 992) += v109;
          }
        }
        *(_BYTE *)(v36 + 388) = 7;
        v2 = 0;
        *v35 = *v5;
        *v5 = (__int64)v35;
      }
      goto LABEL_14;
    }
    break;
  }
LABEL_117:
  v70 = 0LL;
  for ( k = 0; ; ++k )
  {
    result = (volatile signed __int64 *)*v6;
    v73 = 0LL;
    if ( !(_BYTE)result )
    {
      break;
    }
    v74 = (volatile signed __int64 **)(v6 + 24);
    v75 = *v6;
    do
    {
      result = *v74;
      if ( *v74 > v70 && (!v73 || result < v73) )
      {
        v73 = *v74;
      }
      v74 += 5;
      --v75;
    }
    while ( v75 );
    if ( !v73 )
    {
      break;
    }
    v111 = (volatile signed __int64 **)&v6[16 * k + 176];
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw(v111);
      v112 = (__int64)*v111;
      if ( !*v111 )
      {
        if ( v111 == (volatile signed __int64 **)_InterlockedCompareExchange64(v111[1], 0LL, (signed __int64)v111) )
        {
          goto LABEL_231;
        }
        v112 = KxWaitForLockChainValid((__int64 *)&v6[16 * k + 176]);
      }
      *v111 = 0LL;
      v113 = (__int64)v111[1];
      if ( (((unsigned __int8)v113 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v112 + 8), v113)) & 4) != 0 )
      {
        KeWakeAddressAll(v112 + 8);
      }
    }
    else
    {
      _InterlockedAnd64(v73, 0LL);
    }
LABEL_231:
    v70 = v73;
  }
  return result;
}
