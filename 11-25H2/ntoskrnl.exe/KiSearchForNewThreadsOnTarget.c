/*
 * XREFs of KiSearchForNewThreadsOnTarget
 * Callers:
 *     KiSearchForNewThreadsWithinSearchContext
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     KeAddGroupAffinityEx
 *     KeAddProcessorAffinityEx
 *     KeWakeAddressAll
 *     KiAdvanceReadyListEnumerator
 *     KiAttemptToStealStandbyThread
 *     KiCheckForMaxOverQuotaScb
 *     KiCheckThreadAffinity
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitRescheduleContext
 *     KiComputeThreadQos
 *     KiDeferredReadySingleThread
 *     KiDetermineNextScbForScbReadyQueueEnumerator
 *     KiFindRankBiasedIdleSmtSet
 *     KiFlushSoftwareInterruptBatch
 *     KiInsertDeferredReadyList
 *     KiIsIsolationUnitIdleByHandle
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiIsThreadRankBiased
 *     KiMayStealStandbyThread
 *     KiReadyDeferredReadyList
 *     KiReduceToUnderMaxQuotaSet
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveCurrentThreadScbReadyQueueEnumerator
 *     KiRemoveCurrentThreadSharedReadyQueueEnumerator
 *     KiRemoveThreadFromReadyQueue
 *     KiRemoveThreadFromSharedReadyQueue
 *     KiScheduleThreadToRescheduleContext
 *     KiSendSoftwareInterruptAffinity
 *     KiShouldPreemptionBeDeferred
 *     KiStartRescheduleContext
 *     KiTryAcquirePrcbLocksForIsolationUnit
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

void __fastcall KiSearchForNewThreadsOnTarget(
        struct _KPRCB *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rdi
  __int64 v8; // r14
  __int64 v10; // r15
  __int64 v11; // rbx
  int v12; // eax
  unsigned int v13; // esi
  __int64 v14; // rdi
  __int64 v15; // rcx
  unsigned __int64 *v16; // r8
  unsigned __int64 v17; // rcx
  int v18; // edx
  unsigned __int8 v19; // al
  char Level; // dl
  int v21; // eax
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // rbx
  unsigned int v23; // edi
  unsigned __int8 v24; // al
  struct _SINGLE_LIST_ENTRY *Next; // rsi
  char v26; // r15
  unsigned __int8 v27; // al
  unsigned int v28; // eax
  __int64 v29; // rdx
  unsigned int v30; // r14d
  _QWORD **v31; // rsi
  unsigned int v32; // eax
  __int64 v33; // r8
  _QWORD *v34; // r13
  unsigned int v35; // ecx
  unsigned int v36; // eax
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v38; // edi
  struct _KPRCB *v39; // rax
  unsigned int v40; // edx
  char v41; // r8
  struct _KPRCB *v42; // rax
  unsigned __int8 v43; // r8
  char GroupIndex; // cl
  unsigned __int64 v45; // rax
  int v46; // edx
  __int64 v47; // rcx
  unsigned __int64 v48; // rsi
  __int64 v49; // rsi
  __int64 v50; // r15
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // r11
  __int64 *v55; // r9
  unsigned int v56; // r10d
  unsigned int v57; // r13d
  __int64 v58; // rdi
  unsigned int v59; // ecx
  unsigned int v60; // eax
  _WORD *v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rsi
  int v64; // eax
  unsigned int v65; // r8d
  __int64 v66; // rcx
  __int64 v67; // r8
  unsigned __int64 v68; // rsi
  _WORD *v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rsi
  int v72; // eax
  unsigned int v73; // r8d
  int v74; // edx
  __int64 v75; // rcx
  __int64 v76; // r8
  unsigned __int64 v77; // rsi
  unsigned __int64 v78; // r14
  unsigned __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rcx
  __int64 v82; // rax
  _QWORD *v83; // rdx
  __int64 v84; // r9
  unsigned __int64 v85; // r14
  unsigned __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rcx
  unsigned int v89; // ecx
  unsigned __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rcx
  struct _KSCB *v93; // r8
  __int64 v94; // rdx
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r13
  char v96; // r10
  char v97; // al
  unsigned int v98; // r15d
  char v99; // di
  char v100; // bl
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v102; // al
  unsigned __int64 *v103; // r8
  unsigned __int64 v104; // r9
  int v105; // edx
  char *v106; // rsi
  char v107; // al
  struct _KPRCB *v108; // r14
  unsigned __int8 v109; // al
  int *SchedulerAssist; // rax
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // edx
  int v113; // r8d
  int v114; // r9d
  void **p_SchedulerAssist; // rax
  int v116; // r9d
  bool v117; // zf
  _DWORD *v118; // rdx
  __int64 Number; // rcx
  unsigned __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // r13
  __int64 v123; // rcx
  struct _KSCB *v124; // rdx
  _KI_RESCHEDULE_CONTEXT *v125; // r15
  char v126; // r14
  char v127; // si
  unsigned int v128; // edi
  _KCORE_CONTROL_BLOCK *v129; // rcx
  unsigned __int8 v130; // al
  unsigned __int64 *v131; // r8
  int v132; // edx
  unsigned __int64 v133; // r9
  unsigned int v134; // r14d
  char v135; // al
  struct _KPRCB *Prcb; // rsi
  char *v137; // rdi
  unsigned __int8 v138; // al
  int *v139; // rax
  unsigned int v140; // edx
  _KAFFINITY_EX *p_MultipleTargetAffinity; // r13
  int v142; // r8d
  int v143; // r9d
  void **v144; // rax
  int v145; // r9d
  _DWORD *v146; // rcx
  __int64 v147; // r13
  __int64 v148; // rcx
  __int64 v149; // r8
  __int64 v150; // rcx
  __int64 v151; // r8
  __int64 v152; // r9
  __int64 ScbForScbReadyQueueEnumerator; // rax
  __int64 v154; // rcx
  unsigned int v155; // eax
  unsigned __int64 v156; // rdx
  __int64 v157; // rcx
  __int64 v158; // rcx
  unsigned __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // rcx
  __int64 v162; // rax
  __int64 v163; // rax
  unsigned __int8 v164; // al
  int *v165; // rax
  __int64 v166; // rsi
  __int64 v167; // r15
  unsigned __int64 v168; // rdx
  __int64 v169; // rcx
  __int64 v170; // r15
  _KTHREAD *v171; // rbx
  __int64 v172; // rcx
  struct _KSCB *v173; // rdx
  _KI_RESCHEDULE_CONTEXT *v174; // r14
  char v175; // bl
  unsigned int v176; // r13d
  char v177; // al
  char *v178; // rbx
  struct _KPRCB *v179; // rdi
  unsigned int v180; // edx
  _KAFFINITY_EX *v181; // r15
  int v182; // r8d
  int v183; // r9d
  void **v184; // rax
  int v185; // r9d
  _DWORD *v186; // rcx
  __int64 v187; // r15
  _QWORD *v188; // rdx
  int v189; // eax
  unsigned int v190; // eax
  __int64 v191; // rcx
  __int64 v192; // rax
  unsigned __int8 v193; // dl
  _KTHREAD *v194; // rdi
  __int64 v195; // rax
  _KAFFINITY_EX *Affinity; // rbx
  unsigned __int64 v197; // rbx
  int v198; // eax
  unsigned int CurrentRunTime; // r8d
  int v200; // edx
  __int64 v201; // rdx
  unsigned __int64 v202; // rax
  unsigned __int64 v203; // rdi
  BOOL v204; // eax
  unsigned __int64 v205; // rsi
  _DWORD *v206; // r13
  _KSCHEDULING_GROUP *volatile *p_SchedulingGroup; // r14
  unsigned __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 v210; // rcx
  __int64 v211; // rcx
  __int64 v212; // r8
  unsigned __int64 v213; // rdx
  __int64 v214; // rcx
  __int64 v215; // rcx
  __int64 v216; // rax
  __int64 v217; // rax
  __int64 v218; // [rsp+30h] [rbp-D0h]
  __int64 v219; // [rsp+30h] [rbp-D0h]
  __int64 v220; // [rsp+30h] [rbp-D0h]
  unsigned int v221; // [rsp+3Ch] [rbp-C4h]
  __int64 v222; // [rsp+40h] [rbp-C0h]
  unsigned int v223; // [rsp+40h] [rbp-C0h]
  struct _SINGLE_LIST_ENTRY v224; // [rsp+48h] [rbp-B8h] BYREF
  struct _SINGLE_LIST_ENTRY v225; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v226; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v227; // [rsp+68h] [rbp-98h]
  __int64 v228; // [rsp+78h] [rbp-88h]
  unsigned __int64 v229; // [rsp+80h] [rbp-80h] BYREF
  struct _KPRCB *v230; // [rsp+88h] [rbp-78h]
  _QWORD v231[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v232; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v233; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v234; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v235; // [rsp+C0h] [rbp-40h] BYREF
  _KTHREAD *v236; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v237; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v238; // [rsp+D8h] [rbp-28h]
  __int128 v239; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v240; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v241; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v242; // [rsp+108h] [rbp+8h]
  __int64 v243; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v244; // [rsp+118h] [rbp+18h]
  __int64 v245; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v246; // [rsp+128h] [rbp+28h]
  unsigned int v247; // [rsp+12Ch] [rbp+2Ch]
  int v248; // [rsp+130h] [rbp+30h]
  int v249; // [rsp+134h] [rbp+34h]
  int v250; // [rsp+138h] [rbp+38h]
  unsigned int v251; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v252; // [rsp+140h] [rbp+40h]
  unsigned int v253; // [rsp+144h] [rbp+44h]
  int v254; // [rsp+148h] [rbp+48h]
  int v255; // [rsp+14Ch] [rbp+4Ch]
  int v256; // [rsp+150h] [rbp+50h]
  unsigned int v257; // [rsp+154h] [rbp+54h]
  int v258; // [rsp+158h] [rbp+58h]
  int v259; // [rsp+15Ch] [rbp+5Ch]
  int v260; // [rsp+160h] [rbp+60h]
  int v261; // [rsp+164h] [rbp+64h]
  unsigned __int64 v262; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int64 v263; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 v264; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v267; // [rsp+1E0h] [rbp+E0h]
  unsigned int v268; // [rsp+1E0h] [rbp+E0h]

  v6 = a5;
  v8 = a2;
  if ( a5 )
  {
    if ( a1 == (struct _KPRCB *)a5 )
    {
      return;
    }
    v10 = 0LL;
    if ( KiMayStealStandbyThread(a5, 0LL, 0) )
    {
      v11 = a4 & *(_QWORD *)(v8 + 8);
      while ( v11 )
      {
        GroupIndex = a1->GroupIndex;
        _BitScanForward64(&v45, __ROR8__(v11, GroupIndex));
        v261 = v45;
        v46 = (GroupIndex + (_BYTE)v45) & 0x3F;
        v11 &= ~(1LL << v46);
        v47 = *((unsigned int *)qword_140F23608 + 64 * *(unsigned __int16 *)(v8 + 136) + v46);
        v48 = *((_QWORD *)&KiProcessorBlock + v47);
        if ( a5 != v48
          && KiMayStealStandbyThread(a5, *((_QWORD *)&KiProcessorBlock + v47), 0)
          && KiAttemptToStealStandbyThread(a1, a5, v48) )
        {
          break;
        }
      }
    }
    v238 = 0LL;
    v224.Next = 0LL;
    v228 = 0LL;
    v12 = *(_DWORD *)(a5 + 33752);
    v230 = 0LL;
    memset(v231, 0, sizeof(v231));
    BYTE4(v231[0]) = 32;
    v227 = 0LL;
    BYTE4(v227) = 32;
    v226 = 0LL;
    if ( !v12 && !*(_QWORD *)(a5 + 33840) )
    {
      goto LABEL_20;
    }
    v13 = 0;
    v238 = a5 & 0xFFFFFFFFFFFFFFFEuLL;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a5 + 48), 0LL) )
    {
      do
      {
        if ( (++v13 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v13);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(a5 + 48) );
    }
    v28 = *(_DWORD *)(a5 + 33752);
    v29 = a5 + 33856;
    v231[2] = a5 + 33856;
    v230 = (struct _KPRCB *)a5;
    LODWORD(v231[0]) = v28;
    if ( v28 )
    {
      _BitScanReverse(&v30, v28);
      v31 = (_QWORD **)(v29 + 16LL * v30);
      v246 = v30;
      v231[1] = v31;
      BYTE4(v231[0]) = v30;
    }
    else
    {
      LOBYTE(v30) = BYTE4(v231[0]);
      v31 = 0LL;
      v231[1] = 0LL;
    }
    v234 = 0LL;
    v32 = 0;
    v33 = 0LL;
    v218 = 0LL;
    while ( 2 )
    {
      v221 = v32;
LABEL_52:
      if ( v32 >= 0x40 || (v229 = 0LL, !v31) )
      {
LABEL_77:
        v49 = a3;
        goto LABEL_80;
      }
      while ( 1 )
      {
        v34 = *v31;
        v231[1] = v34;
        if ( v34 != (_QWORD *)(v29 + 16LL * (unsigned __int8)v30) )
        {
          break;
        }
        v35 = v231[0] & ~(1 << v30);
        LODWORD(v231[0]) = v35;
        if ( !v35 )
        {
          BYTE4(v231[0]) = 0;
          v231[1] = 0LL;
          goto LABEL_77;
        }
        _BitScanReverse(&v36, v35);
        LOBYTE(v30) = v36;
        v31 = (_QWORD **)(v29 + 16LL * (unsigned __int8)v36);
        v247 = v36;
        BYTE4(v231[0]) = v36;
      }
      v50 = (__int64)(v34 - 27);
      v49 = a3;
      v51 = a3 & *(_QWORD *)(a2 + 8);
      if ( v51 )
      {
        v229 = v51 & ~v33;
        if ( v229 )
        {
          v61 = *(_WORD **)(v50 + 576);
          v62 = *(unsigned __int16 *)(a2 + 136);
          if ( (unsigned __int16)v62 >= *v61 )
          {
            v63 = 0LL;
          }
          else
          {
            v63 = *(_QWORD *)&v61[4 * v62 + 4];
          }
          v64 = KiComputeThreadQos((__int64)(v34 - 27));
          v65 = *(_DWORD *)(v50 + 80);
          if ( v65 <= *(_DWORD *)(v50 + 84) )
          {
            v65 = *(_DWORD *)(v50 + 84);
          }
          v66 = *(_QWORD *)(*(_QWORD *)(a2 + 192)
                          + 24LL
                          * (*(unsigned __int8 *)(v50 + 517)
                           + *(unsigned __int8 *)(a2 + 185)
                           * ((unsigned int)(v65 >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v64))
                          + 16);
          if ( (v66 & v63) != 0 )
          {
            v63 &= v66;
          }
          v67 = *(_QWORD *)(v50 + 104);
          v68 = v63 & *(_QWORD *)(a2 + 8LL * ((*(_DWORD *)(v50 + 120) >> 1) & 1) + 16) & v229;
          v229 = v68;
          if ( v67 )
          {
            if ( KiIsThreadConstrainedBySchedulingGroup((_KTHREAD *)(v34 - 27)) && !KiShouldPreemptionBeDeferred(v148) )
            {
              v68 = KiReduceToUnderMaxQuotaSet(*(_WORD *)(a2 + 136), v68, v149);
              v229 = v68;
              if ( KiPerfIsoEnabled )
              {
                if ( KiIsThreadRankBiased((__int64)(v34 - 27), a1) )
                {
                  KiFindRankBiasedIdleSmtSet(a2, &v229);
                  v68 = v229;
                }
              }
            }
          }
          if ( !v68 )
          {
            LOBYTE(v30) = BYTE4(v231[0]);
            if ( *(_QWORD *)(v50 + 568) == KiCpuSetSequence || (*(_DWORD *)(v50 + 116) & 8) != 0 )
            {
              v31 = (_QWORD **)v231[1];
            }
            else
            {
              v31 = (_QWORD **)v34[1];
              v231[1] = v31;
              KiRemoveThreadFromReadyQueue(v230, v34, SBYTE4(v231[0]));
              KiInsertDeferredReadyList(&v224, (__int64)(v34 - 27));
            }
            v29 = v6 + 33856;
            v33 = v218;
            v32 = v221 + 1;
            v10 = 0LL;
            continue;
          }
          if ( KiCheckThreadAffinity((__int64)(v34 - 27)) )
          {
            v78 = v68;
            while ( v78 )
            {
              _BitScanReverse64(&v90, v78);
              v91 = (unsigned int)v90 + (*(unsigned __int16 *)(a2 + 136) << 6);
              v249 = v90;
              v222 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v91));
              if ( KiTryAcquirePrcbLocksForIsolationUnit(
                     v222,
                     (*(_DWORD *)(v50 + 120) >> 1) & 1,
                     (unsigned __int64 *)&v234) )
              {
                if ( (unsigned int)KiIsIsolationUnitIdleByHandle(&v234) )
                {
                  if ( !*(_QWORD *)(v50 + 104)
                    || !KiIsThreadConstrainedBySchedulingGroup((_KTHREAD *)(v34 - 27))
                    || KiShouldPreemptionBeDeferred(v92)
                    || !KiCheckForMaxOverQuotaScb(v93) )
                  {
                    v31 = (_QWORD **)v34[1];
                    LOBYTE(v30) = BYTE4(v231[0]);
                    v231[1] = v31;
                    KiRemoveThreadFromReadyQueue(v230, v34, SBYTE4(v231[0]));
                    StaticRescheduleContext = a1->StaticRescheduleContext;
                    memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
                    KiStartRescheduleContext(StaticRescheduleContext, &v234, 0LL);
                    KiScheduleThreadToRescheduleContext(
                      &StaticRescheduleContext->ProcessorCount,
                      v50,
                      v222,
                      0,
                      (__int64 *)&v224);
                    v96 = 0;
                    v97 = 0;
                    v98 = 0;
                    if ( (WORD2(xmmword_140FC7B50) & 0x400) != 0 )
                    {
                      v97 = 2;
                    }
                    if ( StaticRescheduleContext->ProcessorCount )
                    {
                      v99 = v97;
                      v100 = 0;
                      do
                      {
                        v100 |= KiCommitRescheduleContextEntry(
                                  (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                                        + 32 * v98
                                                                        + 8 * v98),
                                  a1,
                                  v99,
                                  &v224);
                        ++v98;
                      }
                      while ( v98 < StaticRescheduleContext->ProcessorCount );
                      v6 = a5;
                      v96 = v100;
                    }
                    if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
                    {
                      CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
                      v102 = CoreControlBlock->ScanStartIndex + 1;
                      CoreControlBlock->ScanStartIndex = v102;
                      if ( v102 >= CoreControlBlock->ProcessorCount )
                      {
                        CoreControlBlock->ScanStartIndex = 0;
                      }
                    }
                    v10 = 0LL;
                    v103 = 0LL;
                    v104 = v234 & 0xFFFFFFFFFFFFFFFEuLL;
                    v105 = 0;
                    v262 = v234 & 0xFFFFFFFFFFFFFFFEuLL;
                    if ( (v234 & 1) == 0 )
                    {
                      v103 = &v262;
                      v105 = 1;
                      goto LABEL_156;
                    }
                    if ( (v234 & 1) == 1 )
                    {
                      v103 = (unsigned __int64 *)(*(_QWORD *)(v104 + 36440) + 8LL);
                      v105 = **(unsigned __int8 **)(v104 + 36440);
                    }
                    if ( v105 )
                    {
                      do
                      {
LABEL_156:
                        _InterlockedAnd64((volatile signed __int64 *)(v103[--v105] + 48), 0LL);
                      }
                      while ( v105 );
                      v31 = (_QWORD **)v231[1];
                      LOBYTE(v30) = BYTE4(v231[0]);
                    }
                    v234 = 0LL;
                    if ( !v96 || !StaticRescheduleContext->ProcessorCount )
                    {
                      v33 = v218;
                      v29 = v6 + 33856;
                      v32 = v221;
                      goto LABEL_52;
                    }
                    while ( 2 )
                    {
                      v106 = (char *)StaticRescheduleContext + 40 * (unsigned int)v10;
                      v107 = v106[51];
                      v108 = (struct _KPRCB *)*((_QWORD *)v106 + 2);
                      if ( (v107 & 0x10) != 0 )
                      {
                        TargetType = a1->DeferredDispatchInterrupts.TargetType;
                        if ( !TargetType )
                        {
LABEL_164:
                          a1->DeferredDispatchInterrupts.TargetType = 1;
                          a1->DeferredDispatchInterrupts.SingleTargetIndex = v108->Number;
                          goto LABEL_165;
                        }
                        if ( TargetType == 1 )
                        {
                          SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                          if ( SingleTargetIndex == v108->Number )
                          {
                            goto LABEL_165;
                          }
LABEL_180:
                          a1->DeferredDispatchInterrupts.TargetType = 2;
                          KeAddProcessorAffinityEx(
                            &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
                            SingleTargetIndex);
                        }
LABEL_181:
                        KeAddGroupAffinityEx(
                          &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
                          v108->Group,
                          v108->GroupSetMember);
                        goto LABEL_165;
                      }
                      if ( (v107 & 8) == 0 || !v108->IdleHalt )
                      {
                        goto LABEL_165;
                      }
                      v109 = a1->DeferredDispatchInterrupts.TargetType;
                      if ( !v109 )
                      {
                        goto LABEL_164;
                      }
                      if ( v109 != 1 )
                      {
                        goto LABEL_181;
                      }
                      SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                      if ( SingleTargetIndex != v108->Number )
                      {
                        goto LABEL_180;
                      }
LABEL_165:
                      if ( (v106[51] & 2) != 0 )
                      {
                        EtwTraceScheduleThread(*((_QWORD *)v106 + 5), v108, 0LL);
                      }
                      if ( (v106[51] & 4) != 0 )
                      {
                        SchedulerAssist = (int *)v108->SchedulerAssist;
                        if ( SchedulerAssist )
                        {
                          if ( a1->SchedulerAssist && a1 != v108 )
                          {
                            v113 = *SchedulerAssist;
                            v114 = *SchedulerAssist;
                            p_SchedulerAssist = &a1->SchedulerAssist;
                            v116 = v114 & 0x40000;
                            if ( v116 )
                            {
                              p_SchedulerAssist = &a1->SchedulerAssist;
                            }
                            if ( (v113 & 0x100000) != 0
                              || (p_SchedulerAssist = &a1->SchedulerAssist, v116) && (unsigned __int8)v113 < v106[52] )
                            {
                              v117 = HvlpVirtualProcessorsIdentityMapped == 0;
                              v118 = *p_SchedulerAssist;
                              *((_DWORD *)*p_SchedulerAssist + 3) = 2;
                              Number = v108->Number;
                              v223 = v108->Number;
                              if ( v117 )
                              {
                                LODWORD(Number) = (unsigned __int8)byte_140FCE261[2 * Number] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                                v223 = Number;
                              }
                              v118[2] = Number;
                              if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
                              {
                                EtwTraceXSchedulerPriorityKickSend(v108->Number, 2);
                                LODWORD(Number) = v223;
                              }
                              __writemsr(0x400000C2u, (unsigned int)Number);
                            }
                          }
                        }
                      }
                      if ( (v106[51] & 1) != 0 )
                      {
                        _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)v106 + 5) + 868LL));
                      }
                      LODWORD(v10) = v10 + 1;
                      if ( (unsigned int)v10 < StaticRescheduleContext->ProcessorCount )
                      {
                        continue;
                      }
                      break;
                    }
                    v6 = a5;
                    v31 = (_QWORD **)v231[1];
                    LOBYTE(v30) = BYTE4(v231[0]);
LABEL_173:
                    v32 = v221;
                    v29 = v6 + 33856;
                    v33 = v218;
                    v10 = 0LL;
                    goto LABEL_52;
                  }
                  v162 = *(_QWORD *)(v94 + 200);
                  v68 = v229;
                }
                else
                {
                  v162 = *(_QWORD *)(v222 + 200);
                }
                v163 = ~v162;
                v68 &= v163;
                v78 &= v163;
                v229 = v68;
                KiReleasePrcbLocksForIsolationUnit(&v234);
              }
              else
              {
                v78 &= ~*(_QWORD *)(v222 + 200);
              }
            }
            if ( !v68 )
            {
              v29 = v6 + 33856;
              v31 = (_QWORD **)v231[1];
              v32 = v221 + 1;
              LOBYTE(v30) = BYTE4(v231[0]);
              v10 = 0LL;
              v33 = v218;
              ++v221;
              goto LABEL_52;
            }
            _BitScanReverse64(&v79, v68);
            v80 = (unsigned int)v79 + (*(unsigned __int16 *)(a2 + 136) << 6);
            v250 = v79;
            v81 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v80));
            if ( (*(_DWORD *)(v50 + 120) & 2) != 0 )
            {
              v82 = *(_QWORD *)(v81 + 36448) | v218;
            }
            else
            {
              v82 = *(_QWORD *)(v81 + 200) | v218;
            }
            v83 = v34;
          }
          else
          {
            _BitScanReverse64(&v156, v68);
            v157 = (unsigned int)v156 + (*(unsigned __int16 *)(a2 + 136) << 6);
            v248 = v156;
            v158 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v157));
            if ( (*(_DWORD *)(v50 + 120) & 2) != 0 )
            {
              v82 = *(_QWORD *)(v158 + 36448) | v218;
            }
            else
            {
              v82 = *(_QWORD *)(v158 + 200) | v218;
            }
            v83 = v34;
          }
          v31 = (_QWORD **)v34[1];
          LOBYTE(v30) = BYTE4(v231[0]);
          v218 = v82;
          v231[1] = v31;
          KiRemoveThreadFromReadyQueue(v230, v83, SBYTE4(v231[0]));
          KiInsertDeferredReadyList(&v224, (__int64)(v34 - 27));
          goto LABEL_173;
        }
      }
      break;
    }
    v10 = 0LL;
LABEL_80:
    v226 = (unsigned __int64)v6;
    v52 = *(_QWORD *)(v6 + 33848);
    if ( (v52 & 1) != 0 )
    {
      if ( v52 == 1 )
      {
        goto LABEL_83;
      }
      v53 = v52 ^ ((v6 + 33840) | 1);
    }
    else
    {
      v53 = *(_QWORD *)(v6 + 33848);
    }
    if ( v53 )
    {
      v89 = *(unsigned __int16 *)(v53 + 32);
      *((_QWORD *)&v226 + 1) = v53 - 88;
      LODWORD(v227) = v89;
      v54 = v53 - 88 + 144;
      v228 = v54;
      if ( v89 )
      {
        _BitScanReverse(&v56, v89);
        v55 = (__int64 *)(v54 + 16LL * v56);
        v251 = v56;
        *((_QWORD *)&v227 + 1) = v55;
        BYTE4(v227) = v56;
        goto LABEL_85;
      }
      v55 = 0LL;
      *((_QWORD *)&v227 + 1) = 0LL;
LABEL_84:
      LOBYTE(v56) = BYTE4(v227);
LABEL_85:
      v235 = 0LL;
      v57 = 0;
      v267 = 0;
      v219 = 0LL;
LABEL_86:
      if ( v57 < 0x40 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( !*((_QWORD *)&v226 + 1) )
            {
              goto LABEL_14;
            }
            if ( v55 )
            {
              while ( 1 )
              {
                v58 = *v55;
                *((_QWORD *)&v227 + 1) = v58;
                if ( v58 != v54 + 16LL * (unsigned __int8)v56 )
                {
                  break;
                }
                v59 = v227 & ~(1 << v56);
                LODWORD(v227) = v59;
                if ( !v59 )
                {
                  *((_QWORD *)&v227 + 1) = 0LL;
                  BYTE4(v227) = 0;
                  goto LABEL_250;
                }
                _BitScanReverse(&v60, v59);
                LOBYTE(v56) = v60;
                v55 = (__int64 *)(v54 + 16LL * (unsigned __int8)v60);
                v252 = v60;
                BYTE4(v227) = v60;
              }
              v14 = v58 - 216;
              v15 = v49 & *(_QWORD *)(a2 + 8);
              if ( v15 )
              {
                v232 = v15 & ~v10;
                if ( v232 )
                {
                  v69 = *(_WORD **)(v14 + 576);
                  v70 = *(unsigned __int16 *)(a2 + 136);
                  if ( (unsigned __int16)v70 >= *v69 )
                  {
                    v71 = 0LL;
                  }
                  else
                  {
                    v71 = *(_QWORD *)&v69[4 * v70 + 4];
                  }
                  v72 = KiComputeThreadQos(v14);
                  v73 = *(_DWORD *)(v14 + 80);
                  v74 = 0;
                  if ( v73 <= *(_DWORD *)(v14 + 84) )
                  {
                    v73 = *(_DWORD *)(v14 + 84);
                  }
                  LOBYTE(v74) = v73 >= KiDynamicHeteroCpuPolicyExpectedCycles;
                  v75 = *(_QWORD *)(*(_QWORD *)(a2 + 192)
                                  + 24LL
                                  * (*(unsigned __int8 *)(v14 + 517)
                                   + (unsigned int)*(unsigned __int8 *)(a2 + 185) * (v74 + 2 * v72))
                                  + 16);
                  if ( (v75 & v71) != 0 )
                  {
                    v71 &= v75;
                  }
                  v76 = *(_QWORD *)(v14 + 104);
                  v77 = v71 & *(_QWORD *)(a2 + 8LL * ((*(_DWORD *)(v14 + 120) >> 1) & 1) + 16) & v232;
                  v232 = v77;
                  if ( v76 )
                  {
                    if ( KiIsThreadConstrainedBySchedulingGroup((_KTHREAD *)v14) && !KiShouldPreemptionBeDeferred(v150) )
                    {
                      v77 = KiReduceToUnderMaxQuotaSet(*(_WORD *)(v152 + 136), v77, v151);
                      v232 = v77;
                      if ( KiPerfIsoEnabled )
                      {
                        if ( KiIsThreadRankBiased(v14, a1) )
                        {
                          KiFindRankBiasedIdleSmtSet(a2, &v232);
                          v77 = v232;
                        }
                      }
                    }
                  }
                  if ( v77 )
                  {
                    if ( KiCheckThreadAffinity(v14) )
                    {
                      v85 = v77;
                      while ( v85 )
                      {
                        _BitScanReverse64(&v120, v85);
                        v121 = (unsigned int)v120 + (*(unsigned __int16 *)(v84 + 136) << 6);
                        v255 = v120;
                        v122 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v121));
                        if ( KiTryAcquirePrcbLocksForIsolationUnit(
                               v122,
                               (*(_DWORD *)(v14 + 120) >> 1) & 1,
                               (unsigned __int64 *)&v235) )
                        {
                          if ( (unsigned int)KiIsIsolationUnitIdleByHandle(&v235) )
                          {
                            if ( !*(_QWORD *)(v14 + 104)
                              || !KiIsThreadConstrainedBySchedulingGroup((_KTHREAD *)v14)
                              || KiShouldPreemptionBeDeferred(v123)
                              || !KiCheckForMaxOverQuotaScb(v124) )
                            {
                              KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v226, v14);
                              v125 = a1->StaticRescheduleContext;
                              memset_0(v125, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
                              KiStartRescheduleContext(v125, &v235, 0LL);
                              KiScheduleThreadToRescheduleContext(&v125->ProcessorCount, v14, v122, 0, (__int64 *)&v224);
                              v126 = 0;
                              v127 = 0;
                              v128 = 0;
                              if ( (WORD2(xmmword_140FC7B50) & 0x400) != 0 )
                              {
                                v127 = 2;
                              }
                              if ( v125->ProcessorCount )
                              {
                                do
                                {
                                  v126 |= KiCommitRescheduleContextEntry(
                                            (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v125->ProcessorEntries
                                                                                  + 32 * v128
                                                                                  + 8 * v128),
                                            a1,
                                            v127,
                                            &v224);
                                  ++v128;
                                }
                                while ( v128 < v125->ProcessorCount );
                              }
                              if ( v125->IsolationWidth == KiIsolationWidthCore )
                              {
                                v129 = v125->ProcessorEntries[0].Prcb->CoreControlBlock;
                                v130 = v129->ScanStartIndex + 1;
                                v129->ScanStartIndex = v130;
                                if ( v130 >= v129->ProcessorCount )
                                {
                                  v129->ScanStartIndex = 0;
                                }
                              }
                              v131 = 0LL;
                              v132 = 0;
                              v133 = v235 & 0xFFFFFFFFFFFFFFFEuLL;
                              v263 = v235 & 0xFFFFFFFFFFFFFFFEuLL;
                              if ( (v235 & 1) == 0 )
                              {
                                v131 = &v263;
                                v132 = 1;
                                goto LABEL_209;
                              }
                              if ( (v235 & 1) == 1 )
                              {
                                v131 = (unsigned __int64 *)(*(_QWORD *)(v133 + 36440) + 8LL);
                                v132 = **(unsigned __int8 **)(v133 + 36440);
                              }
                              while ( v132 )
                              {
LABEL_209:
                                _InterlockedAnd64((volatile signed __int64 *)(v131[--v132] + 48), 0LL);
                              }
                              v235 = 0LL;
                              if ( v126 )
                              {
                                v134 = 0;
                                if ( v125->ProcessorCount )
                                {
                                  while ( 2 )
                                  {
                                    v135 = v125->ProcessorEntries[v134].___u6[0];
                                    Prcb = v125->ProcessorEntries[v134].Prcb;
                                    v137 = (char *)v125 + 40 * v134;
                                    if ( (v135 & 0x10) != 0 || (v135 & 8) != 0 && Prcb->IdleHalt )
                                    {
                                      v138 = a1->DeferredDispatchInterrupts.TargetType;
                                      if ( !v138 )
                                      {
                                        a1->DeferredDispatchInterrupts.TargetType = 1;
                                        a1->DeferredDispatchInterrupts.SingleTargetIndex = Prcb->Number;
                                        goto LABEL_217;
                                      }
                                      if ( v138 == 1 )
                                      {
                                        v140 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                                        if ( v140 != Prcb->Number )
                                        {
                                          p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                                          a1->DeferredDispatchInterrupts.TargetType = 2;
                                          KeAddProcessorAffinityEx(
                                            &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
                                            v140);
                                          goto LABEL_228;
                                        }
                                      }
                                      else
                                      {
                                        p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
LABEL_228:
                                        KeAddGroupAffinityEx(
                                          &p_MultipleTargetAffinity->Count,
                                          Prcb->Group,
                                          Prcb->GroupSetMember);
                                      }
                                    }
LABEL_217:
                                    if ( (v137[51] & 2) != 0 )
                                    {
                                      EtwTraceScheduleThread(*((_QWORD *)v137 + 5), Prcb, 0LL);
                                    }
                                    if ( (v137[51] & 4) != 0 )
                                    {
                                      v139 = (int *)Prcb->SchedulerAssist;
                                      if ( v139 )
                                      {
                                        if ( a1->SchedulerAssist && a1 != Prcb )
                                        {
                                          v142 = *v139;
                                          v143 = *v139;
                                          v144 = &a1->SchedulerAssist;
                                          v145 = v143 & 0x40000;
                                          if ( v145 )
                                          {
                                            v144 = &a1->SchedulerAssist;
                                          }
                                          if ( (v142 & 0x100000) != 0
                                            || (v144 = &a1->SchedulerAssist, v145) && (unsigned __int8)v142 < v137[52] )
                                          {
                                            v117 = HvlpVirtualProcessorsIdentityMapped == 0;
                                            v146 = *v144;
                                            *((_DWORD *)*v144 + 3) = 2;
                                            v147 = Prcb->Number;
                                            if ( v117 )
                                            {
                                              LODWORD(v147) = (unsigned __int8)byte_140FCE261[2 * (unsigned int)v147] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v147] << 6);
                                            }
                                            v146[2] = v147;
                                            if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
                                            {
                                              EtwTraceXSchedulerPriorityKickSend(Prcb->Number, 2);
                                            }
                                            __writemsr(0x400000C2u, (unsigned int)v147);
                                          }
                                        }
                                      }
                                    }
                                    if ( (v137[51] & 1) != 0 )
                                    {
                                      _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)v137 + 5) + 868LL));
                                    }
                                    if ( ++v134 >= v125->ProcessorCount )
                                    {
                                      break;
                                    }
                                    continue;
                                  }
                                }
                              }
                              v10 = v219;
                              v57 = v267;
                              goto LABEL_116;
                            }
                            v77 = v232;
                          }
                          v217 = ~*(_QWORD *)(v122 + 200);
                          v77 &= v217;
                          v85 &= v217;
                          v232 = v77;
                          KiReleasePrcbLocksForIsolationUnit(&v235);
                          v84 = a2;
                        }
                        else
                        {
                          v84 = a2;
                          v85 &= ~*(_QWORD *)(v122 + 200);
                        }
                      }
                      if ( !v77 )
                      {
                        v57 = v267 + 1;
                        goto LABEL_115;
                      }
                      _BitScanReverse64(&v86, v77);
                      v87 = (unsigned int)v86 + (*(unsigned __int16 *)(v84 + 136) << 6);
                      v256 = v86;
                      v88 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v87));
                      if ( (*(_DWORD *)(v14 + 120) & 2) != 0 )
                      {
                        v10 |= *(_QWORD *)(v88 + 36448);
                      }
                      else
                      {
                        v10 |= *(_QWORD *)(v88 + 200);
                      }
                      v219 = v10;
                      KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v226, v14);
                      KiInsertDeferredReadyList(&v224, v14);
                      v57 = v267;
                    }
                    else
                    {
                      _BitScanReverse64(&v159, v77);
                      v160 = (unsigned int)v159 + (*(unsigned __int16 *)(v84 + 136) << 6);
                      v254 = v159;
                      v161 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v160));
                      if ( (*(_DWORD *)(v14 + 120) & 2) != 0 )
                      {
                        v10 |= *(_QWORD *)(v161 + 36448);
                      }
                      else
                      {
                        v10 |= *(_QWORD *)(v161 + 200);
                      }
                      v219 = v10;
                      KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v226, v14);
                      KiInsertDeferredReadyList(&v224, v14);
                    }
                  }
                  else
                  {
                    if ( *(_QWORD *)(v14 + 568) != KiCpuSetSequence && (*(_DWORD *)(v14 + 116) & 8) == 0 )
                    {
                      KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v226, v14);
                      KiInsertDeferredReadyList(&v224, v14);
                    }
                    ++v57;
LABEL_115:
                    v267 = v57;
                  }
LABEL_116:
                  LOBYTE(v56) = BYTE4(v227);
                  v55 = (__int64 *)*((_QWORD *)&v227 + 1);
                  v54 = v228;
                  v49 = a3;
                  goto LABEL_86;
                }
              }
              goto LABEL_14;
            }
LABEL_250:
            ScbForScbReadyQueueEnumerator = KiDetermineNextScbForScbReadyQueueEnumerator(*((_QWORD **)&v226 + 1));
            v154 = ScbForScbReadyQueueEnumerator;
            if ( ScbForScbReadyQueueEnumerator )
            {
              break;
            }
LABEL_253:
            *((_QWORD *)&v226 + 1) = v154;
          }
          v54 = ScbForScbReadyQueueEnumerator + 144;
          v155 = *(unsigned __int16 *)(ScbForScbReadyQueueEnumerator + 120);
          LODWORD(v227) = v155;
          v228 = v54;
          if ( v155 )
          {
            _BitScanReverse(&v155, v155);
            LOBYTE(v56) = v155;
            v55 = (__int64 *)(v54 + 16LL * v155);
            v253 = v155;
            *((_QWORD *)&v227 + 1) = v55;
            BYTE4(v227) = v155;
            goto LABEL_253;
          }
          LOBYTE(v56) = 32;
          *((_QWORD *)&v227 + 1) = 0LL;
          BYTE4(v227) = 32;
          v55 = 0LL;
          *((_QWORD *)&v226 + 1) = v154;
        }
      }
LABEL_14:
      if ( !v238 )
      {
        goto LABEL_20;
      }
      v16 = 0LL;
      v17 = v238 & 0xFFFFFFFFFFFFFFFEuLL;
      v18 = 0;
      v264 = v238 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v238 & 1) != 0 )
      {
        if ( (v238 & 1) == 1 )
        {
          v16 = (unsigned __int64 *)(*(_QWORD *)(v17 + 36440) + 8LL);
          v18 = **(unsigned __int8 **)(v17 + 36440);
        }
        if ( !v18 )
        {
          goto LABEL_20;
        }
      }
      else
      {
        v16 = &v264;
        v18 = 1;
      }
      do
      {
        _InterlockedAnd64((volatile signed __int64 *)(v16[--v18] + 48), 0LL);
      }
      while ( v18 );
LABEL_20:
      v19 = a1->DeferredDispatchInterrupts.TargetType;
      if ( v19 )
      {
        Level = a1->DeferredDispatchInterrupts.Level;
        if ( v19 == 1 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v38 = 31;
          v244 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
          v243 = 6LL;
          ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
          v245 = 0LL;
          if ( Level != 1 )
          {
            v38 = 47;
          }
          HalpInterruptSendIpi(&v243, v38);
        }
        else
        {
          KiSendSoftwareInterruptAffinity(&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, Level);
        }
        if ( a1->DeferredDispatchInterrupts.TargetType == 2 )
        {
          *(_QWORD *)&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = 2097153LL;
          memset_0(
            &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8,
            0,
            sizeof(a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8));
        }
        a1->DeferredDispatchInterrupts.TargetType = 0;
        a1->DeferredDispatchInterrupts.SingleTargetIndex = 0xFFFF;
      }
      if ( v224.Next )
      {
        KiReadyDeferredReadyList(a1, &v224);
      }
      return;
    }
LABEL_83:
    v54 = v228;
    v55 = (__int64 *)*((_QWORD *)&v227 + 1);
    goto LABEL_84;
  }
  v242 = 0LL;
  v225.Next = 0LL;
  v21 = *(_DWORD *)(a6 + 8);
  v239 = 0LL;
  v241 = 0LL;
  if ( (v21 & 0xFFFFFFFE) != 0 )
  {
    *((_QWORD *)&v239 + 1) = a6;
    *(_QWORD *)&v239 = 0LL;
    v188 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a6, (__int64)&v239);
    if ( v188 )
    {
      KxWaitForLockOwnerShip((__int64)&v239, v188);
    }
    v189 = *(_DWORD *)(a6 + 8);
    v240 = a6;
    v190 = v189 & 0xFFFFFFFE;
    LODWORD(v241) = v190;
    v242 = a6 + 64;
    if ( v190 )
    {
      _BitScanReverse(&v190, v190);
      v257 = v190;
      *((_QWORD *)&v241 + 1) = a6 + 64 + 16LL * v190;
      BYTE4(v241) = v190;
    }
    else
    {
      BYTE4(v241) = 32;
      *((_QWORD *)&v241 + 1) = 0LL;
    }
    v237 = 0LL;
    v176 = 0;
    v268 = 0;
    v167 = 0LL;
    v220 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_325:
          if ( v176 >= 0x40
            || (v236 = 0LL, (int)KiAdvanceReadyListEnumerator((__int64)&v241, &v236) < 0)
            || (v191 = a3 & *(_QWORD *)(v8 + 8)) == 0
            || (v233 = v191 & ~v167) == 0 )
          {
            _m_prefetchw(&v239);
            v192 = v239;
            if ( !(_QWORD)v239 )
            {
              if ( (__int128 *)_InterlockedCompareExchange64(
                                 *((volatile signed __int64 **)&v239 + 1),
                                 0LL,
                                 (signed __int64)&v239) == &v239 )
              {
                goto LABEL_29;
              }
              v192 = KxWaitForLockChainValid((__int64 *)&v239);
            }
            *(_QWORD *)&v239 = 0LL;
            v193 = BYTE8(v239);
            if ( ((v193 ^ (unsigned __int8)_InterlockedExchange64(
                                             (volatile __int64 *)(v192 + 8),
                                             *((__int64 *)&v239 + 1))) & 4) != 0 )
            {
              KeWakeAddressAll(v192 + 8);
            }
            goto LABEL_29;
          }
          v194 = v236;
          v195 = *(unsigned __int16 *)(v8 + 136);
          Affinity = v236->Affinity;
          if ( (unsigned __int16)v195 >= Affinity->Count )
          {
            v197 = 0LL;
          }
          else
          {
            v197 = Affinity->Bitmap[v195];
          }
          v198 = KiComputeThreadQos((__int64)v236);
          CurrentRunTime = v194->CurrentRunTime;
          v200 = 0;
          if ( CurrentRunTime <= v194->ExpectedRunTime )
          {
            CurrentRunTime = v194->ExpectedRunTime;
          }
          LOBYTE(v200) = CurrentRunTime >= KiDynamicHeteroCpuPolicyExpectedCycles;
          v201 = *(_QWORD *)(v8 + 192)
               + 24LL * (v194->HardwareFeedbackClass + (unsigned int)*(unsigned __int8 *)(v8 + 185) * (v200 + 2 * v198));
          if ( (v197 & *(_QWORD *)(v201 + 16)) != 0 )
          {
            v197 &= *(_QWORD *)(v201 + 16);
          }
          v202 = v197 & *(_QWORD *)(v8 + 8LL * ((*((_DWORD *)&v236->0 + 1) >> 1) & 1) + 16);
          v171 = v236;
          v203 = v202 & v233;
          v233 &= v202;
          if ( v236->SchedulingGroup )
          {
            if ( KiIsThreadConstrainedBySchedulingGroup(v236) && !KiShouldPreemptionBeDeferred(v211) )
            {
              v203 = KiReduceToUnderMaxQuotaSet(*(_WORD *)(v8 + 136), v203, v212);
              v233 = v203;
              if ( KiPerfIsoEnabled )
              {
                if ( KiIsThreadRankBiased((__int64)v171, a1) )
                {
                  KiFindRankBiasedIdleSmtSet(v8, &v233);
                  v203 = v233;
                }
              }
            }
          }
          v204 = KiCheckThreadAffinity((__int64)v171);
          if ( v203 )
          {
            break;
          }
          if ( !v204 )
          {
            *((_QWORD *)&v241 + 1) = *(_QWORD *)(*((_QWORD *)&v241 + 1) + 8LL);
            KiRemoveThreadFromSharedReadyQueue(v240, (__int64)v171, SBYTE4(v241));
            KiInsertDeferredReadyList(&v225, (__int64)v171);
          }
          v268 = ++v176;
        }
        if ( v204 )
        {
          break;
        }
        _BitScanReverse64(&v213, v203);
        v214 = (unsigned int)v213 + (*(unsigned __int16 *)(v8 + 136) << 6);
        v258 = v213;
        v215 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v214));
        if ( (*((_DWORD *)&v171->0 + 1) & 2) != 0 )
        {
          v167 |= *(_QWORD *)(v215 + 36448);
        }
        else
        {
          v167 |= *(_QWORD *)(v215 + 200);
        }
        v220 = v167;
        *((_QWORD *)&v241 + 1) = *(_QWORD *)(*((_QWORD *)&v241 + 1) + 8LL);
        KiRemoveThreadFromSharedReadyQueue(v240, (__int64)v171, SBYTE4(v241));
        KiInsertDeferredReadyList(&v225, (__int64)v171);
        v236 = 0LL;
      }
      v205 = v203;
      v206 = (_DWORD *)&v171->0 + 1;
      p_SchedulingGroup = &v171->SchedulingGroup;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !v205 )
          {
            v8 = a2;
            v167 = v220;
            if ( v203 )
            {
              _BitScanReverse64(&v208, v203);
              v209 = (unsigned int)v208 + (*(unsigned __int16 *)(a2 + 136) << 6);
              v260 = v208;
              v210 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v209));
              if ( (*((_DWORD *)&v171->0 + 1) & 2) != 0 )
              {
                v167 = *(_QWORD *)(v210 + 36448) | v220;
              }
              else
              {
                v167 = *(_QWORD *)(v210 + 200) | v220;
              }
              v220 = v167;
              KiRemoveCurrentThreadSharedReadyQueueEnumerator((__int64)&v240, (__int64)v171);
              KiInsertDeferredReadyList(&v225, (__int64)v171);
              v176 = v268;
            }
            else
            {
              v176 = ++v268;
            }
            goto LABEL_325;
          }
          _BitScanReverse64(&v168, v205);
          v169 = (unsigned int)v168 + (*(unsigned __int16 *)(a2 + 136) << 6);
          v259 = v168;
          v170 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v169));
          if ( KiTryAcquirePrcbLocksForIsolationUnit(v170, (*v206 >> 1) & 1, (unsigned __int64 *)&v237) )
          {
            break;
          }
          v205 &= ~*(_QWORD *)(v170 + 200);
        }
        if ( (unsigned int)KiIsIsolationUnitIdleByHandle(&v237) )
        {
          break;
        }
LABEL_365:
        v216 = ~*(_QWORD *)(v170 + 200);
        v203 &= v216;
        v205 &= v216;
        v233 = v203;
        KiReleasePrcbLocksForIsolationUnit(&v237);
      }
      v171 = v236;
      if ( *p_SchedulingGroup )
      {
        if ( KiIsThreadConstrainedBySchedulingGroup(v236)
          && !KiShouldPreemptionBeDeferred(v172)
          && KiCheckForMaxOverQuotaScb(v173) )
        {
          break;
        }
      }
      *((_QWORD *)&v241 + 1) = *(_QWORD *)(*((_QWORD *)&v241 + 1) + 8LL);
      KiRemoveThreadFromSharedReadyQueue(v240, (__int64)v171, SBYTE4(v241));
      v174 = a1->StaticRescheduleContext;
      memset_0(v174, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
      KiStartRescheduleContext(v174, &v237, 0LL);
      KiScheduleThreadToRescheduleContext(&v174->ProcessorCount, (__int64)v171, v170, 0, (__int64 *)&v225);
      v175 = KiCommitRescheduleContext(&v174->ProcessorCount, a1, 0, &v225);
      KiReleasePrcbLocksForIsolationUnit(&v237);
      v167 = v220;
      v176 = v268;
      if ( v175 )
      {
        v166 = 0LL;
        if ( v174->ProcessorCount )
        {
          while ( 1 )
          {
            v177 = v174->ProcessorEntries[v166].___u6[0];
            v178 = (char *)v174 + 40 * v166;
            v179 = (struct _KPRCB *)*((_QWORD *)v178 + 2);
            if ( (v177 & 0x10) == 0 && ((v177 & 8) == 0 || !v179->IdleHalt) )
            {
              goto LABEL_284;
            }
            v164 = a1->DeferredDispatchInterrupts.TargetType;
            if ( v164 )
            {
              if ( v164 != 1 )
              {
                v181 = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                goto LABEL_308;
              }
              v180 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
              if ( v180 != v179->Number )
              {
                v181 = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                a1->DeferredDispatchInterrupts.TargetType = 2;
                KeAddProcessorAffinityEx(&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, v180);
LABEL_308:
                KeAddGroupAffinityEx(&v181->Count, v179->Group, v179->GroupSetMember);
              }
            }
            else
            {
              a1->DeferredDispatchInterrupts.TargetType = 1;
              a1->DeferredDispatchInterrupts.SingleTargetIndex = v179->Number;
            }
LABEL_284:
            if ( (v178[51] & 2) != 0 )
            {
              EtwTraceScheduleThread(*((_QWORD *)v178 + 5), v179, 0LL);
            }
            if ( (v178[51] & 4) != 0 )
            {
              v165 = (int *)v179->SchedulerAssist;
              if ( v165 )
              {
                if ( a1->SchedulerAssist && a1 != v179 )
                {
                  v182 = *v165;
                  v183 = *v165;
                  v184 = &a1->SchedulerAssist;
                  v185 = v183 & 0x40000;
                  if ( v185 )
                  {
                    v184 = &a1->SchedulerAssist;
                  }
                  if ( (v182 & 0x100000) != 0 || (v184 = &a1->SchedulerAssist, v185) && (unsigned __int8)v182 < v178[52] )
                  {
                    v117 = HvlpVirtualProcessorsIdentityMapped == 0;
                    v186 = *v184;
                    *((_DWORD *)*v184 + 3) = 2;
                    v187 = v179->Number;
                    if ( v117 )
                    {
                      LODWORD(v187) = (unsigned __int8)byte_140FCE261[2 * (unsigned int)v187] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v187] << 6);
                    }
                    v186[2] = v187;
                    if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
                    {
                      EtwTraceXSchedulerPriorityKickSend(v179->Number, 2);
                    }
                    __writemsr(0x400000C2u, (unsigned int)v187);
                  }
                }
              }
            }
            if ( (v178[51] & 1) != 0 )
            {
              _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)v178 + 5) + 868LL));
            }
            v166 = (unsigned int)(v166 + 1);
            if ( (unsigned int)v166 >= v174->ProcessorCount )
            {
              v167 = v220;
              break;
            }
          }
        }
      }
      v8 = a2;
    }
    v203 = v233;
    goto LABEL_365;
  }
LABEL_29:
  p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
  v23 = 31;
  v24 = a1->DeferredDispatchInterrupts.TargetType;
  if ( v24 )
  {
    if ( v24 == 1 )
    {
      v39 = KeGetCurrentPrcb();
      v40 = 31;
      v41 = p_DeferredDispatchInterrupts->Level;
      v244 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
      ++v39->SynchCounters.IpiSendSoftwareInterruptCount;
      v243 = 6LL;
      v245 = 0LL;
      if ( v41 != 1 )
      {
        v40 = 47;
      }
      HalpInterruptSendIpi(&v243, v40);
    }
    else
    {
      KiSendSoftwareInterruptAffinity(
        &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
        p_DeferredDispatchInterrupts->Level);
    }
    if ( a1->DeferredDispatchInterrupts.TargetType == 2 )
    {
      *(_QWORD *)&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = 2097153LL;
      memset_0(
        &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8,
        0,
        sizeof(a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8));
    }
    a1->DeferredDispatchInterrupts.TargetType = 0;
    a1->DeferredDispatchInterrupts.SingleTargetIndex = 0xFFFF;
    p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
  }
  Next = v225.Next;
  if ( v225.Next )
  {
    v26 = 0;
    v225.Next = v225.Next->Next;
    do
    {
      KiDeferredReadySingleThread(a1, (__int64)&Next[-27], (__int64 *)&v225, 0LL);
      Next = v225.Next;
      ++v26;
      if ( v225.Next )
      {
        v225.Next = v225.Next->Next;
      }
      if ( (v26 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
      }
    }
    while ( Next );
    v27 = a1->DeferredDispatchInterrupts.TargetType;
    if ( v27 )
    {
      if ( v27 == 1 )
      {
        v42 = KeGetCurrentPrcb();
        v43 = a1->DeferredDispatchInterrupts.Level;
        v244 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        ++v42->SynchCounters.IpiSendSoftwareInterruptCount;
        v243 = 6LL;
        v245 = 0LL;
        if ( v43 != 1 )
        {
          v23 = 47;
        }
        HalpInterruptSendIpi(&v243, v23);
      }
      else
      {
        KiSendSoftwareInterruptAffinity(
          &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
          a1->DeferredDispatchInterrupts.Level);
      }
      if ( a1->DeferredDispatchInterrupts.TargetType == 2 )
      {
        *(_QWORD *)&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = 2097153LL;
        memset_0(
          &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8,
          0,
          sizeof(a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8));
      }
      a1->DeferredDispatchInterrupts.TargetType = 0;
      a1->DeferredDispatchInterrupts.SingleTargetIndex = 0xFFFF;
    }
  }
}
