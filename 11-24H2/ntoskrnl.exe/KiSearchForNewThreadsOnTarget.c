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
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // r8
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
  __int64 v124; // rax
  __int64 v125; // rcx
  __int64 v126; // rdx
  _KI_RESCHEDULE_CONTEXT *v127; // r15
  char v128; // r14
  char v129; // si
  unsigned int v130; // edi
  _KCORE_CONTROL_BLOCK *v131; // rcx
  unsigned __int8 v132; // al
  unsigned __int64 v133; // r9
  __int64 v134; // rax
  unsigned int v135; // r14d
  char v136; // al
  struct _KPRCB *Prcb; // rsi
  char *v138; // rdi
  unsigned __int8 v139; // al
  unsigned int *v140; // rax
  _KAFFINITY_EX *p_MultipleTargetAffinity; // r13
  int v142; // r9d
  void **v143; // rax
  int v144; // r9d
  _DWORD *v145; // rcx
  __int64 v146; // r13
  __int64 v147; // rcx
  __int64 v148; // r8
  __int64 v149; // rcx
  __int64 v150; // r9
  __int64 ScbForScbReadyQueueEnumerator; // rax
  __int64 v152; // rcx
  unsigned int v153; // eax
  unsigned __int64 v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // rcx
  unsigned __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // rcx
  __int64 v160; // rax
  __int64 v161; // rax
  unsigned __int8 v162; // al
  int *v163; // rax
  __int64 v164; // rsi
  unsigned int v165; // r14d
  __int64 v166; // r13
  unsigned __int64 v167; // rdx
  __int64 v168; // rcx
  __int64 v169; // r13
  __int64 v170; // rbx
  __int64 v171; // rcx
  __int64 v172; // rdx
  _KI_RESCHEDULE_CONTEXT *v173; // r15
  char v174; // bl
  __int64 v175; // rsi
  char v176; // al
  char *v177; // rbx
  struct _KPRCB *v178; // rdi
  unsigned int v179; // edx
  _KAFFINITY_EX *v180; // r13
  int v181; // r8d
  int v182; // r9d
  void **v183; // rax
  int v184; // r9d
  _DWORD *v185; // rcx
  __int64 v186; // r13
  _QWORD *v187; // rdx
  unsigned int v188; // eax
  __int64 v189; // rcx
  __int64 v190; // rax
  unsigned __int8 v191; // dl
  __int64 v192; // rdi
  __int64 v193; // rax
  _WORD *v194; // rcx
  __int64 v195; // rbx
  int v196; // eax
  unsigned int v197; // r8d
  int v198; // edx
  __int64 v199; // rdx
  __int64 v200; // rax
  unsigned __int64 v201; // rdi
  BOOL v202; // eax
  _DWORD *v203; // r8
  unsigned __int64 v204; // rsi
  _QWORD *v205; // r15
  unsigned __int64 v206; // rdx
  __int64 v207; // rcx
  __int64 v208; // rcx
  __int64 v209; // rcx
  __int64 v210; // r8
  unsigned __int64 v211; // rdx
  __int64 v212; // rcx
  __int64 v213; // rcx
  __int64 v214; // rax
  __int64 v215; // rax
  __int64 v216; // [rsp+30h] [rbp-D0h]
  __int64 v217; // [rsp+30h] [rbp-D0h]
  __int64 v218; // [rsp+30h] [rbp-D0h]
  unsigned int v219; // [rsp+3Ch] [rbp-C4h]
  __int64 v220; // [rsp+40h] [rbp-C0h]
  unsigned int v221; // [rsp+40h] [rbp-C0h]
  struct _SINGLE_LIST_ENTRY v222; // [rsp+48h] [rbp-B8h] BYREF
  struct _SINGLE_LIST_ENTRY v223; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v224; // [rsp+58h] [rbp-A8h]
  __int128 v225; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v226; // [rsp+70h] [rbp-90h]
  __int64 v227; // [rsp+80h] [rbp-80h]
  unsigned __int64 v228; // [rsp+88h] [rbp-78h] BYREF
  __int64 v229; // [rsp+90h] [rbp-70h]
  _QWORD v230[3]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v231; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v232; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v233; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v234; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v235; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v236; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v237; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v238; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v239[3]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v240; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v241; // [rsp+118h] [rbp+18h]
  __int64 v242; // [rsp+11Ch] [rbp+1Ch]
  int v243; // [rsp+128h] [rbp+28h]
  unsigned int v244; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v245; // [rsp+130h] [rbp+30h]
  int v246; // [rsp+134h] [rbp+34h]
  int v247; // [rsp+138h] [rbp+38h]
  int v248; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v249; // [rsp+140h] [rbp+40h]
  unsigned int v250; // [rsp+144h] [rbp+44h]
  unsigned int v251; // [rsp+148h] [rbp+48h]
  int v252; // [rsp+14Ch] [rbp+4Ch]
  int v253; // [rsp+150h] [rbp+50h]
  int v254; // [rsp+154h] [rbp+54h]
  _DWORD v255[6]; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 v256; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 v257; // [rsp+178h] [rbp+78h] BYREF
  unsigned __int64 v258; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v261; // [rsp+1F0h] [rbp+F0h]
  unsigned int v262; // [rsp+1F0h] [rbp+F0h]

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
        v243 = v46;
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
    v224 = 0LL;
    v222.Next = 0LL;
    v227 = 0LL;
    v13 = *(_DWORD *)(a5 + 33752);
    v229 = 0LL;
    memset(v230, 0, sizeof(v230));
    BYTE4(v230[0]) = 32;
    v226 = 0LL;
    BYTE4(v226) = 32;
    v225 = 0LL;
    if ( !v13 && !*(_QWORD *)(a5 + 33840) )
    {
      goto LABEL_20;
    }
    v14 = 0;
    v224 = a5 & 0xFFFFFFFFFFFFFFFEuLL;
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
    v230[2] = a5 + 33856;
    v229 = a5;
    LODWORD(v230[0]) = v29;
    if ( v29 )
    {
      _BitScanReverse(&v31, v29);
      v32 = (_QWORD **)(v30 + 16LL * v31);
      v244 = v31;
      v230[1] = v32;
      BYTE4(v230[0]) = v31;
    }
    else
    {
      LOBYTE(v31) = BYTE4(v230[0]);
      v32 = 0LL;
      v230[1] = 0LL;
    }
    v233 = 0LL;
    v33 = 0;
    v34 = 0LL;
    v216 = 0LL;
    while ( 2 )
    {
      v219 = v33;
LABEL_52:
      if ( v33 >= 0x40 || (v228 = 0LL, !v32) )
      {
LABEL_77:
        v50 = a3;
        goto LABEL_80;
      }
      while ( 1 )
      {
        v35 = *v32;
        v230[1] = v35;
        if ( v35 != (_QWORD *)(v30 + 16LL * (unsigned __int8)v31) )
        {
          break;
        }
        v36 = v230[0] & ~(1 << v31);
        LODWORD(v230[0]) = v36;
        if ( !v36 )
        {
          BYTE4(v230[0]) = 0;
          v230[1] = 0LL;
          goto LABEL_77;
        }
        _BitScanReverse(&v37, v36);
        LOBYTE(v31) = v37;
        v32 = (_QWORD **)(v30 + 16LL * (unsigned __int8)v37);
        v245 = v37;
        BYTE4(v230[0]) = v37;
      }
      v51 = (__int64)(v35 - 27);
      v50 = a3;
      v52 = a3 & *(_QWORD *)(a2 + 8);
      if ( v52 )
      {
        v228 = v52 & ~v34;
        if ( v228 )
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
          v69 = v64 & *(_QWORD *)(a2 + 8LL * ((*(_DWORD *)(v51 + 120) >> 1) & 1) + 16) & v228;
          v228 = v69;
          if ( v68 )
          {
            if ( KiIsThreadConstrainedBySchedulingGroup((__int64)(v35 - 27)) && !KiShouldPreemptionBeDeferred(v147) )
            {
              v69 = KiReduceToUnderMaxQuotaSet(*(_WORD *)(a2 + 136), v69, v148);
              v228 = v69;
              if ( KiPerfIsoEnabled )
              {
                if ( KiIsThreadRankBiased((__int64)(v35 - 27), a1) )
                {
                  KiFindRankBiasedIdleSmtSet(a2, &v228);
                  v69 = v228;
                }
              }
            }
          }
          if ( !v69 )
          {
            LOBYTE(v31) = BYTE4(v230[0]);
            if ( *(_QWORD *)(v51 + 568) == KiCpuSetSequence || (*(_DWORD *)(v51 + 116) & 8) != 0 )
            {
              v32 = (_QWORD **)v230[1];
            }
            else
            {
              v32 = (_QWORD **)v35[1];
              v230[1] = v32;
              KiRemoveThreadFromReadyQueue(v229, v35, SBYTE4(v230[0]));
              KiInsertDeferredReadyList((__int64 *)&v222, (__int64)(v35 - 27));
            }
            v30 = v6 + 33856;
            v34 = v216;
            v33 = v219 + 1;
            v11 = 0LL;
            continue;
          }
          if ( KiCheckThreadAffinity((__int64)(v35 - 27)) )
          {
            v78 = v69;
            while ( v78 )
            {
              _BitScanReverse64(&v90, v78);
              v91 = (unsigned int)v90 + (*(unsigned __int16 *)(a2 + 136) << 6);
              v247 = v90;
              v220 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v91)];
              if ( KiTryAcquirePrcbLocksForIsolationUnit(
                     v220,
                     (*(_DWORD *)(v51 + 120) >> 1) & 1,
                     (unsigned __int64 *)&v233) )
              {
                if ( (unsigned int)KiIsIsolationUnitIdleByHandle(&v233) )
                {
                  v92 = *(_QWORD *)(v51 + 104);
                  if ( !v92
                    || !KiIsThreadConstrainedBySchedulingGroup(
                          (__int64)(v35 - 27),
                          v220,
                          v92 + *(unsigned int *)(v220 + 216))
                    || KiShouldPreemptionBeDeferred(v93)
                    || !KiCheckForMaxOverQuotaScb(v94) )
                  {
                    v32 = (_QWORD **)v35[1];
                    LOBYTE(v31) = BYTE4(v230[0]);
                    v230[1] = v32;
                    KiRemoveThreadFromReadyQueue(v229, v35, SBYTE4(v230[0]));
                    StaticRescheduleContext = a1->StaticRescheduleContext;
                    memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
                    KiStartRescheduleContext((__int64)StaticRescheduleContext, &v233, 0LL);
                    KiScheduleThreadToRescheduleContext(
                      &StaticRescheduleContext->ProcessorCount,
                      v51,
                      v220,
                      0,
                      (__int64 *)&v222);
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
                                  &v222);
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
                    v105 = v233 & 0xFFFFFFFFFFFFFFFEuLL;
                    v106 = 0;
                    v256 = v233 & 0xFFFFFFFFFFFFFFFEuLL;
                    if ( (v233 & 1) == 0 )
                    {
                      v104 = &v256;
                      v106 = 1;
                      goto LABEL_156;
                    }
                    if ( (v233 & 1) == 1 )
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
                      v32 = (_QWORD **)v230[1];
                      LOBYTE(v31) = BYTE4(v230[0]);
                    }
                    v233 = 0LL;
                    if ( !v97 || !StaticRescheduleContext->ProcessorCount )
                    {
                      v34 = v216;
                      v30 = v6 + 33856;
                      v33 = v219;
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
                        EtwTraceScheduleThread(*((_QWORD *)v107 + 5), (__int64)v109, 0LL);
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
                              v221 = v109->Number;
                              if ( v118 )
                              {
                                LODWORD(Number) = (unsigned __int8)byte_140FCE261[2 * Number] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                                v221 = Number;
                              }
                              v119[2] = Number;
                              if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
                              {
                                EtwTraceXSchedulerPriorityKickSend(v109->Number, 2);
                                LODWORD(Number) = v221;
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
                    v32 = (_QWORD **)v230[1];
                    LOBYTE(v31) = BYTE4(v230[0]);
LABEL_173:
                    v33 = v219;
                    v30 = v6 + 33856;
                    v34 = v216;
                    v11 = 0LL;
                    goto LABEL_52;
                  }
                  v160 = *(_QWORD *)(v95 + 200);
                  v69 = v228;
                }
                else
                {
                  v160 = *(_QWORD *)(v220 + 200);
                }
                v161 = ~v160;
                v69 &= v161;
                v78 &= v161;
                v228 = v69;
                KiReleasePrcbLocksForIsolationUnit(&v233);
              }
              else
              {
                v78 &= ~*(_QWORD *)(v220 + 200);
              }
            }
            if ( !v69 )
            {
              v30 = v6 + 33856;
              v32 = (_QWORD **)v230[1];
              v33 = v219 + 1;
              LOBYTE(v31) = BYTE4(v230[0]);
              v11 = 0LL;
              v34 = v216;
              ++v219;
              goto LABEL_52;
            }
            _BitScanReverse64(&v79, v69);
            v80 = (unsigned int)v79 + (*(unsigned __int16 *)(a2 + 136) << 6);
            v248 = v79;
            v81 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v80)];
            if ( (*(_DWORD *)(v51 + 120) & 2) != 0 )
            {
              v82 = *(_QWORD *)(v81 + 36448) | v216;
            }
            else
            {
              v82 = *(_QWORD *)(v81 + 200) | v216;
            }
            v83 = v35;
          }
          else
          {
            _BitScanReverse64(&v154, v69);
            v155 = (unsigned int)v154 + (*(unsigned __int16 *)(a2 + 136) << 6);
            v246 = v154;
            v156 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v155)];
            if ( (*(_DWORD *)(v51 + 120) & 2) != 0 )
            {
              v82 = *(_QWORD *)(v156 + 36448) | v216;
            }
            else
            {
              v82 = *(_QWORD *)(v156 + 200) | v216;
            }
            v83 = v35;
          }
          v32 = (_QWORD **)v35[1];
          LOBYTE(v31) = BYTE4(v230[0]);
          v216 = v82;
          v230[1] = v32;
          KiRemoveThreadFromReadyQueue(v229, v83, SBYTE4(v230[0]));
          KiInsertDeferredReadyList((__int64 *)&v222, (__int64)(v35 - 27));
          goto LABEL_173;
        }
      }
      break;
    }
    v11 = 0LL;
