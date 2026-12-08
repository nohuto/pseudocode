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
 *     KeYieldProcessorEx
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
  __int64 v8; // rbx
  __int64 v11; // r15
  __int64 v12; // rbx
  int v13; // eax
  unsigned int v14; // esi
  __int64 v15; // rdi
  __int64 v16; // rcx
  unsigned __int64 *v17; // r8
  unsigned __int64 v18; // rcx
  int v19; // edx
  unsigned __int8 v20; // al
  char Level; // dl
  char v22; // r15
  int v23; // eax
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // rbx
  unsigned int v25; // edi
  unsigned __int8 v26; // al
  struct _SINGLE_LIST_ENTRY *Next; // rsi
  unsigned __int8 v28; // al
  unsigned int v29; // eax
  __int64 v30; // rdx
  unsigned int v31; // r14d
  _QWORD **v32; // rsi
  unsigned int v33; // eax
  __int64 v34; // r8
  _QWORD *v35; // r13
  unsigned int v36; // ecx
  unsigned int v37; // eax
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v39; // edi
  struct _KPRCB *v40; // rax
  unsigned int v41; // edx
  char v42; // r8
  struct _KPRCB *v43; // rax
  unsigned __int8 v44; // r8
  char GroupIndex; // cl
  unsigned __int64 v46; // rax
  int v47; // edx
  __int64 v48; // rcx
  unsigned __int64 v49; // rsi
  __int64 v50; // rsi
  __int64 v51; // r15
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // r11
  __int64 *v56; // r9
  unsigned int v57; // r10d
  unsigned int v58; // r13d
  __int64 v59; // rdi
  unsigned int v60; // ecx
  unsigned int v61; // eax
  _WORD *v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rsi
  int v65; // eax
  unsigned int v66; // r8d
  __int64 v67; // rcx
  __int64 v68; // r8
  unsigned __int64 v69; // rsi
  _WORD *v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rsi
  int v73; // eax
  unsigned int v74; // r8d
  int v75; // edx
  __int64 v76; // rcx
  __int64 v77; // r8
  unsigned __int64 v78; // rsi
  unsigned __int64 v79; // r14
  unsigned __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rax
  _QWORD *v84; // rdx
  __int64 v85; // r9
  unsigned __int64 v86; // r14
  unsigned __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rcx
  unsigned int v90; // ecx
  unsigned __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rcx
  struct _KSCB *v94; // r8
  __int64 v95; // rdx
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r13
  char v97; // r10
  char v98; // al
  unsigned int v99; // r15d
  char v100; // di
  char v101; // bl
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v103; // al
  unsigned __int64 *v104; // r8
  unsigned __int64 v105; // r9
  int v106; // edx
  char *v107; // rsi
  char v108; // al
  struct _KPRCB *v109; // r14
  unsigned __int8 v110; // al
  int *SchedulerAssist; // rax
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // edx
  int v114; // r8d
  int v115; // r9d
  void **p_SchedulerAssist; // rax
  int v117; // r9d
  bool v118; // zf
  _DWORD *v119; // rdx
  __int64 Number; // rcx
  unsigned __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // r13
  __int64 v124; // rcx
  struct _KSCB *v125; // rdx
  _KI_RESCHEDULE_CONTEXT *v126; // r15
  char v127; // r14
  char v128; // si
  unsigned int v129; // edi
  _KCORE_CONTROL_BLOCK *v130; // rcx
  unsigned __int8 v131; // al
  unsigned __int64 *v132; // r8
  int v133; // edx
  unsigned __int64 v134; // r9
  unsigned int v135; // r14d
  char v136; // al
  struct _KPRCB *Prcb; // rsi
  char *v138; // rdi
  unsigned __int8 v139; // al
  int *v140; // rax
  unsigned int v141; // edx
  _KAFFINITY_EX *p_MultipleTargetAffinity; // r13
  int v143; // r8d
  int v144; // r9d
  void **v145; // rax
  int v146; // r9d
  _DWORD *v147; // rcx
  __int64 v148; // r13
  __int64 v149; // rcx
  __int64 v150; // r8
  __int64 v151; // rcx
  __int64 v152; // r8
  __int64 v153; // r9
  __int64 ScbForScbReadyQueueEnumerator; // rax
  __int64 v155; // rcx
  unsigned int v156; // eax
  unsigned __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // rcx
  unsigned __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // rcx
  __int64 v163; // rax
  __int64 v164; // rax
  unsigned __int8 v165; // al
  int *v166; // rax
  __int64 v167; // rsi
  unsigned int v168; // r14d
  __int64 v169; // r13
  unsigned __int64 v170; // rdx
  __int64 v171; // rcx
  __int64 v172; // r13
  struct _KTHREAD *v173; // rbx
  __int64 v174; // rcx
  struct _KSCB *v175; // rdx
  _KI_RESCHEDULE_CONTEXT *v176; // r15
  char v177; // bl
  __int64 v178; // rsi
  char v179; // al
  char *v180; // rbx
  struct _KPRCB *v181; // rdi
  unsigned int v182; // edx
  _KAFFINITY_EX *v183; // r13
  int v184; // r8d
  int v185; // r9d
  void **v186; // rax
  int v187; // r9d
  _DWORD *v188; // rcx
  __int64 v189; // r13
  _QWORD *v190; // rdx
  unsigned int v191; // eax
  __int64 v192; // rcx
  __int64 v193; // rax
  unsigned __int8 v194; // dl
  struct _KTHREAD *v195; // rdi
  __int64 v196; // rax
  _KAFFINITY_EX *Affinity; // rcx
  unsigned __int64 v198; // rbx
  int v199; // eax
  unsigned int CurrentRunTime; // r8d
  int v201; // edx
  __int64 v202; // rdx
  unsigned __int64 v203; // rax
  unsigned __int64 v204; // rdi
  BOOL v205; // eax
  _DWORD *v206; // r8
  unsigned __int64 v207; // rsi
  _KSCHEDULING_GROUP *volatile *p_SchedulingGroup; // r15
  unsigned __int64 v209; // rdx
  __int64 v210; // rcx
  __int64 v211; // rcx
  __int64 v212; // rcx
  __int64 v213; // r8
  unsigned __int64 v214; // rdx
  __int64 v215; // rcx
  __int64 v216; // rcx
  __int64 v217; // rax
  __int64 v218; // rax
  __int64 v219; // [rsp+30h] [rbp-D0h]
  __int64 v220; // [rsp+30h] [rbp-D0h]
  __int64 v221; // [rsp+30h] [rbp-D0h]
  unsigned int v222; // [rsp+3Ch] [rbp-C4h]
  __int64 v223; // [rsp+40h] [rbp-C0h]
  unsigned int v224; // [rsp+40h] [rbp-C0h]
  struct _SINGLE_LIST_ENTRY v225; // [rsp+48h] [rbp-B8h] BYREF
  struct _SINGLE_LIST_ENTRY v226; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v227; // [rsp+58h] [rbp-A8h]
  __int128 v228; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v229; // [rsp+70h] [rbp-90h]
  __int64 v230; // [rsp+80h] [rbp-80h]
  unsigned __int64 v231; // [rsp+88h] [rbp-78h] BYREF
  struct _KPRCB *v232; // [rsp+90h] [rbp-70h]
  _QWORD v233[3]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v234; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v235; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v236; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v237; // [rsp+C8h] [rbp-38h] BYREF
  struct _KTHREAD *v238; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v239; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v240; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v241; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v242[3]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v243; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v244; // [rsp+118h] [rbp+18h]
  __int64 v245; // [rsp+11Ch] [rbp+1Ch]
  int v246; // [rsp+128h] [rbp+28h]
  unsigned int v247; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v248; // [rsp+130h] [rbp+30h]
  int v249; // [rsp+134h] [rbp+34h]
  int v250; // [rsp+138h] [rbp+38h]
  int v251; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v252; // [rsp+140h] [rbp+40h]
  unsigned int v253; // [rsp+144h] [rbp+44h]
  unsigned int v254; // [rsp+148h] [rbp+48h]
  int v255; // [rsp+14Ch] [rbp+4Ch]
  int v256; // [rsp+150h] [rbp+50h]
  int v257; // [rsp+154h] [rbp+54h]
  _DWORD v258[6]; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 v259; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 v260; // [rsp+178h] [rbp+78h] BYREF
  unsigned __int64 v261; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v264; // [rsp+1F0h] [rbp+F0h]
  unsigned int v265; // [rsp+1F0h] [rbp+F0h]

  v6 = a5;
  v8 = a3;
  if ( a5 )
  {
    if ( a1 == (struct _KPRCB *)a5 )
    {
      return;
    }
    v11 = 0LL;
    if ( KiMayStealStandbyThread(a5, 0LL, 0) )
    {
      v12 = a4 & *(_QWORD *)(a2 + 8);
      while ( v12 )
      {
        GroupIndex = a1->GroupIndex;
        _BitScanForward64(&v46, __ROR8__(v12, GroupIndex));
        v246 = v46;
        v47 = (GroupIndex + (_BYTE)v46) & 0x3F;
        v12 &= ~(1LL << v47);
        v48 = *((unsigned int *)qword_140F23818 + 64 * *(unsigned __int16 *)(a2 + 136) + v47);
        v49 = KiProcessorBlock[v48];
        if ( a5 != v49
          && KiMayStealStandbyThread(a5, KiProcessorBlock[v48], 0)
          && KiAttemptToStealStandbyThread(a1, a5, v49) )
        {
          break;
        }
      }
    }
    v227 = 0LL;
    v225.Next = 0LL;
    v230 = 0LL;
    v13 = *(_DWORD *)(a5 + 33752);
    v232 = 0LL;
    memset(v233, 0, sizeof(v233));
    BYTE4(v233[0]) = 32;
    v229 = 0LL;
    BYTE4(v229) = 32;
    v228 = 0LL;
    if ( !v13 && !*(_QWORD *)(a5 + 33840) )
    {
      goto LABEL_20;
    }
    v14 = 0;
    v227 = a5 & 0xFFFFFFFFFFFFFFFEuLL;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a5 + 48), 0LL) )
    {
      do
      {
        if ( (++v14 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v14);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(a5 + 48) );
    }
    v29 = *(_DWORD *)(a5 + 33752);
    v30 = a5 + 33856;
    v233[2] = a5 + 33856;
    v232 = (struct _KPRCB *)a5;
    LODWORD(v233[0]) = v29;
    if ( v29 )
    {
      _BitScanReverse(&v31, v29);
      v32 = (_QWORD **)(v30 + 16LL * v31);
      v247 = v31;
      v233[1] = v32;
      BYTE4(v233[0]) = v31;
    }
    else
    {
      LOBYTE(v31) = BYTE4(v233[0]);
      v32 = 0LL;
      v233[1] = 0LL;
    }
    v236 = 0LL;
    v33 = 0;
    v34 = 0LL;
    v219 = 0LL;
    while ( 2 )
    {
      v222 = v33;
LABEL_52:
      if ( v33 >= 0x40 || (v231 = 0LL, !v32) )
      {
LABEL_77:
        v50 = a3;
        goto LABEL_80;
      }
      while ( 1 )
      {
        v35 = *v32;
        v233[1] = v35;
        if ( v35 != (_QWORD *)(v30 + 16LL * (unsigned __int8)v31) )
        {
          break;
        }
        v36 = v233[0] & ~(1 << v31);
        LODWORD(v233[0]) = v36;
        if ( !v36 )
        {
          BYTE4(v233[0]) = 0;
          v233[1] = 0LL;
          goto LABEL_77;
        }
        _BitScanReverse(&v37, v36);
        LOBYTE(v31) = v37;
        v32 = (_QWORD **)(v30 + 16LL * (unsigned __int8)v37);
        v248 = v37;
        BYTE4(v233[0]) = v37;
      }
      v51 = (__int64)(v35 - 27);
      v50 = a3;
      v52 = a3 & *(_QWORD *)(a2 + 8);
      if ( v52 )
      {
        v231 = v52 & ~v34;
        if ( v231 )
        {
          v62 = *(_WORD **)(v51 + 576);
          v63 = *(unsigned __int16 *)(a2 + 136);
          if ( (unsigned __int16)v63 >= *v62 )
          {
            v64 = 0LL;
          }
          else
          {
            v64 = *(_QWORD *)&v62[4 * v63 + 4];
          }
          v65 = KiComputeThreadQos((__int64)(v35 - 27));
          v66 = *(_DWORD *)(v51 + 80);
          if ( v66 <= *(_DWORD *)(v51 + 84) )
          {
            v66 = *(_DWORD *)(v51 + 84);
          }
          v67 = *(_QWORD *)(*(_QWORD *)(a2 + 192)
                          + 24LL
                          * (*(unsigned __int8 *)(v51 + 517)
                           + *(unsigned __int8 *)(a2 + 185)
                           * ((unsigned int)(v66 >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v65))
                          + 16);
          if ( (v67 & v64) != 0 )
          {
            v64 &= v67;
          }
          v68 = *(_QWORD *)(v51 + 104);
          v69 = v64 & *(_QWORD *)(a2 + 8LL * ((*(_DWORD *)(v51 + 120) >> 1) & 1) + 16) & v231;
          v231 = v69;
          if ( v68 )
          {
            if ( KiIsThreadConstrainedBySchedulingGroup((struct _KTHREAD *)(v35 - 27))
              && !KiShouldPreemptionBeDeferred(v149) )
            {
              v69 = KiReduceToUnderMaxQuotaSet(*(_WORD *)(a2 + 136), v69, v150);
              v231 = v69;
              if ( KiPerfIsoEnabled )
              {
                if ( KiIsThreadRankBiased((__int64)(v35 - 27), a1) )
                {
                  KiFindRankBiasedIdleSmtSet(a2, &v231);
                  v69 = v231;
                }
              }
            }
          }
          if ( !v69 )
          {
            LOBYTE(v31) = BYTE4(v233[0]);
            if ( *(_QWORD *)(v51 + 568) == KiCpuSetSequence || (*(_DWORD *)(v51 + 116) & 8) != 0 )
            {
              v32 = (_QWORD **)v233[1];
            }
            else
            {
              v32 = (_QWORD **)v35[1];
              v233[1] = v32;
              KiRemoveThreadFromReadyQueue(v232, v35, SBYTE4(v233[0]));
              KiInsertDeferredReadyList(&v225, (__int64)(v35 - 27));
            }
            v30 = v6 + 33856;
            v34 = v219;
            v33 = v222 + 1;
            v11 = 0LL;
            continue;
          }
          if ( KiCheckThreadAffinity((__int64)(v35 - 27)) )
          {
            v79 = v69;
            while ( v79 )
            {
              _BitScanReverse64(&v91, v79);
              v92 = (unsigned int)v91 + (*(unsigned __int16 *)(a2 + 136) << 6);
              v250 = v91;
              v223 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v92)];
              if ( KiTryAcquirePrcbLocksForIsolationUnit(
                     v223,
                     (*(_DWORD *)(v51 + 120) >> 1) & 1,
                     (unsigned __int64 *)&v236) )
              {
                if ( (unsigned int)KiIsIsolationUnitIdleByHandle(&v236) )
                {
                  if ( !*(_QWORD *)(v51 + 104)
                    || !KiIsThreadConstrainedBySchedulingGroup((struct _KTHREAD *)(v35 - 27))
                    || KiShouldPreemptionBeDeferred(v93)
                    || !KiCheckForMaxOverQuotaScb(v94) )
                  {
                    v32 = (_QWORD **)v35[1];
                    LOBYTE(v31) = BYTE4(v233[0]);
                    v233[1] = v32;
                    KiRemoveThreadFromReadyQueue(v232, v35, SBYTE4(v233[0]));
                    StaticRescheduleContext = a1->StaticRescheduleContext;
                    memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
                    KiStartRescheduleContext(StaticRescheduleContext, &v236, 0LL);
                    KiScheduleThreadToRescheduleContext(
                      &StaticRescheduleContext->ProcessorCount,
                      v51,
                      v223,
                      0,
                      (__int64 *)&v225);
                    v97 = 0;
                    v98 = 0;
                    v99 = 0;
                    if ( (WORD2(xmmword_140FC7B10) & 0x400) != 0 )
                    {
                      v98 = 2;
                    }
                    if ( StaticRescheduleContext->ProcessorCount )
                    {
                      v100 = v98;
                      v101 = 0;
                      do
                      {
                        v101 |= KiCommitRescheduleContextEntry(
                                  (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                                        + 32 * v99
                                                                        + 8 * v99),
                                  a1,
                                  v100,
                                  &v225);
                        ++v99;
                      }
                      while ( v99 < StaticRescheduleContext->ProcessorCount );
                      v6 = a5;
                      v97 = v101;
                    }
                    if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
                    {
                      CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
                      v103 = CoreControlBlock->ScanStartIndex + 1;
                      CoreControlBlock->ScanStartIndex = v103;
                      if ( v103 >= CoreControlBlock->ProcessorCount )
                      {
                        CoreControlBlock->ScanStartIndex = 0;
                      }
                    }
                    v11 = 0LL;
                    v104 = 0LL;
                    v105 = v236 & 0xFFFFFFFFFFFFFFFEuLL;
                    v106 = 0;
                    v259 = v236 & 0xFFFFFFFFFFFFFFFEuLL;
                    if ( (v236 & 1) == 0 )
                    {
                      v104 = &v259;
                      v106 = 1;
                      goto LABEL_156;
                    }
                    if ( (v236 & 1) == 1 )
                    {
                      v104 = (unsigned __int64 *)(*(_QWORD *)(v105 + 36440) + 8LL);
                      v106 = **(unsigned __int8 **)(v105 + 36440);
                    }
                    if ( v106 )
                    {
                      do
                      {
LABEL_156:
                        _InterlockedAnd64((volatile signed __int64 *)(v104[--v106] + 48), 0LL);
                      }
                      while ( v106 );
                      v32 = (_QWORD **)v233[1];
                      LOBYTE(v31) = BYTE4(v233[0]);
                    }
                    v236 = 0LL;
                    if ( !v97 || !StaticRescheduleContext->ProcessorCount )
                    {
                      v34 = v219;
                      v30 = v6 + 33856;
                      v33 = v222;
                      goto LABEL_52;
                    }
                    while ( 2 )
                    {
                      v107 = (char *)StaticRescheduleContext + 40 * (unsigned int)v11;
                      v108 = v107[51];
                      v109 = (struct _KPRCB *)*((_QWORD *)v107 + 2);
                      if ( (v108 & 0x10) != 0 )
                      {
                        TargetType = a1->DeferredDispatchInterrupts.TargetType;
                        if ( !TargetType )
                        {
LABEL_164:
                          a1->DeferredDispatchInterrupts.TargetType = 1;
                          a1->DeferredDispatchInterrupts.SingleTargetIndex = v109->Number;
                          goto LABEL_165;
                        }
                        if ( TargetType == 1 )
                        {
                          SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                          if ( SingleTargetIndex == v109->Number )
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
                          v109->Group,
                          v109->GroupSetMember);
                        goto LABEL_165;
                      }
                      if ( (v108 & 8) == 0 || !v109->IdleHalt )
                      {
                        goto LABEL_165;
                      }
                      v110 = a1->DeferredDispatchInterrupts.TargetType;
                      if ( !v110 )
                      {
                        goto LABEL_164;
                      }
                      if ( v110 != 1 )
                      {
                        goto LABEL_181;
                      }
                      SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                      if ( SingleTargetIndex != v109->Number )
                      {
                        goto LABEL_180;
                      }
LABEL_165:
                      if ( (v107[51] & 2) != 0 )
                      {
                        EtwTraceScheduleThread(*((_QWORD *)v107 + 5), v109, 0LL);
                      }
                      if ( (v107[51] & 4) != 0 )
                      {
                        SchedulerAssist = (int *)v109->SchedulerAssist;
                        if ( SchedulerAssist )
                        {
                          if ( a1->SchedulerAssist && a1 != v109 )
                          {
                            v114 = *SchedulerAssist;
                            v115 = *SchedulerAssist;
                            p_SchedulerAssist = &a1->SchedulerAssist;
                            v117 = v115 & 0x40000;
                            if ( v117 )
                            {
                              p_SchedulerAssist = &a1->SchedulerAssist;
                            }
                            if ( (v114 & 0x100000) != 0
                              || (p_SchedulerAssist = &a1->SchedulerAssist, v117) && (unsigned __int8)v114 < v107[52] )
                            {
                              v118 = HvlpVirtualProcessorsIdentityMapped == 0;
                              v119 = *p_SchedulerAssist;
                              *((_DWORD *)*p_SchedulerAssist + 3) = 2;
                              Number = v109->Number;
                              v224 = v109->Number;
                              if ( v118 )
                              {
                                LODWORD(Number) = (unsigned __int8)byte_140FCE261[2 * Number] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                                v224 = Number;
                              }
                              v119[2] = Number;
                              if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
                              {
                                EtwTraceXSchedulerPriorityKickSend(v109->Number, 2);
                                LODWORD(Number) = v224;
                              }
                              __writemsr(0x400000C2u, (unsigned int)Number);
                            }
                          }
                        }
                      }
                      if ( (v107[51] & 1) != 0 )
                      {
                        _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)v107 + 5) + 868LL));
                      }
                      LODWORD(v11) = v11 + 1;
                      if ( (unsigned int)v11 < StaticRescheduleContext->ProcessorCount )
                      {
                        continue;
                      }
                      break;
                    }
                    v6 = a5;
                    v32 = (_QWORD **)v233[1];
                    LOBYTE(v31) = BYTE4(v233[0]);
LABEL_173:
                    v33 = v222;
                    v30 = v6 + 33856;
                    v34 = v219;
                    v11 = 0LL;
                    goto LABEL_52;
                  }
                  v163 = *(_QWORD *)(v95 + 200);
                  v69 = v231;
                }
                else
                {
                  v163 = *(_QWORD *)(v223 + 200);
                }
                v164 = ~v163;
                v69 &= v164;
                v79 &= v164;
                v231 = v69;
                KiReleasePrcbLocksForIsolationUnit(&v236);
              }
              else
              {
                v79 &= ~*(_QWORD *)(v223 + 200);
              }
            }
            if ( !v69 )
            {
              v30 = v6 + 33856;
              v32 = (_QWORD **)v233[1];
              v33 = v222 + 1;
              LOBYTE(v31) = BYTE4(v233[0]);
              v11 = 0LL;
              v34 = v219;
              ++v222;
              goto LABEL_52;
            }
            _BitScanReverse64(&v80, v69);
            v81 = (unsigned int)v80 + (*(unsigned __int16 *)(a2 + 136) << 6);
            v251 = v80;
            v82 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v81)];
            if ( (*(_DWORD *)(v51 + 120) & 2) != 0 )
            {
              v83 = *(_QWORD *)(v82 + 36448) | v219;
            }
            else
            {
              v83 = *(_QWORD *)(v82 + 200) | v219;
            }
            v84 = v35;
          }
          else
          {
            _BitScanReverse64(&v157, v69);
            v158 = (unsigned int)v157 + (*(unsigned __int16 *)(a2 + 136) << 6);
            v249 = v157;
            v159 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v158)];
            if ( (*(_DWORD *)(v51 + 120) & 2) != 0 )
            {
              v83 = *(_QWORD *)(v159 + 36448) | v219;
            }
            else
            {
              v83 = *(_QWORD *)(v159 + 200) | v219;
            }
            v84 = v35;
          }
          v32 = (_QWORD **)v35[1];
          LOBYTE(v31) = BYTE4(v233[0]);
          v219 = v83;
          v233[1] = v32;
          KiRemoveThreadFromReadyQueue(v232, v84, SBYTE4(v233[0]));
          KiInsertDeferredReadyList(&v225, (__int64)(v35 - 27));
          goto LABEL_173;
        }
      }
      break;
    }
    v11 = 0LL;