LABEL_80:
    v225 = (unsigned __int64)v6;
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
      v89 = *(unsigned __int16 *)(v54 + 32);
      *((_QWORD *)&v225 + 1) = v54 - 88;
      LODWORD(v226) = v89;
      v55 = v54 - 88 + 144;
      v227 = v55;
      if ( v89 )
      {
        _BitScanReverse(&v57, v89);
        v56 = (__int64 *)(v55 + 16LL * v57);
        v249 = v57;
        *((_QWORD *)&v226 + 1) = v56;
        BYTE4(v226) = v57;
        goto LABEL_85;
      }
      v56 = 0LL;
      *((_QWORD *)&v226 + 1) = 0LL;
LABEL_84:
      LOBYTE(v57) = BYTE4(v226);
LABEL_85:
      v234 = 0LL;
      v58 = 0;
      v261 = 0;
      v217 = 0LL;
LABEL_86:
      if ( v58 < 0x40 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( !*((_QWORD *)&v225 + 1) )
            {
              goto LABEL_14;
            }
            if ( v56 )
            {
              while ( 1 )
              {
                v59 = *v56;
                *((_QWORD *)&v226 + 1) = v59;
                if ( v59 != v55 + 16LL * (unsigned __int8)v57 )
                {
                  break;
                }
                v60 = v226 & ~(1 << v57);
                LODWORD(v226) = v60;
                if ( !v60 )
                {
                  *((_QWORD *)&v226 + 1) = 0LL;
                  BYTE4(v226) = 0;
                  v56 = 0LL;
                  goto LABEL_250;
                }
                _BitScanReverse(&v61, v60);
                LOBYTE(v57) = v61;
                v56 = (__int64 *)(v55 + 16LL * (unsigned __int8)v61);
                v250 = v61;
                BYTE4(v226) = v61;
              }
              v15 = v59 - 216;
              v16 = v50 & *(_QWORD *)(a2 + 8);
              if ( v16 )
              {
                v231 = v16 & ~v11;
                if ( v231 )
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
                  v30 = *(_QWORD *)(a2 + 192)
                      + 24LL
                      * (*(unsigned __int8 *)(v15 + 517) + (unsigned int)*(unsigned __int8 *)(a2 + 185)
                                                         * (v75 + 2 * v73));
                  v76 = *(_QWORD *)(v30 + 16);
                  if ( (v76 & v72) != 0 )
                  {
                    v72 &= v76;
                  }
                  v34 = *(_QWORD *)(v15 + 104);
                  v77 = v72 & *(_QWORD *)(a2 + 8LL * ((*(_DWORD *)(v15 + 120) >> 1) & 1) + 16) & v231;
                  v231 = v77;
                  if ( v34 )
                  {
                    if ( KiIsThreadConstrainedBySchedulingGroup(v15, v30, v34, a2)
                      && !KiShouldPreemptionBeDeferred(v149) )
                    {
                      v77 = KiReduceToUnderMaxQuotaSet(*(_WORD *)(v150 + 136), v77, v34);
                      v231 = v77;
                      if ( KiPerfIsoEnabled )
                      {
                        if ( KiIsThreadRankBiased(v15, a1) )
                        {
                          KiFindRankBiasedIdleSmtSet(a2, &v231);
                          v77 = v231;
                        }
                      }
                    }
                  }
                  if ( v77 )
                  {
                    if ( KiCheckThreadAffinity(v15) )
                    {
                      v85 = v77;
                      while ( v85 )
                      {
                        _BitScanReverse64(&v121, v85);
                        v122 = (unsigned int)v121 + (*(unsigned __int16 *)(v84 + 136) << 6);
                        v253 = v121;
                        v123 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v122)];
                        if ( KiTryAcquirePrcbLocksForIsolationUnit(
                               v123,
                               (*(_DWORD *)(v15 + 120) >> 1) & 1,
                               (unsigned __int64 *)&v234) )
                        {
                          if ( (unsigned int)KiIsIsolationUnitIdleByHandle(&v234) )
                          {
                            v124 = *(_QWORD *)(v15 + 104);
                            if ( !v124
                              || !KiIsThreadConstrainedBySchedulingGroup(v15, v124 + *(unsigned int *)(v123 + 216))
                              || KiShouldPreemptionBeDeferred(v125)
                              || !KiCheckForMaxOverQuotaScb(v126) )
                            {
                              KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v225, v15);
                              v127 = a1->StaticRescheduleContext;
                              memset_0(v127, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
                              KiStartRescheduleContext((__int64)v127, &v234, 0LL);
                              KiScheduleThreadToRescheduleContext(&v127->ProcessorCount, v15, v123, 0, (__int64 *)&v222);
                              v128 = 0;
                              v129 = 0;
                              v130 = 0;
                              if ( (WORD2(xmmword_140FC7B10) & 0x400) != 0 )
                              {
                                v129 = 2;
                              }
                              if ( v127->ProcessorCount )
                              {
                                do
                                {
                                  v128 |= KiCommitRescheduleContextEntry(
                                            (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v127->ProcessorEntries
                                                                                  + 32 * v130
                                                                                  + 8 * v130),
                                            a1,
                                            v129,
                                            &v222);
                                  ++v130;
                                }
                                while ( v130 < v127->ProcessorCount );
                              }
                              if ( v127->IsolationWidth == KiIsolationWidthCore )
                              {
                                v131 = v127->ProcessorEntries[0].Prcb->CoreControlBlock;
                                v132 = v131->ScanStartIndex + 1;
                                v131->ScanStartIndex = v132;
                                if ( v132 >= v131->ProcessorCount )
                                {
                                  v131->ScanStartIndex = 0;
                                }
                              }
                              v34 = 0LL;
                              v30 = 0LL;
                              v133 = v234 & 0xFFFFFFFFFFFFFFFEuLL;
                              v257 = v234 & 0xFFFFFFFFFFFFFFFEuLL;
                              if ( (v234 & 1) == 0 )
                              {
                                v34 = (__int64)&v257;
                                LODWORD(v30) = 1;
                                goto LABEL_209;
                              }
                              if ( (v234 & 1) == 1 )
                              {
                                v34 = *(_QWORD *)(v133 + 36440) + 8LL;
                                v30 = **(unsigned __int8 **)(v133 + 36440);
                              }
                              if ( (_DWORD)v30 )
                              {
                                do
                                {
LABEL_209:
                                  v134 = (unsigned int)(v30 - 1);
                                  v30 = v134;
                                  _InterlockedAnd64(
                                    (volatile signed __int64 *)(*(_QWORD *)(v34 + 8 * v134) + 48LL),
                                    0LL);
                                }
                                while ( (_DWORD)v134 );
                              }
                              v234 = 0LL;
                              if ( v128 )
                              {
                                v135 = 0;
                                if ( v127->ProcessorCount )
                                {
                                  while ( 2 )
                                  {
                                    v136 = v127->ProcessorEntries[v135].___u6[0];
                                    Prcb = v127->ProcessorEntries[v135].Prcb;
                                    v138 = (char *)v127 + 40 * v135;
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
                                        v30 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                                        if ( (_DWORD)v30 != Prcb->Number )
                                        {
                                          p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                                          a1->DeferredDispatchInterrupts.TargetType = 2;
                                          KeAddProcessorAffinityEx(
                                            &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
                                            v30);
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
                                      EtwTraceScheduleThread(*((_QWORD *)v138 + 5), (__int64)Prcb, 0LL);
                                    }
                                    if ( (v138[51] & 4) != 0 )
                                    {
                                      v140 = (unsigned int *)Prcb->SchedulerAssist;
                                      if ( v140 )
                                      {
                                        if ( a1->SchedulerAssist && a1 != Prcb )
                                        {
                                          v34 = *v140;
                                          v142 = *v140;
                                          v143 = &a1->SchedulerAssist;
                                          v144 = v142 & 0x40000;
                                          if ( v144 )
                                          {
                                            v143 = &a1->SchedulerAssist;
                                          }
                                          if ( (v34 & 0x100000) != 0
                                            || (v30 = (unsigned __int8)v34, v143 = &a1->SchedulerAssist, v144)
                                            && (unsigned __int8)v34 < v138[52] )
                                          {
                                            v118 = HvlpVirtualProcessorsIdentityMapped == 0;
                                            v145 = *v143;
                                            *((_DWORD *)*v143 + 3) = 2;
                                            v146 = Prcb->Number;
                                            if ( v118 )
                                            {
                                              LODWORD(v146) = (unsigned __int8)byte_140FCE261[2 * (unsigned int)v146] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v146] << 6);
                                            }
                                            v145[2] = v146;
                                            if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
                                            {
                                              EtwTraceXSchedulerPriorityKickSend(Prcb->Number, 2);
                                            }
                                            v30 = 0LL;
                                            __writemsr(0x400000C2u, (unsigned int)v146);
                                          }
                                        }
                                      }
                                    }
                                    if ( (v138[51] & 1) != 0 )
                                    {
                                      _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)v138 + 5) + 868LL));
                                    }
                                    if ( ++v135 >= v127->ProcessorCount )
                                    {
                                      break;
                                    }
                                    continue;
                                  }
                                }
                              }
                              v11 = v217;
                              v58 = v261;
                              goto LABEL_116;
                            }
                            v77 = v231;
                          }
                          v215 = ~*(_QWORD *)(v123 + 200);
                          v77 &= v215;
                          v85 &= v215;
                          v231 = v77;
                          KiReleasePrcbLocksForIsolationUnit(&v234);
                          v84 = a2;
                        }
                        else
                        {
                          v84 = a2;
                          v85 &= ~*(_QWORD *)(v123 + 200);
                        }
                      }
                      if ( !v77 )
                      {
                        v58 = v261 + 1;
                        goto LABEL_115;
                      }
                      _BitScanReverse64(&v86, v77);
                      v87 = (unsigned int)v86 + (*(unsigned __int16 *)(v84 + 136) << 6);
                      v254 = v86;
                      v88 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v87)];
                      if ( (*(_DWORD *)(v15 + 120) & 2) != 0 )
                      {
                        v11 |= *(_QWORD *)(v88 + 36448);
                      }
                      else
                      {
                        v11 |= *(_QWORD *)(v88 + 200);
                      }
                      v217 = v11;
                      KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v225, v15);
                      KiInsertDeferredReadyList((__int64 *)&v222, v15);
                      v58 = v261;
                    }
                    else
                    {
                      _BitScanReverse64(&v157, v77);
                      v158 = (unsigned int)v157 + (*(unsigned __int16 *)(v84 + 136) << 6);
                      v252 = v157;
                      v159 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v158)];
                      if ( (*(_DWORD *)(v15 + 120) & 2) != 0 )
                      {
                        v11 |= *(_QWORD *)(v159 + 36448);
                      }
                      else
                      {
                        v11 |= *(_QWORD *)(v159 + 200);
                      }
                      v217 = v11;
                      KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v225, v15);
                      KiInsertDeferredReadyList((__int64 *)&v222, v15);
                    }
                  }
                  else
                  {
                    if ( *(_QWORD *)(v15 + 568) != KiCpuSetSequence && (*(_DWORD *)(v15 + 116) & 8) == 0 )
                    {
                      KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v225, v15);
                      KiInsertDeferredReadyList((__int64 *)&v222, v15);
                    }
                    ++v58;
LABEL_115:
                    v261 = v58;
                  }
LABEL_116:
                  LOBYTE(v57) = BYTE4(v226);
                  v56 = (__int64 *)*((_QWORD *)&v226 + 1);
                  v55 = v227;
                  v50 = a3;
                  goto LABEL_86;
                }
              }
              goto LABEL_14;
            }
LABEL_250:
            ScbForScbReadyQueueEnumerator = KiDetermineNextScbForScbReadyQueueEnumerator(
                                              *((_QWORD **)&v225 + 1),
                                              v30,
                                              v34,
                                              (__int64)v56);
            v152 = ScbForScbReadyQueueEnumerator;
            if ( ScbForScbReadyQueueEnumerator )
            {
              break;
            }
LABEL_253:
            *((_QWORD *)&v225 + 1) = v152;
          }
          v55 = ScbForScbReadyQueueEnumerator + 144;
          v153 = *(unsigned __int16 *)(ScbForScbReadyQueueEnumerator + 120);
          LODWORD(v226) = v153;
          v227 = v55;
          if ( v153 )
          {
            _BitScanReverse(&v153, v153);
            LOBYTE(v57) = v153;
            v56 = (__int64 *)(v55 + 16LL * v153);
            v251 = v153;
            *((_QWORD *)&v226 + 1) = v56;
            BYTE4(v226) = v153;
            goto LABEL_253;
          }
          LOBYTE(v57) = 32;
          *((_QWORD *)&v226 + 1) = 0LL;
          BYTE4(v226) = 32;
          v56 = 0LL;
          *((_QWORD *)&v225 + 1) = v152;
        }
      }