LABEL_80:
    v228 = (unsigned __int64)v6;
    v53 = *(_QWORD *)(v6 + 33848);
    if ( (v53 & 1) != 0 )
    {
      if ( v53 == 1 )
      {
        goto LABEL_83;
      }
      v54 = v53 ^ ((v6 + 33840) | 1);
    }
    else
    {
      v54 = *(_QWORD *)(v6 + 33848);
    }
    if ( v54 )
    {
      v90 = *(unsigned __int16 *)(v54 + 32);
      *((_QWORD *)&v228 + 1) = v54 - 88;
      LODWORD(v229) = v90;
      v55 = v54 - 88 + 144;
      v230 = v55;
      if ( v90 )
      {
        _BitScanReverse(&v57, v90);
        v56 = (__int64 *)(v55 + 16LL * v57);
        v252 = v57;
        *((_QWORD *)&v229 + 1) = v56;
        BYTE4(v229) = v57;
        goto LABEL_85;
      }
      v56 = 0LL;
      *((_QWORD *)&v229 + 1) = 0LL;
LABEL_84:
      LOBYTE(v57) = BYTE4(v229);
LABEL_85:
      v237 = 0LL;
      v58 = 0;
      v264 = 0;
      v220 = 0LL;
LABEL_86:
      if ( v58 < 0x40 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( !*((_QWORD *)&v228 + 1) )
            {
              goto LABEL_14;
            }
            if ( v56 )
            {
              while ( 1 )
              {
                v59 = *v56;
                *((_QWORD *)&v229 + 1) = v59;
                if ( v59 != v55 + 16LL * (unsigned __int8)v57 )
                {
                  break;
                }
                v60 = v229 & ~(1 << v57);
                LODWORD(v229) = v60;
                if ( !v60 )
                {
                  *((_QWORD *)&v229 + 1) = 0LL;
                  BYTE4(v229) = 0;
                  goto LABEL_250;
                }
                _BitScanReverse(&v61, v60);
                LOBYTE(v57) = v61;
                v56 = (__int64 *)(v55 + 16LL * (unsigned __int8)v61);
                v253 = v61;
                BYTE4(v229) = v61;
              }
              v15 = v59 - 216;
              v16 = v50 & *(_QWORD *)(a2 + 8);
              if ( v16 )
              {
                v234 = v16 & ~v11;
                if ( v234 )
                {
                  v70 = *(_WORD **)(v15 + 576);
                  v71 = *(unsigned __int16 *)(a2 + 136);
                  if ( (unsigned __int16)v71 >= *v70 )
                  {
                    v72 = 0LL;
                  }
                  else
                  {
                    v72 = *(_QWORD *)&v70[4 * v71 + 4];
                  }
                  v73 = KiComputeThreadQos(v15);
                  v74 = *(_DWORD *)(v15 + 80);
                  v75 = 0;
                  if ( v74 <= *(_DWORD *)(v15 + 84) )
                  {
                    v74 = *(_DWORD *)(v15 + 84);
                  }
                  LOBYTE(v75) = v74 >= KiDynamicHeteroCpuPolicyExpectedCycles;
                  v76 = *(_QWORD *)(*(_QWORD *)(a2 + 192)
                                  + 24LL
                                  * (*(unsigned __int8 *)(v15 + 517)
                                   + (unsigned int)*(unsigned __int8 *)(a2 + 185) * (v75 + 2 * v73))
                                  + 16);
                  if ( (v76 & v72) != 0 )
                  {
                    v72 &= v76;
                  }
                  v77 = *(_QWORD *)(v15 + 104);
                  v78 = v72 & *(_QWORD *)(a2 + 8LL * ((*(_DWORD *)(v15 + 120) >> 1) & 1) + 16) & v234;
                  v234 = v78;
                  if ( v77 )
                  {
                    if ( KiIsThreadConstrainedBySchedulingGroup((struct _KTHREAD *)v15)
                      && !KiShouldPreemptionBeDeferred(v151) )
                    {
                      v78 = KiReduceToUnderMaxQuotaSet(*(_WORD *)(v153 + 136), v78, v152);
                      v234 = v78;
                      if ( KiPerfIsoEnabled )
                      {
                        if ( KiIsThreadRankBiased(v15, a1) )
                        {
                          KiFindRankBiasedIdleSmtSet(a2, &v234);
                          v78 = v234;
                        }
                      }
                    }
                  }
                  if ( v78 )
                  {
                    if ( KiCheckThreadAffinity(v15) )
                    {
                      v86 = v78;
                      while ( v86 )
                      {
                        _BitScanReverse64(&v121, v86);
                        v122 = (unsigned int)v121 + (*(unsigned __int16 *)(v85 + 136) << 6);
                        v256 = v121;
                        v123 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v122)];
                        if ( KiTryAcquirePrcbLocksForIsolationUnit(
                               v123,
                               (*(_DWORD *)(v15 + 120) >> 1) & 1,
                               (unsigned __int64 *)&v237) )
                        {
                          if ( (unsigned int)KiIsIsolationUnitIdleByHandle(&v237) )
                          {
                            if ( !*(_QWORD *)(v15 + 104)
                              || !KiIsThreadConstrainedBySchedulingGroup((struct _KTHREAD *)v15)
                              || KiShouldPreemptionBeDeferred(v124)
                              || !KiCheckForMaxOverQuotaScb(v125) )
                            {
                              KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v228, v15);
                              v126 = a1->StaticRescheduleContext;
                              memset_0(v126, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
                              KiStartRescheduleContext(v126, &v237, 0LL);
                              KiScheduleThreadToRescheduleContext(&v126->ProcessorCount, v15, v123, 0, (__int64 *)&v225);
                              v127 = 0;
                              v128 = 0;
                              v129 = 0;
                              if ( (WORD2(xmmword_140FC7B10) & 0x400) != 0 )
                              {
                                v128 = 2;
                              }
                              if ( v126->ProcessorCount )
                              {
                                do
                                {
                                  v127 |= KiCommitRescheduleContextEntry(
                                            (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v126->ProcessorEntries
                                                                                  + 32 * v129
                                                                                  + 8 * v129),
                                            a1,
                                            v128,
                                            &v225);
                                  ++v129;
                                }
                                while ( v129 < v126->ProcessorCount );
                              }
                              if ( v126->IsolationWidth == KiIsolationWidthCore )
                              {
                                v130 = v126->ProcessorEntries[0].Prcb->CoreControlBlock;
                                v131 = v130->ScanStartIndex + 1;
                                v130->ScanStartIndex = v131;
                                if ( v131 >= v130->ProcessorCount )
                                {
                                  v130->ScanStartIndex = 0;
                                }
                              }
                              v132 = 0LL;
                              v133 = 0;
                              v134 = v237 & 0xFFFFFFFFFFFFFFFEuLL;
                              v260 = v237 & 0xFFFFFFFFFFFFFFFEuLL;
                              if ( (v237 & 1) == 0 )
                              {
                                v132 = &v260;
                                v133 = 1;
                                goto LABEL_209;
                              }
                              if ( (v237 & 1) == 1 )
                              {
                                v132 = (unsigned __int64 *)(*(_QWORD *)(v134 + 36440) + 8LL);
                                v133 = **(unsigned __int8 **)(v134 + 36440);
                              }
                              while ( v133 )
                              {
LABEL_209:
                                _InterlockedAnd64((volatile signed __int64 *)(v132[--v133] + 48), 0LL);
                              }
                              v237 = 0LL;
                              if ( v127 )
                              {
                                v135 = 0;
                                if ( v126->ProcessorCount )
                                {
                                  while ( 2 )
                                  {
                                    v136 = v126->ProcessorEntries[v135].___u6[0];
                                    Prcb = v126->ProcessorEntries[v135].Prcb;
                                    v138 = (char *)v126 + 40 * v135;
                                    if ( (v136 & 0x10) != 0 || (v136 & 8) != 0 && Prcb->IdleHalt )
                                    {
                                      v139 = a1->DeferredDispatchInterrupts.TargetType;
                                      if ( !v139 )
                                      {
                                        a1->DeferredDispatchInterrupts.TargetType = 1;
                                        a1->DeferredDispatchInterrupts.SingleTargetIndex = Prcb->Number;
                                        goto LABEL_217;
                                      }
                                      if ( v139 == 1 )
                                      {
                                        v141 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                                        if ( v141 != Prcb->Number )
                                        {
                                          p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                                          a1->DeferredDispatchInterrupts.TargetType = 2;
                                          KeAddProcessorAffinityEx(
                                            &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
                                            v141);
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
                                    if ( (v138[51] & 2) != 0 )
                                    {
                                      EtwTraceScheduleThread(*((_QWORD *)v138 + 5), Prcb, 0LL);
                                    }
                                    if ( (v138[51] & 4) != 0 )
                                    {
                                      v140 = (int *)Prcb->SchedulerAssist;
                                      if ( v140 )
                                      {
                                        if ( a1->SchedulerAssist && a1 != Prcb )
                                        {
                                          v143 = *v140;
                                          v144 = *v140;
                                          v145 = &a1->SchedulerAssist;
                                          v146 = v144 & 0x40000;
                                          if ( v146 )
                                          {
                                            v145 = &a1->SchedulerAssist;
                                          }
                                          if ( (v143 & 0x100000) != 0
                                            || (v145 = &a1->SchedulerAssist, v146) && (unsigned __int8)v143 < v138[52] )
                                          {
                                            v118 = HvlpVirtualProcessorsIdentityMapped == 0;
                                            v147 = *v145;
                                            *((_DWORD *)*v145 + 3) = 2;
                                            v148 = Prcb->Number;
                                            if ( v118 )
                                            {
                                              LODWORD(v148) = (unsigned __int8)byte_140FCE261[2 * (unsigned int)v148] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v148] << 6);
                                            }
                                            v147[2] = v148;
                                            if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
                                            {
                                              EtwTraceXSchedulerPriorityKickSend(Prcb->Number, 2);
                                            }
                                            __writemsr(0x400000C2u, (unsigned int)v148);
                                          }
                                        }
                                      }
                                    }
                                    if ( (v138[51] & 1) != 0 )
                                    {
                                      _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)v138 + 5) + 868LL));
                                    }
                                    if ( ++v135 >= v126->ProcessorCount )
                                    {
                                      break;
                                    }
                                    continue;
                                  }
                                }
                              }
                              v11 = v220;
                              v58 = v264;
                              goto LABEL_116;
                            }
                            v78 = v234;
                          }
                          v218 = ~*(_QWORD *)(v123 + 200);
                          v78 &= v218;
                          v86 &= v218;
                          v234 = v78;
                          KiReleasePrcbLocksForIsolationUnit(&v237);
                          v85 = a2;
                        }
                        else
                        {
                          v85 = a2;
                          v86 &= ~*(_QWORD *)(v123 + 200);
                        }
                      }
                      if ( !v78 )
                      {
                        v58 = v264 + 1;
                        goto LABEL_115;
                      }
                      _BitScanReverse64(&v87, v78);
                      v88 = (unsigned int)v87 + (*(unsigned __int16 *)(v85 + 136) << 6);
                      v257 = v87;
                      v89 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v88)];
                      if ( (*(_DWORD *)(v15 + 120) & 2) != 0 )
                      {
                        v11 |= *(_QWORD *)(v89 + 36448);
                      }
                      else
                      {
                        v11 |= *(_QWORD *)(v89 + 200);
                      }
                      v220 = v11;
                      KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v228, v15);
                      KiInsertDeferredReadyList(&v225, v15);
                      v58 = v264;
                    }
                    else
                    {
                      _BitScanReverse64(&v160, v78);
                      v161 = (unsigned int)v160 + (*(unsigned __int16 *)(v85 + 136) << 6);
                      v255 = v160;
                      v162 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v161)];
                      if ( (*(_DWORD *)(v15 + 120) & 2) != 0 )
                      {
                        v11 |= *(_QWORD *)(v162 + 36448);
                      }
                      else
                      {
                        v11 |= *(_QWORD *)(v162 + 200);
                      }
                      v220 = v11;
                      KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v228, v15);
                      KiInsertDeferredReadyList(&v225, v15);
                    }
                  }
                  else
                  {
                    if ( *(_QWORD *)(v15 + 568) != KiCpuSetSequence && (*(_DWORD *)(v15 + 116) & 8) == 0 )
                    {
                      KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v228, v15);
                      KiInsertDeferredReadyList(&v225, v15);
                    }
                    ++v58;