LABEL_14:
      if ( !v224 )
      {
        goto LABEL_20;
      }
      v17 = 0LL;
      v18 = v224 & 0xFFFFFFFFFFFFFFFEuLL;
      v19 = 0;
      v258 = v224 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v224 & 1) != 0 )
      {
        if ( (v224 & 1) == 1 )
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
        v17 = &v258;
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
          v241 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
          v240 = 6LL;
          ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
          v242 = 0LL;
          if ( Level != 1 )
          {
            v39 = 47;
          }
          HalpInterruptSendIpi((int *)&v240, v39);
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
      if ( v222.Next )
      {
        KiReadyDeferredReadyList(a1, &v222);
      }
      return;
    }
LABEL_83:
    v55 = v227;
    v56 = (__int64 *)*((_QWORD *)&v226 + 1);
    goto LABEL_84;
  }
  v22 = 0;
  v23 = *(_DWORD *)(a6 + 8);
  v223.Next = 0LL;
  v238 = 0LL;
  memset(v239, 0, sizeof(v239));
  BYTE4(v239[0]) = 32;
  v237 = 0LL;
  if ( (v23 & 0xFFFFFFFE) != 0 )
  {
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      *((_QWORD *)&v237 + 1) = a6;
      *(_QWORD *)&v237 = 0LL;
      v187 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a6, (__int64)&v237);
      if ( v187 )
      {
        KxWaitForLockOwnerShip((__int64)&v237, v187);
      }
    }
    else
    {
      v255[0] = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)a6, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(v255);
        }
        while ( *(_QWORD *)a6 );
      }
    }
    v118 = (*(_DWORD *)(a6 + 8) & 0xFFFFFFFE) == 0;
    v188 = *(_DWORD *)(a6 + 8) & 0xFFFFFFFE;
    v238 = a6;
    LODWORD(v239[0]) = v188;
    v239[2] = a6 + 64;
    if ( v118 )
    {
      v239[1] = 0LL;
    }
    else
    {
      _BitScanReverse(&v188, v188);
      v255[1] = v188;
      v239[1] = a6 + 64 + 16LL * v188;
      BYTE4(v239[0]) = v188;
    }
    v236 = 0LL;
    v165 = 0;
    v262 = 0;
    v166 = 0LL;
    v218 = 0LL;
    while ( 1 )
    {
      v175 = a2;
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              if ( v165 >= 0x40
                || (v235 = 0LL, (int)KiAdvanceReadyListEnumerator((__int64)v239, &v235) < 0)
                || (v189 = v8 & *(_QWORD *)(v175 + 8)) == 0
                || (v232 = v189 & ~v166) == 0 )
              {
                if ( (KiVelocityFlags & 0x200000) == 0 )
                {
                  _InterlockedAnd64((volatile signed __int64 *)a6, 0LL);
                  goto LABEL_29;
                }
                _m_prefetchw(&v237);
                v190 = v237;
                if ( !(_QWORD)v237 )
                {
                  if ( (__int128 *)_InterlockedCompareExchange64(
                                     *((volatile signed __int64 **)&v237 + 1),
                                     0LL,
                                     (signed __int64)&v237) == &v237 )
                  {
                    goto LABEL_29;
                  }
                  v190 = KxWaitForLockChainValid((__int64 *)&v237);
                }
                *(_QWORD *)&v237 = 0LL;
                v191 = BYTE8(v237);
                if ( ((v191 ^ (unsigned __int8)_InterlockedExchange64(
                                                 (volatile __int64 *)(v190 + 8),
                                                 *((__int64 *)&v237 + 1))) & 4) != 0 )
                {
                  KeWakeAddressAll(v190 + 8);
                }
                goto LABEL_29;
              }
              v192 = v235;
              v193 = *(unsigned __int16 *)(v175 + 136);
              v194 = *(_WORD **)(v235 + 576);
              if ( (unsigned __int16)v193 >= *v194 )
              {
                v195 = 0LL;
              }
              else
              {
                v195 = *(_QWORD *)&v194[4 * v193 + 4];
              }
              v196 = KiComputeThreadQos(v235);
              v197 = *(_DWORD *)(v192 + 80);
              v198 = 0;
              if ( v197 <= *(_DWORD *)(v192 + 84) )
              {
                v197 = *(_DWORD *)(v192 + 84);
              }
              LOBYTE(v198) = v197 >= KiDynamicHeteroCpuPolicyExpectedCycles;
              v199 = *(_QWORD *)(v175 + 192)
                   + 24LL
                   * (*(unsigned __int8 *)(v192 + 517)
                    + (unsigned int)*(unsigned __int8 *)(v175 + 185) * (v198 + 2 * v196));
              if ( (v195 & *(_QWORD *)(v199 + 16)) != 0 )
              {
                v195 &= *(_QWORD *)(v199 + 16);
              }
              v200 = v195 & *(_QWORD *)(v175 + 8LL * ((*(_DWORD *)(v235 + 120) >> 1) & 1) + 16);
              v170 = v235;
              v201 = v200 & v232;
              v232 &= v200;
              if ( *(_QWORD *)(v235 + 104) )
              {
                if ( KiIsThreadConstrainedBySchedulingGroup(v235) && !KiShouldPreemptionBeDeferred(v209) )
                {
                  v201 = KiReduceToUnderMaxQuotaSet(*(_WORD *)(v175 + 136), v201, v210);
                  v232 = v201;
                  if ( KiPerfIsoEnabled )
                  {
                    if ( KiIsThreadRankBiased(v170, a1) )
                    {
                      KiFindRankBiasedIdleSmtSet(v175, &v232);
                      v201 = v232;
                    }
                  }
                }
              }
              v202 = KiCheckThreadAffinity(v170);
              if ( v201 )
              {
                break;
              }
              if ( !v202 )
              {
                v239[1] = *(_QWORD *)(v239[1] + 8LL);
                KiRemoveThreadFromSharedReadyQueue(v238, v170, SBYTE4(v239[0]));
                KiInsertDeferredReadyList((__int64 *)&v223, v170);
              }
              v8 = a3;
              v262 = ++v165;
            }
            if ( v202 )
            {
              break;
            }
            _BitScanReverse64(&v211, v201);
            v212 = (unsigned int)v211 + (*(unsigned __int16 *)(v175 + 136) << 6);
            v255[3] = v211;
            v213 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v212)];
            if ( (*(_DWORD *)(v170 + 120) & 2) != 0 )
            {
              v166 |= *(_QWORD *)(v213 + 36448);
            }
            else
            {
              v166 |= *(_QWORD *)(v213 + 200);
            }
            v218 = v166;
            v239[1] = *(_QWORD *)(v239[1] + 8LL);
            KiRemoveThreadFromSharedReadyQueue(v238, v170, SBYTE4(v239[0]));
            KiInsertDeferredReadyList((__int64 *)&v223, v170);
            v8 = a3;
            v235 = 0LL;
          }
          v203 = (_DWORD *)(v170 + 120);
          v204 = v201;
          v224 = v170 + 120;
          v205 = (_QWORD *)(v170 + 104);