LABEL_115:
                    v264 = v58;
                  }
LABEL_116:
                  LOBYTE(v57) = BYTE4(v229);
                  v56 = (__int64 *)*((_QWORD *)&v229 + 1);
                  v55 = v230;
                  v50 = a3;
                  goto LABEL_86;
                }
              }
              goto LABEL_14;
            }
LABEL_250:
            ScbForScbReadyQueueEnumerator = KiDetermineNextScbForScbReadyQueueEnumerator(*((_QWORD **)&v228 + 1));
            v155 = ScbForScbReadyQueueEnumerator;
            if ( ScbForScbReadyQueueEnumerator )
            {
              break;
            }
LABEL_253:
            *((_QWORD *)&v228 + 1) = v155;
          }
          v55 = ScbForScbReadyQueueEnumerator + 144;
          v156 = *(unsigned __int16 *)(ScbForScbReadyQueueEnumerator + 120);
          LODWORD(v229) = v156;
          v230 = v55;
          if ( v156 )
          {
            _BitScanReverse(&v156, v156);
            LOBYTE(v57) = v156;
            v56 = (__int64 *)(v55 + 16LL * v156);
            v254 = v156;
            *((_QWORD *)&v229 + 1) = v56;
            BYTE4(v229) = v156;
            goto LABEL_253;
          }
          LOBYTE(v57) = 32;
          *((_QWORD *)&v229 + 1) = 0LL;
          BYTE4(v229) = 32;
          v56 = 0LL;
          *((_QWORD *)&v228 + 1) = v155;
        }
      }
LABEL_14:
      if ( !v227 )
      {
        goto LABEL_20;
      }
      v17 = 0LL;
      v18 = v227 & 0xFFFFFFFFFFFFFFFEuLL;
      v19 = 0;
      v261 = v227 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v227 & 1) != 0 )
      {
        if ( (v227 & 1) == 1 )
        {
          v17 = (unsigned __int64 *)(*(_QWORD *)(v18 + 36440) + 8LL);
          v19 = **(unsigned __int8 **)(v18 + 36440);
        }
        if ( !v19 )
        {
          goto LABEL_20;
        }
      }
      else
      {
        v17 = &v261;
        v19 = 1;
      }
      do
      {
        _InterlockedAnd64((volatile signed __int64 *)(v17[--v19] + 48), 0LL);
      }
      while ( v19 );
LABEL_20:
      v20 = a1->DeferredDispatchInterrupts.TargetType;
      if ( v20 )
      {
        Level = a1->DeferredDispatchInterrupts.Level;
        if ( v20 == 1 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v39 = 31;
          v244 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
          v243 = 6LL;
          ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
          v245 = 0LL;
          if ( Level != 1 )
          {
            v39 = 47;
          }
          HalpInterruptSendIpi((int *)&v243, v39);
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
      if ( v225.Next )
      {
        KiReadyDeferredReadyList(a1, &v225);
      }
      return;
    }
LABEL_83:
    v55 = v230;
    v56 = (__int64 *)*((_QWORD *)&v229 + 1);
    goto LABEL_84;
  }
  v22 = 0;
  v23 = *(_DWORD *)(a6 + 8);
  v226.Next = 0LL;
  v241 = 0LL;
  memset(v242, 0, sizeof(v242));
  BYTE4(v242[0]) = 32;
  v240 = 0LL;
  if ( (v23 & 0xFFFFFFFE) != 0 )
  {
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      *((_QWORD *)&v240 + 1) = a6;
      *(_QWORD *)&v240 = 0LL;
      v190 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a6, (__int64)&v240);
      if ( v190 )
      {
        KxWaitForLockOwnerShip((__int64)&v240, v190);
      }
    }
    else
    {
      v258[0] = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)a6, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(v258);
        }
        while ( *(_QWORD *)a6 );
      }
    }
    v118 = (*(_DWORD *)(a6 + 8) & 0xFFFFFFFE) == 0;
    v191 = *(_DWORD *)(a6 + 8) & 0xFFFFFFFE;
    v241 = a6;
    LODWORD(v242[0]) = v191;
    v242[2] = a6 + 64;
    if ( v118 )
    {
      v242[1] = 0LL;
    }
    else
    {
      _BitScanReverse(&v191, v191);
      v258[1] = v191;
      v242[1] = a6 + 64 + 16LL * v191;
      BYTE4(v242[0]) = v191;
    }
    v239 = 0LL;
    v168 = 0;
    v265 = 0;
    v169 = 0LL;
    v221 = 0LL;
    while ( 1 )
    {
      v178 = a2;
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              if ( v168 >= 0x40
                || (v238 = 0LL, (int)KiAdvanceReadyListEnumerator((__int64)v242, &v238) < 0)
                || (v192 = v8 & *(_QWORD *)(v178 + 8)) == 0
                || (v235 = v192 & ~v169) == 0 )
              {
                if ( (KiVelocityFlags & 0x200000) == 0 )
                {
                  _InterlockedAnd64((volatile signed __int64 *)a6, 0LL);
                  goto LABEL_29;
                }
                _m_prefetchw(&v240);
                v193 = v240;
                if ( !(_QWORD)v240 )
                {
                  if ( (__int128 *)_InterlockedCompareExchange64(
                                     *((volatile signed __int64 **)&v240 + 1),
                                     0LL,
                                     (signed __int64)&v240) == &v240 )
                  {
                    goto LABEL_29;
                  }
                  v193 = KxWaitForLockChainValid((__int64 *)&v240);
                }
                *(_QWORD *)&v240 = 0LL;
                v194 = BYTE8(v240);
                if ( ((v194 ^ (unsigned __int8)_InterlockedExchange64(
                                                 (volatile __int64 *)(v193 + 8),
                                                 *((__int64 *)&v240 + 1))) & 4) != 0 )
                {
                  KeWakeAddressAll(v193 + 8);
                }
                goto LABEL_29;
              }
              v195 = v238;
              v196 = *(unsigned __int16 *)(v178 + 136);
              Affinity = v238->Affinity;
              if ( (unsigned __int16)v196 >= Affinity->Count )
              {
                v198 = 0LL;
              }
              else
              {
                v198 = Affinity->Bitmap[v196];
              }
              v199 = KiComputeThreadQos((__int64)v238);
              CurrentRunTime = v195->CurrentRunTime;
              v201 = 0;
              if ( CurrentRunTime <= v195->ExpectedRunTime )
              {
                CurrentRunTime = v195->ExpectedRunTime;
              }
              LOBYTE(v201) = CurrentRunTime >= KiDynamicHeteroCpuPolicyExpectedCycles;
              v202 = *(_QWORD *)(v178 + 192)
                   + 24LL
                   * (v195->HardwareFeedbackClass + (unsigned int)*(unsigned __int8 *)(v178 + 185) * (v201 + 2 * v199));
              if ( (v198 & *(_QWORD *)(v202 + 16)) != 0 )
              {
                v198 &= *(_QWORD *)(v202 + 16);
              }
              v203 = v198 & *(_QWORD *)(v178 + 8LL * ((*((_DWORD *)&v238->0 + 1) >> 1) & 1) + 16);
              v173 = v238;
              v204 = v203 & v235;
              v235 &= v203;
              if ( v238->SchedulingGroup )
              {
                if ( KiIsThreadConstrainedBySchedulingGroup(v238) && !KiShouldPreemptionBeDeferred(v212) )
                {
                  v204 = KiReduceToUnderMaxQuotaSet(*(_WORD *)(v178 + 136), v204, v213);
                  v235 = v204;
                  if ( KiPerfIsoEnabled )
                  {
                    if ( KiIsThreadRankBiased((__int64)v173, a1) )
                    {
                      KiFindRankBiasedIdleSmtSet(v178, &v235);
                      v204 = v235;
                    }
                  }
                }
              }
              v205 = KiCheckThreadAffinity((__int64)v173);
              if ( v204 )
              {
                break;
              }
              if ( !v205 )
              {
                v242[1] = *(_QWORD *)(v242[1] + 8LL);
                KiRemoveThreadFromSharedReadyQueue(v241, (__int64)v173, SBYTE4(v242[0]));
                KiInsertDeferredReadyList(&v226, (__int64)v173);
              }
              v8 = a3;
              v265 = ++v168;
            }
            if ( v205 )
            {
              break;
            }
            _BitScanReverse64(&v214, v204);
            v215 = (unsigned int)v214 + (*(unsigned __int16 *)(v178 + 136) << 6);
            v258[3] = v214;
            v216 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v215)];
            if ( (*((_DWORD *)&v173->0 + 1) & 2) != 0 )
            {
              v169 |= *(_QWORD *)(v216 + 36448);
            }
            else
            {
              v169 |= *(_QWORD *)(v216 + 200);
            }
            v221 = v169;
            v242[1] = *(_QWORD *)(v242[1] + 8LL);
            KiRemoveThreadFromSharedReadyQueue(v241, (__int64)v173, SBYTE4(v242[0]));
            KiInsertDeferredReadyList(&v226, (__int64)v173);
            v8 = a3;
            v238 = 0LL;
          }
          v206 = (_DWORD *)&v173->0 + 1;
          v207 = v204;
          v227 = (unsigned __int64)&v173->116 + 4;
          p_SchedulingGroup = &v173->SchedulingGroup;