LABEL_351:
          if ( v204 )
          {
            break;
          }
          v175 = a2;
          v166 = v218;
          if ( v201 )
          {
            v22 = 0;
            _BitScanReverse64(&v206, v201);
            v207 = (unsigned int)v206 + (*(unsigned __int16 *)(a2 + 136) << 6);
            v255[4] = v206;
            v208 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v207)];
            if ( (*(_DWORD *)(v170 + 120) & 2) != 0 )
            {
              v166 = *(_QWORD *)(v208 + 36448) | v218;
            }
            else
            {
              v166 = *(_QWORD *)(v208 + 200) | v218;
            }
            v218 = v166;
            KiRemoveCurrentThreadSharedReadyQueueEnumerator((__int64)&v238, v170);
            KiInsertDeferredReadyList((__int64 *)&v223, v170);
            v8 = a3;
          }
          else
          {
            v8 = a3;
            v262 = ++v165;
            v22 = 0;
          }
        }
        _BitScanReverse64(&v167, v204);
        v168 = (unsigned int)v167 + (*(unsigned __int16 *)(a2 + 136) << 6);
        v255[2] = v167;
        v169 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + v168)];
        if ( !KiTryAcquirePrcbLocksForIsolationUnit(v169, (*v203 >> 1) & 1, (unsigned __int64 *)&v236) )
        {
          v203 = (_DWORD *)v224;
          v204 &= ~*(_QWORD *)(v169 + 200);
          goto LABEL_351;
        }
        if ( !(unsigned int)KiIsIsolationUnitIdleByHandle(&v236) )
        {
          goto LABEL_369;
        }
        v170 = v235;
        if ( *v205
          && KiIsThreadConstrainedBySchedulingGroup(v235, *v205 + *(unsigned int *)(v169 + 216))
          && !KiShouldPreemptionBeDeferred(v171)
          && KiCheckForMaxOverQuotaScb(v172) )
        {
          v201 = v232;
LABEL_369:
          v214 = ~*(_QWORD *)(v169 + 200);
          v201 &= v214;
          v204 &= v214;
          v232 = v201;
          KiReleasePrcbLocksForIsolationUnit(&v236);
          v203 = (_DWORD *)v224;
          goto LABEL_351;
        }
        v239[1] = *(_QWORD *)(v239[1] + 8LL);
        KiRemoveThreadFromSharedReadyQueue(v238, v170, SBYTE4(v239[0]));
        v173 = a1->StaticRescheduleContext;
        memset_0(v173, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
        KiStartRescheduleContext((__int64)v173, &v236, 0LL);
        KiScheduleThreadToRescheduleContext(&v173->ProcessorCount, v170, v169, 0, (__int64 *)&v223);
        v174 = KiCommitRescheduleContext(&v173->ProcessorCount, a1, 0, &v223);
        KiReleasePrcbLocksForIsolationUnit(&v236);
        v166 = v218;
        v118 = v174 == 0;
        v8 = a3;
        v175 = a2;
        if ( !v118 )
        {
          break;
        }
        v22 = 0;
      }
      v164 = 0LL;
      if ( v173->ProcessorCount )
      {
        while ( 1 )
        {
          v176 = v173->ProcessorEntries[v164].___u6[0];
          v177 = (char *)v173 + 40 * v164;
          v178 = (struct _KPRCB *)*((_QWORD *)v177 + 2);
          if ( (v176 & 0x10) == 0 && ((v176 & 8) == 0 || !v178->IdleHalt) )
          {
            goto LABEL_284;
          }
          v162 = a1->DeferredDispatchInterrupts.TargetType;
          if ( v162 )
          {
            if ( v162 != 1 )
            {
              v180 = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
              goto LABEL_308;
            }
            v179 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
            if ( v179 != v178->Number )
            {
              v180 = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
              a1->DeferredDispatchInterrupts.TargetType = 2;
              KeAddProcessorAffinityEx(&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, v179);
LABEL_308:
              KeAddGroupAffinityEx(&v180->Count, v178->Group, v178->GroupSetMember);
            }
          }
          else
          {
            a1->DeferredDispatchInterrupts.TargetType = 1;
            a1->DeferredDispatchInterrupts.SingleTargetIndex = v178->Number;
          }
LABEL_284:
          if ( (v177[51] & 2) != 0 )
          {
            EtwTraceScheduleThread(*((_QWORD *)v177 + 5), (__int64)v178, 0LL);
          }
          if ( (v177[51] & 4) != 0 )
          {
            v163 = (int *)v178->SchedulerAssist;
            if ( v163 )
            {
              if ( a1->SchedulerAssist && a1 != v178 )
              {
                v181 = *v163;
                v182 = *v163;
                v183 = &a1->SchedulerAssist;
                v184 = v182 & 0x40000;
                if ( v184 )
                {
                  v183 = &a1->SchedulerAssist;
                }
                if ( (v181 & 0x100000) != 0 || (v183 = &a1->SchedulerAssist, v184) && (unsigned __int8)v181 < v177[52] )
                {
                  v118 = HvlpVirtualProcessorsIdentityMapped == 0;
                  v185 = *v183;
                  *((_DWORD *)*v183 + 3) = 2;
                  v186 = v178->Number;
                  if ( v118 )
                  {
                    LODWORD(v186) = (unsigned __int8)byte_140FCE261[2 * (unsigned int)v186] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v186] << 6);
                  }
                  v185[2] = v186;
                  if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
                  {
                    EtwTraceXSchedulerPriorityKickSend(v178->Number, 2);
                  }
                  __writemsr(0x400000C2u, (unsigned int)v186);
                }
              }
            }
          }
          if ( (v177[51] & 1) != 0 )
          {
            _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)v177 + 5) + 868LL));
          }
          v164 = (unsigned int)(v164 + 1);
          if ( (unsigned int)v164 >= v173->ProcessorCount )
          {
            v165 = v262;
            v166 = v218;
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
      v241 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
      ++v40->SynchCounters.IpiSendSoftwareInterruptCount;
      v240 = 6LL;
      v242 = 0LL;
      if ( v42 != 1 )
      {
        v41 = 47;
      }
      HalpInterruptSendIpi((int *)&v240, v41);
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
  Next = v223.Next;
  if ( v223.Next )
  {
    v223.Next = v223.Next->Next;
    do
    {
      KiDeferredReadySingleThread(a1, (__int64)&Next[-27], &v223, 0LL);
      Next = v223.Next;
      ++v22;
      if ( v223.Next )
      {
        v223.Next = v223.Next->Next;
      }
      if ( (v22 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)p_DeferredDispatchInterrupts);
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
        v241 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        ++v43->SynchCounters.IpiSendSoftwareInterruptCount;
        v240 = 6LL;
        v242 = 0LL;
        if ( v44 != 1 )
        {
          v25 = 47;
        }
        HalpInterruptSendIpi((int *)&v240, v25);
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