LABEL_351:
          if ( v207 )
          {
            break;
          }
          v178 = a2;
          v169 = v221;
          if ( v204 )
          {
            v22 = 0;
            _BitScanReverse64(&v209, v204);
            v210 = (unsigned int)v209 + (*(unsigned __int16 *)(a2 + 136) << 6);
            v258[4] = v209;
            v211 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v210)];
            if ( (*((_DWORD *)&v173->0 + 1) & 2) != 0 )
            {
              v169 = *(_QWORD *)(v211 + 36448) | v221;
            }
            else
            {
              v169 = *(_QWORD *)(v211 + 200) | v221;
            }
            v221 = v169;
            KiRemoveCurrentThreadSharedReadyQueueEnumerator((__int64)&v241, (__int64)v173);
            KiInsertDeferredReadyList(&v226, (__int64)v173);
            v8 = a3;
          }
          else
          {
            v8 = a3;
            v265 = ++v168;
            v22 = 0;
          }
        }
        _BitScanReverse64(&v170, v207);
        v171 = (unsigned int)v170 + (*(unsigned __int16 *)(a2 + 136) << 6);
        v258[2] = v170;
        v172 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v171)];
        if ( !KiTryAcquirePrcbLocksForIsolationUnit(v172, (*v206 >> 1) & 1, (unsigned __int64 *)&v239) )
        {
          v206 = (_DWORD *)v227;
          v207 &= ~*(_QWORD *)(v172 + 200);
          goto LABEL_351;
        }
        if ( !(unsigned int)KiIsIsolationUnitIdleByHandle(&v239) )
        {
          goto LABEL_369;
        }
        v173 = v238;
        if ( *p_SchedulingGroup
          && KiIsThreadConstrainedBySchedulingGroup(v238)
          && !KiShouldPreemptionBeDeferred(v174)
          && KiCheckForMaxOverQuotaScb(v175) )
        {
          v204 = v235;
LABEL_369:
          v217 = ~*(_QWORD *)(v172 + 200);
          v204 &= v217;
          v207 &= v217;
          v235 = v204;
          KiReleasePrcbLocksForIsolationUnit(&v239);
          v206 = (_DWORD *)v227;
          goto LABEL_351;
        }
        v242[1] = *(_QWORD *)(v242[1] + 8LL);
        KiRemoveThreadFromSharedReadyQueue(v241, (__int64)v173, SBYTE4(v242[0]));
        v176 = a1->StaticRescheduleContext;
        memset_0(v176, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
        KiStartRescheduleContext(v176, &v239, 0LL);
        KiScheduleThreadToRescheduleContext(&v176->ProcessorCount, (__int64)v173, v172, 0, (__int64 *)&v226);
        v177 = KiCommitRescheduleContext(&v176->ProcessorCount, a1, 0, &v226);
        KiReleasePrcbLocksForIsolationUnit(&v239);
        v169 = v221;
        v118 = v177 == 0;
        v8 = a3;
        v178 = a2;
        if ( !v118 )
        {
          break;
        }
        v22 = 0;
      }
      v167 = 0LL;
      if ( v176->ProcessorCount )
      {
        while ( 1 )
        {
          v179 = v176->ProcessorEntries[v167].___u6[0];
          v180 = (char *)v176 + 40 * v167;
          v181 = (struct _KPRCB *)*((_QWORD *)v180 + 2);
          if ( (v179 & 0x10) == 0 && ((v179 & 8) == 0 || !v181->IdleHalt) )
          {
            goto LABEL_284;
          }
          v165 = a1->DeferredDispatchInterrupts.TargetType;
          if ( v165 )
          {
            if ( v165 != 1 )
            {
              v183 = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
              goto LABEL_308;
            }
            v182 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
            if ( v182 != v181->Number )
            {
              v183 = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
              a1->DeferredDispatchInterrupts.TargetType = 2;
              KeAddProcessorAffinityEx(&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, v182);
LABEL_308:
              KeAddGroupAffinityEx(&v183->Count, v181->Group, v181->GroupSetMember);
            }
          }
          else
          {
            a1->DeferredDispatchInterrupts.TargetType = 1;
            a1->DeferredDispatchInterrupts.SingleTargetIndex = v181->Number;
          }
LABEL_284:
          if ( (v180[51] & 2) != 0 )
          {
            EtwTraceScheduleThread(*((_QWORD *)v180 + 5), v181, 0LL);
          }
          if ( (v180[51] & 4) != 0 )
          {
            v166 = (int *)v181->SchedulerAssist;
            if ( v166 )
            {
              if ( a1->SchedulerAssist && a1 != v181 )
              {
                v184 = *v166;
                v185 = *v166;
                v186 = &a1->SchedulerAssist;
                v187 = v185 & 0x40000;
                if ( v187 )
                {
                  v186 = &a1->SchedulerAssist;
                }
                if ( (v184 & 0x100000) != 0 || (v186 = &a1->SchedulerAssist, v187) && (unsigned __int8)v184 < v180[52] )
                {
                  v118 = HvlpVirtualProcessorsIdentityMapped == 0;
                  v188 = *v186;
                  *((_DWORD *)*v186 + 3) = 2;
                  v189 = v181->Number;
                  if ( v118 )
                  {
                    LODWORD(v189) = (unsigned __int8)byte_140FCE261[2 * (unsigned int)v189] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v189] << 6);
                  }
                  v188[2] = v189;
                  if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
                  {
                    EtwTraceXSchedulerPriorityKickSend(v181->Number, 2);
                  }
                  __writemsr(0x400000C2u, (unsigned int)v189);
                }
              }
            }
          }
          if ( (v180[51] & 1) != 0 )
          {
            _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)v180 + 5) + 868LL));
          }
          v167 = (unsigned int)(v167 + 1);
          if ( (unsigned int)v167 >= v176->ProcessorCount )
          {
            v168 = v265;
            v169 = v221;
            v8 = a3;
            break;
          }
        }
      }
      v22 = 0;
    }
  }
LABEL_29:
  p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
  v25 = 31;
  v26 = a1->DeferredDispatchInterrupts.TargetType;
  if ( v26 )
  {
    if ( v26 == 1 )
    {
      v40 = KeGetCurrentPrcb();
      v41 = 31;
      v42 = p_DeferredDispatchInterrupts->Level;
      v244 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
      ++v40->SynchCounters.IpiSendSoftwareInterruptCount;
      v243 = 6LL;
      v245 = 0LL;
      if ( v42 != 1 )
      {
        v41 = 47;
      }
      HalpInterruptSendIpi((int *)&v243, v41);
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
  Next = v226.Next;
  if ( v226.Next )
  {
    v226.Next = v226.Next->Next;
    do
    {
      KiDeferredReadySingleThread(a1, (__int64)&Next[-27], &v226, 0LL);
      Next = v226.Next;
      ++v22;
      if ( v226.Next )
      {
        v226.Next = v226.Next->Next;
      }
      if ( (v22 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
      }
    }
    while ( Next );
    v28 = a1->DeferredDispatchInterrupts.TargetType;
    if ( v28 )
    {
      if ( v28 == 1 )
      {
        v43 = KeGetCurrentPrcb();
        v44 = a1->DeferredDispatchInterrupts.Level;
        v244 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        ++v43->SynchCounters.IpiSendSoftwareInterruptCount;
        v243 = 6LL;
        v245 = 0LL;
        if ( v44 != 1 )
        {
          v25 = 47;
        }
        HalpInterruptSendIpi((int *)&v243, v25);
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
