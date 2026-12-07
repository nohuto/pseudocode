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
  unsigned __int64 v76; // rsi
  unsigned __int64 v77; // r14
  unsigned __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rax
  _QWORD *v82; // rdx
  __int64 v83; // r9
  unsigned __int64 v84; // r14
  unsigned __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rcx
  unsigned int v88; // ecx
  unsigned __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rcx
  __int64 v93; // r8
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
  __int64 v123; // rax
  __int64 v124; // rcx
  __int64 v125; // rdx
  _KI_RESCHEDULE_CONTEXT *v126; // r15
  char v127; // r14
  char v128; // si
  unsigned int v129; // edi
  _KCORE_CONTROL_BLOCK *v130; // rcx
  unsigned __int8 v131; // al
  unsigned __int64 v132; // r9
  __int64 v133; // rax
  unsigned int v134; // r14d
  char v135; // al
  struct _KPRCB *Prcb; // rsi
  char *v137; // rdi
  unsigned __int8 v138; // al
  unsigned int *v139; // rax
  _KAFFINITY_EX *p_MultipleTargetAffinity; // r13
  int v141; // r9d
  void **v142; // rax
  int v143; // r9d
  _DWORD *v144; // rcx
  __int64 v145; // r13
  __int64 v146; // rcx
  __int64 v147; // r8
  __int64 v148; // rcx
  __int64 v149; // r9
  __int64 ScbForScbReadyQueueEnumerator; // rax
  __int64 v151; // rcx
  unsigned int v152; // eax
  unsigned __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // rcx
  unsigned __int64 v156; // rdx
  __int64 v157; // rcx
  __int64 v158; // rcx
  __int64 v159; // rax
  __int64 v160; // rax
  unsigned __int8 v161; // al
  int *v162; // rax
  __int64 v163; // rsi
  __int64 v164; // r15
  unsigned __int64 v165; // rdx
  __int64 v166; // rcx
  __int64 v167; // r15
  __int64 v168; // rbx
  __int64 v169; // rcx
  __int64 v170; // rdx
  _KI_RESCHEDULE_CONTEXT *v171; // r14
  char v172; // bl
  unsigned int v173; // r13d
  char v174; // al
  char *v175; // rbx
  struct _KPRCB *v176; // rdi
  unsigned int v177; // edx
  _KAFFINITY_EX *v178; // r15
  int v179; // r8d
  int v180; // r9d
  void **v181; // rax
  int v182; // r9d
  _DWORD *v183; // rcx
  __int64 v184; // r15
  _QWORD *v185; // rdx
  int v186; // eax
  unsigned int v187; // eax
  __int64 v188; // rcx
  __int64 v189; // rax
  unsigned __int8 v190; // dl
  __int64 v191; // rdi
  __int64 v192; // rax
  _WORD *v193; // rbx
  __int64 v194; // rbx
  int v195; // eax
  unsigned int v196; // r8d
  int v197; // edx
  __int64 v198; // rdx
  __int64 v199; // rax
  unsigned __int64 v200; // rdi
  BOOL v201; // eax
  unsigned __int64 v202; // rsi
  _DWORD *v203; // r13
  _QWORD *v204; // r14
  unsigned __int64 v205; // rdx
  __int64 v206; // rcx
  __int64 v207; // rcx
  __int64 v208; // rcx
  __int64 v209; // r8
  unsigned __int64 v210; // rdx
  __int64 v211; // rcx
  __int64 v212; // rcx
  __int64 v213; // rax
  __int64 v214; // rax
  __int64 v215; // [rsp+30h] [rbp-D0h]
  __int64 v216; // [rsp+30h] [rbp-D0h]
  __int64 v217; // [rsp+30h] [rbp-D0h]
  unsigned int v218; // [rsp+3Ch] [rbp-C4h]
  __int64 v219; // [rsp+40h] [rbp-C0h]
  unsigned int v220; // [rsp+40h] [rbp-C0h]
  struct _SINGLE_LIST_ENTRY v221; // [rsp+48h] [rbp-B8h] BYREF
  struct _SINGLE_LIST_ENTRY v222; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v223; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v224; // [rsp+68h] [rbp-98h]
  __int64 v225; // [rsp+78h] [rbp-88h]
  unsigned __int64 v226; // [rsp+80h] [rbp-80h] BYREF
  __int64 v227; // [rsp+88h] [rbp-78h]
  _QWORD v228[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v229; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v230; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v231; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v232; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v233; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v234; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v235; // [rsp+D8h] [rbp-28h]
  __int128 v236; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v237; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v238; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v239; // [rsp+108h] [rbp+8h]
  __int64 v240; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v241; // [rsp+118h] [rbp+18h]
  __int64 v242; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v243; // [rsp+128h] [rbp+28h]
  unsigned int v244; // [rsp+12Ch] [rbp+2Ch]
  int v245; // [rsp+130h] [rbp+30h]
  int v246; // [rsp+134h] [rbp+34h]
  int v247; // [rsp+138h] [rbp+38h]
  unsigned int v248; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v249; // [rsp+140h] [rbp+40h]
  unsigned int v250; // [rsp+144h] [rbp+44h]
  int v251; // [rsp+148h] [rbp+48h]
  int v252; // [rsp+14Ch] [rbp+4Ch]
  int v253; // [rsp+150h] [rbp+50h]
  unsigned int v254; // [rsp+154h] [rbp+54h]
  int v255; // [rsp+158h] [rbp+58h]
  int v256; // [rsp+15Ch] [rbp+5Ch]
  int v257; // [rsp+160h] [rbp+60h]
  int v258; // [rsp+164h] [rbp+64h]
  unsigned __int64 v259; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int64 v260; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 v261; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v264; // [rsp+1E0h] [rbp+E0h]
  unsigned int v265; // [rsp+1E0h] [rbp+E0h]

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
        v258 = v45;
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
    v235 = 0LL;
    v221.Next = 0LL;
    v225 = 0LL;
    v12 = *(_DWORD *)(a5 + 33752);
    v227 = 0LL;
    memset(v228, 0, sizeof(v228));
    BYTE4(v228[0]) = 32;
    v224 = 0LL;
    BYTE4(v224) = 32;
    v223 = 0LL;
    if ( !v12 && !*(_QWORD *)(a5 + 33840) )
    {
      goto LABEL_20;
    }
    v13 = 0;
    v235 = a5 & 0xFFFFFFFFFFFFFFFEuLL;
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
    v228[2] = a5 + 33856;
    v227 = a5;
    LODWORD(v228[0]) = v28;
    if ( v28 )
    {
      _BitScanReverse(&v30, v28);
      v31 = (_QWORD **)(v29 + 16LL * v30);
      v243 = v30;
      v228[1] = v31;
      BYTE4(v228[0]) = v30;
    }
    else
    {
      LOBYTE(v30) = BYTE4(v228[0]);
      v31 = 0LL;
      v228[1] = 0LL;
    }
    v231 = 0LL;
    v32 = 0;
    v33 = 0LL;
    v215 = 0LL;
    while ( 2 )
    {
      v218 = v32;
LABEL_52:
      if ( v32 >= 0x40 || (v226 = 0LL, !v31) )
      {
LABEL_77:
        v49 = a3;
        goto LABEL_80;
      }
      while ( 1 )
      {
        v34 = *v31;
        v228[1] = v34;
        if ( v34 != (_QWORD *)(v29 + 16LL * (unsigned __int8)v30) )
        {
          break;
        }
        v35 = v228[0] & ~(1 << v30);
        LODWORD(v228[0]) = v35;
        if ( !v35 )
        {
          BYTE4(v228[0]) = 0;
          v228[1] = 0LL;
          goto LABEL_77;
        }
        _BitScanReverse(&v36, v35);
        LOBYTE(v30) = v36;
        v31 = (_QWORD **)(v29 + 16LL * (unsigned __int8)v36);
        v244 = v36;
        BYTE4(v228[0]) = v36;
      }
      v50 = (__int64)(v34 - 27);
      v49 = a3;
      v51 = a3 & *(_QWORD *)(a2 + 8);
      if ( v51 )
      {
        v226 = v51 & ~v33;
        if ( v226 )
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
          v68 = v63 & *(_QWORD *)(a2 + 8LL * ((*(_DWORD *)(v50 + 120) >> 1) & 1) + 16) & v226;
          v226 = v68;
          if ( v67 )
          {
            if ( KiIsThreadConstrainedBySchedulingGroup((__int64)(v34 - 27)) && !KiShouldPreemptionBeDeferred(v146) )
            {
              v68 = KiReduceToUnderMaxQuotaSet(*(_WORD *)(a2 + 136), v68, v147);
              v226 = v68;
              if ( KiPerfIsoEnabled )
              {
                if ( KiIsThreadRankBiased((__int64)(v34 - 27), a1) )
                {
                  KiFindRankBiasedIdleSmtSet(a2, &v226);
                  v68 = v226;
                }
              }
            }
          }
          if ( !v68 )
          {
            LOBYTE(v30) = BYTE4(v228[0]);
            if ( *(_QWORD *)(v50 + 568) == KiCpuSetSequence || (*(_DWORD *)(v50 + 116) & 8) != 0 )
            {
              v31 = (_QWORD **)v228[1];
            }
            else
            {
              v31 = (_QWORD **)v34[1];
              v228[1] = v31;
              KiRemoveThreadFromReadyQueue(v227, v34, SBYTE4(v228[0]));
              KiInsertDeferredReadyList((__int64 *)&v221, (__int64)(v34 - 27));
            }
            v29 = v6 + 33856;
            v33 = v215;
            v32 = v218 + 1;
            v10 = 0LL;
            continue;
          }
          if ( KiCheckThreadAffinity((__int64)(v34 - 27)) )
          {
            v77 = v68;
            while ( v77 )
            {
              _BitScanReverse64(&v89, v77);
              v90 = (unsigned int)v89 + (*(unsigned __int16 *)(a2 + 136) << 6);
              v246 = v89;
              v219 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v90));
              if ( KiTryAcquirePrcbLocksForIsolationUnit(
                     v219,
                     (*(_DWORD *)(v50 + 120) >> 1) & 1,
                     (unsigned __int64 *)&v231) )
              {
                if ( (unsigned int)KiIsIsolationUnitIdleByHandle(&v231) )
                {
                  v91 = *(_QWORD *)(v50 + 104);
                  if ( !v91
                    || !KiIsThreadConstrainedBySchedulingGroup(
                          (__int64)(v34 - 27),
                          v219,
                          v91 + *(unsigned int *)(v219 + 216))
                    || KiShouldPreemptionBeDeferred(v92)
                    || !KiCheckForMaxOverQuotaScb(v93) )
                  {
                    v31 = (_QWORD **)v34[1];
                    LOBYTE(v30) = BYTE4(v228[0]);
                    v228[1] = v31;
                    KiRemoveThreadFromReadyQueue(v227, v34, SBYTE4(v228[0]));
                    StaticRescheduleContext = a1->StaticRescheduleContext;
                    memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
                    KiStartRescheduleContext((__int64)StaticRescheduleContext, &v231, 0LL);
                    KiScheduleThreadToRescheduleContext(
                      &StaticRescheduleContext->ProcessorCount,
                      v50,
                      v219,
                      0,
                      (__int64 *)&v221);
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
                                  &v221);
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
                    v104 = v231 & 0xFFFFFFFFFFFFFFFEuLL;
                    v105 = 0;
                    v259 = v231 & 0xFFFFFFFFFFFFFFFEuLL;
                    if ( (v231 & 1) == 0 )
                    {
                      v103 = &v259;
                      v105 = 1;
                      goto LABEL_156;
                    }
                    if ( (v231 & 1) == 1 )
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
                      v31 = (_QWORD **)v228[1];
                      LOBYTE(v30) = BYTE4(v228[0]);
                    }
                    v231 = 0LL;
                    if ( !v96 || !StaticRescheduleContext->ProcessorCount )
                    {
                      v33 = v215;
                      v29 = v6 + 33856;
                      v32 = v218;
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
                        EtwTraceScheduleThread(*((_QWORD *)v106 + 5), (__int64)v108, 0LL);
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
                              v220 = v108->Number;
                              if ( v117 )
                              {
                                LODWORD(Number) = (unsigned __int8)byte_140FCE261[2 * Number] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                                v220 = Number;
                              }
                              v118[2] = Number;
                              if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
                              {
                                EtwTraceXSchedulerPriorityKickSend(v108->Number, 2);
                                LODWORD(Number) = v220;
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
                    v31 = (_QWORD **)v228[1];
                    LOBYTE(v30) = BYTE4(v228[0]);
LABEL_173:
                    v32 = v218;
                    v29 = v6 + 33856;
                    v33 = v215;
                    v10 = 0LL;
                    goto LABEL_52;
                  }
                  v159 = *(_QWORD *)(v94 + 200);
                  v68 = v226;
                }
                else
                {
                  v159 = *(_QWORD *)(v219 + 200);
                }
                v160 = ~v159;
                v68 &= v160;
                v77 &= v160;
                v226 = v68;
                KiReleasePrcbLocksForIsolationUnit(&v231);
              }
              else
              {
                v77 &= ~*(_QWORD *)(v219 + 200);
              }
            }
            if ( !v68 )
            {
              v29 = v6 + 33856;
              v31 = (_QWORD **)v228[1];
              v32 = v218 + 1;
              LOBYTE(v30) = BYTE4(v228[0]);
              v10 = 0LL;
              v33 = v215;
              ++v218;
              goto LABEL_52;
            }
            _BitScanReverse64(&v78, v68);
            v79 = (unsigned int)v78 + (*(unsigned __int16 *)(a2 + 136) << 6);
            v247 = v78;
            v80 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v79));
            if ( (*(_DWORD *)(v50 + 120) & 2) != 0 )
            {
              v81 = *(_QWORD *)(v80 + 36448) | v215;
            }
            else
            {
              v81 = *(_QWORD *)(v80 + 200) | v215;
            }
            v82 = v34;
          }
          else
          {
            _BitScanReverse64(&v153, v68);
            v154 = (unsigned int)v153 + (*(unsigned __int16 *)(a2 + 136) << 6);
            v245 = v153;
            v155 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v154));
            if ( (*(_DWORD *)(v50 + 120) & 2) != 0 )
            {
              v81 = *(_QWORD *)(v155 + 36448) | v215;
            }
            else
            {
              v81 = *(_QWORD *)(v155 + 200) | v215;
            }
            v82 = v34;
          }
          v31 = (_QWORD **)v34[1];
          LOBYTE(v30) = BYTE4(v228[0]);
          v215 = v81;
          v228[1] = v31;
          KiRemoveThreadFromReadyQueue(v227, v82, SBYTE4(v228[0]));
          KiInsertDeferredReadyList((__int64 *)&v221, (__int64)(v34 - 27));
          goto LABEL_173;
        }
      }
      break;
    }
    v10 = 0LL;
LABEL_80:
    v223 = (unsigned __int64)v6;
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
      v88 = *(unsigned __int16 *)(v53 + 32);
      *((_QWORD *)&v223 + 1) = v53 - 88;
      LODWORD(v224) = v88;
      v54 = v53 - 88 + 144;
      v225 = v54;
      if ( v88 )
      {
        _BitScanReverse(&v56, v88);
        v55 = (__int64 *)(v54 + 16LL * v56);
        v248 = v56;
        *((_QWORD *)&v224 + 1) = v55;
        BYTE4(v224) = v56;
        goto LABEL_85;
      }
      v55 = 0LL;
      *((_QWORD *)&v224 + 1) = 0LL;
LABEL_84:
      LOBYTE(v56) = BYTE4(v224);
LABEL_85:
      v232 = 0LL;
      v57 = 0;
      v264 = 0;
      v216 = 0LL;
LABEL_86:
      if ( v57 < 0x40 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( !*((_QWORD *)&v223 + 1) )
            {
              goto LABEL_14;
            }
            if ( v55 )
            {
              while ( 1 )
              {
                v58 = *v55;
                *((_QWORD *)&v224 + 1) = v58;
                if ( v58 != v54 + 16LL * (unsigned __int8)v56 )
                {
                  break;
                }
                v59 = v224 & ~(1 << v56);
                LODWORD(v224) = v59;
                if ( !v59 )
                {
                  *((_QWORD *)&v224 + 1) = 0LL;
                  BYTE4(v224) = 0;
                  v55 = 0LL;
                  goto LABEL_250;
                }
                _BitScanReverse(&v60, v59);
                LOBYTE(v56) = v60;
                v55 = (__int64 *)(v54 + 16LL * (unsigned __int8)v60);
                v249 = v60;
                BYTE4(v224) = v60;
              }
              v14 = v58 - 216;
              v15 = v49 & *(_QWORD *)(a2 + 8);
              if ( v15 )
              {
                v229 = v15 & ~v10;
                if ( v229 )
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
                  v29 = *(_QWORD *)(a2 + 192)
                      + 24LL
                      * (*(unsigned __int8 *)(v14 + 517) + (unsigned int)*(unsigned __int8 *)(a2 + 185)
                                                         * (v74 + 2 * v72));
                  v75 = *(_QWORD *)(v29 + 16);
                  if ( (v75 & v71) != 0 )
                  {
                    v71 &= v75;
                  }
                  v33 = *(_QWORD *)(v14 + 104);
                  v76 = v71 & *(_QWORD *)(a2 + 8LL * ((*(_DWORD *)(v14 + 120) >> 1) & 1) + 16) & v229;
                  v229 = v76;
                  if ( v33 )
                  {
                    if ( KiIsThreadConstrainedBySchedulingGroup(v14, v29, v33, a2)
                      && !KiShouldPreemptionBeDeferred(v148) )
                    {
                      v76 = KiReduceToUnderMaxQuotaSet(*(_WORD *)(v149 + 136), v76, v33);
                      v229 = v76;
                      if ( KiPerfIsoEnabled )
                      {
                        if ( KiIsThreadRankBiased(v14, a1) )
                        {
                          KiFindRankBiasedIdleSmtSet(a2, &v229);
                          v76 = v229;
                        }
                      }
                    }
                  }
                  if ( v76 )
                  {
                    if ( KiCheckThreadAffinity(v14) )
                    {
                      v84 = v76;
                      while ( v84 )
                      {
                        _BitScanReverse64(&v120, v84);
                        v121 = (unsigned int)v120 + (*(unsigned __int16 *)(v83 + 136) << 6);
                        v252 = v120;
                        v122 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v121));
                        if ( KiTryAcquirePrcbLocksForIsolationUnit(
                               v122,
                               (*(_DWORD *)(v14 + 120) >> 1) & 1,
                               (unsigned __int64 *)&v232) )
                        {
                          if ( (unsigned int)KiIsIsolationUnitIdleByHandle(&v232) )
                          {
                            v123 = *(_QWORD *)(v14 + 104);
                            if ( !v123
                              || !KiIsThreadConstrainedBySchedulingGroup(v14, v123 + *(unsigned int *)(v122 + 216))
                              || KiShouldPreemptionBeDeferred(v124)
                              || !KiCheckForMaxOverQuotaScb(v125) )
                            {
                              KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v223, v14);
                              v126 = a1->StaticRescheduleContext;
                              memset_0(v126, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
                              KiStartRescheduleContext((__int64)v126, &v232, 0LL);
                              KiScheduleThreadToRescheduleContext(&v126->ProcessorCount, v14, v122, 0, (__int64 *)&v221);
                              v127 = 0;
                              v128 = 0;
                              v129 = 0;
                              if ( (WORD2(xmmword_140FC7B50) & 0x400) != 0 )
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
                                            &v221);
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
                              v33 = 0LL;
                              v29 = 0LL;
                              v132 = v232 & 0xFFFFFFFFFFFFFFFEuLL;
                              v260 = v232 & 0xFFFFFFFFFFFFFFFEuLL;
                              if ( (v232 & 1) == 0 )
                              {
                                v33 = (__int64)&v260;
                                LODWORD(v29) = 1;
                                goto LABEL_209;
                              }
                              if ( (v232 & 1) == 1 )
                              {
                                v33 = *(_QWORD *)(v132 + 36440) + 8LL;
                                v29 = **(unsigned __int8 **)(v132 + 36440);
                              }
                              if ( (_DWORD)v29 )
                              {
                                do
                                {
LABEL_209:
                                  v133 = (unsigned int)(v29 - 1);
                                  v29 = v133;
                                  _InterlockedAnd64(
                                    (volatile signed __int64 *)(*(_QWORD *)(v33 + 8 * v133) + 48LL),
                                    0LL);
                                }
                                while ( (_DWORD)v133 );
                              }
                              v232 = 0LL;
                              if ( v127 )
                              {
                                v134 = 0;
                                if ( v126->ProcessorCount )
                                {
                                  while ( 2 )
                                  {
                                    v135 = v126->ProcessorEntries[v134].___u6[0];
                                    Prcb = v126->ProcessorEntries[v134].Prcb;
                                    v137 = (char *)v126 + 40 * v134;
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
                                        v29 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
                                        if ( (_DWORD)v29 != Prcb->Number )
                                        {
                                          p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                                          a1->DeferredDispatchInterrupts.TargetType = 2;
                                          KeAddProcessorAffinityEx(
                                            &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
                                            v29);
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
                                      EtwTraceScheduleThread(*((_QWORD *)v137 + 5), (__int64)Prcb, 0LL);
                                    }
                                    if ( (v137[51] & 4) != 0 )
                                    {
                                      v139 = (unsigned int *)Prcb->SchedulerAssist;
                                      if ( v139 )
                                      {
                                        if ( a1->SchedulerAssist && a1 != Prcb )
                                        {
                                          v33 = *v139;
                                          v141 = *v139;
                                          v142 = &a1->SchedulerAssist;
                                          v143 = v141 & 0x40000;
                                          if ( v143 )
                                          {
                                            v142 = &a1->SchedulerAssist;
                                          }
                                          if ( (v33 & 0x100000) != 0
                                            || (v29 = (unsigned __int8)v33, v142 = &a1->SchedulerAssist, v143)
                                            && (unsigned __int8)v33 < v137[52] )
                                          {
                                            v117 = HvlpVirtualProcessorsIdentityMapped == 0;
                                            v144 = *v142;
                                            *((_DWORD *)*v142 + 3) = 2;
                                            v145 = Prcb->Number;
                                            if ( v117 )
                                            {
                                              LODWORD(v145) = (unsigned __int8)byte_140FCE261[2 * (unsigned int)v145] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v145] << 6);
                                            }
                                            v144[2] = v145;
                                            if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
                                            {
                                              EtwTraceXSchedulerPriorityKickSend(Prcb->Number, 2);
                                            }
                                            v29 = 0LL;
                                            __writemsr(0x400000C2u, (unsigned int)v145);
                                          }
                                        }
                                      }
                                    }
                                    if ( (v137[51] & 1) != 0 )
                                    {
                                      _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)v137 + 5) + 868LL));
                                    }
                                    if ( ++v134 >= v126->ProcessorCount )
                                    {
                                      break;
                                    }
                                    continue;
                                  }
                                }
                              }
                              v10 = v216;
                              v57 = v264;
                              goto LABEL_116;
                            }
                            v76 = v229;
                          }
                          v214 = ~*(_QWORD *)(v122 + 200);
                          v76 &= v214;
                          v84 &= v214;
                          v229 = v76;
                          KiReleasePrcbLocksForIsolationUnit(&v232);
                          v83 = a2;
                        }
                        else
                        {
                          v83 = a2;
                          v84 &= ~*(_QWORD *)(v122 + 200);
                        }
                      }
                      if ( !v76 )
                      {
                        v57 = v264 + 1;
                        goto LABEL_115;
                      }
                      _BitScanReverse64(&v85, v76);
                      v86 = (unsigned int)v85 + (*(unsigned __int16 *)(v83 + 136) << 6);
                      v253 = v85;
                      v87 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v86));
                      if ( (*(_DWORD *)(v14 + 120) & 2) != 0 )
                      {
                        v10 |= *(_QWORD *)(v87 + 36448);
                      }
                      else
                      {
                        v10 |= *(_QWORD *)(v87 + 200);
                      }
                      v216 = v10;
                      KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v223, v14);
                      KiInsertDeferredReadyList((__int64 *)&v221, v14);
                      v57 = v264;
                    }
                    else
                    {
                      _BitScanReverse64(&v156, v76);
                      v157 = (unsigned int)v156 + (*(unsigned __int16 *)(v83 + 136) << 6);
                      v251 = v156;
                      v158 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v157));
                      if ( (*(_DWORD *)(v14 + 120) & 2) != 0 )
                      {
                        v10 |= *(_QWORD *)(v158 + 36448);
                      }
                      else
                      {
                        v10 |= *(_QWORD *)(v158 + 200);
                      }
                      v216 = v10;
                      KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v223, v14);
                      KiInsertDeferredReadyList((__int64 *)&v221, v14);
                    }
                  }
                  else
                  {
                    if ( *(_QWORD *)(v14 + 568) != KiCpuSetSequence && (*(_DWORD *)(v14 + 116) & 8) == 0 )
                    {
                      KiRemoveCurrentThreadScbReadyQueueEnumerator((__int64)&v223, v14);
                      KiInsertDeferredReadyList((__int64 *)&v221, v14);
                    }
                    ++v57;
LABEL_115:
                    v264 = v57;
                  }
LABEL_116:
                  LOBYTE(v56) = BYTE4(v224);
                  v55 = (__int64 *)*((_QWORD *)&v224 + 1);
                  v54 = v225;
                  v49 = a3;
                  goto LABEL_86;
                }
              }
              goto LABEL_14;
            }
LABEL_250:
            ScbForScbReadyQueueEnumerator = KiDetermineNextScbForScbReadyQueueEnumerator(
                                              *((_QWORD **)&v223 + 1),
                                              v29,
                                              v33,
                                              (__int64)v55);
            v151 = ScbForScbReadyQueueEnumerator;
            if ( ScbForScbReadyQueueEnumerator )
            {
              break;
            }
LABEL_253:
            *((_QWORD *)&v223 + 1) = v151;
          }
          v54 = ScbForScbReadyQueueEnumerator + 144;
          v152 = *(unsigned __int16 *)(ScbForScbReadyQueueEnumerator + 120);
          LODWORD(v224) = v152;
          v225 = v54;
          if ( v152 )
          {
            _BitScanReverse(&v152, v152);
            LOBYTE(v56) = v152;
            v55 = (__int64 *)(v54 + 16LL * v152);
            v250 = v152;
            *((_QWORD *)&v224 + 1) = v55;
            BYTE4(v224) = v152;
            goto LABEL_253;
          }
          LOBYTE(v56) = 32;
          *((_QWORD *)&v224 + 1) = 0LL;
          BYTE4(v224) = 32;
          v55 = 0LL;
          *((_QWORD *)&v223 + 1) = v151;
        }
      }
LABEL_14:
      if ( !v235 )
      {
        goto LABEL_20;
      }
      v16 = 0LL;
      v17 = v235 & 0xFFFFFFFFFFFFFFFEuLL;
      v18 = 0;
      v261 = v235 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v235 & 1) != 0 )
      {
        if ( (v235 & 1) == 1 )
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
        v16 = &v261;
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
          v241 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
          v240 = 6LL;
          ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
          v242 = 0LL;
          if ( Level != 1 )
          {
            v38 = 47;
          }
          HalpInterruptSendIpi(&v240, v38);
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
      if ( v221.Next )
      {
        KiReadyDeferredReadyList(a1, (__int64 *)&v221);
      }
      return;
    }
LABEL_83:
    v54 = v225;
    v55 = (__int64 *)*((_QWORD *)&v224 + 1);
    goto LABEL_84;
  }
  v239 = 0LL;
  v222.Next = 0LL;
  v21 = *(_DWORD *)(a6 + 8);
  v236 = 0LL;
  v238 = 0LL;
  if ( (v21 & 0xFFFFFFFE) != 0 )
  {
    *((_QWORD *)&v236 + 1) = a6;
    *(_QWORD *)&v236 = 0LL;
    v185 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a6, (__int64)&v236);
    if ( v185 )
    {
      KxWaitForLockOwnerShip((__int64)&v236, v185);
    }
    v186 = *(_DWORD *)(a6 + 8);
    v237 = a6;
    v187 = v186 & 0xFFFFFFFE;
    LODWORD(v238) = v187;
    v239 = a6 + 64;
    if ( v187 )
    {
      _BitScanReverse(&v187, v187);
      v254 = v187;
      *((_QWORD *)&v238 + 1) = a6 + 64 + 16LL * v187;
      BYTE4(v238) = v187;
    }
    else
    {
      BYTE4(v238) = 32;
      *((_QWORD *)&v238 + 1) = 0LL;
    }
    v234 = 0LL;
    v173 = 0;
    v265 = 0;
    v164 = 0LL;
    v217 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_325:
          if ( v173 >= 0x40
            || (v233 = 0LL, (int)KiAdvanceReadyListEnumerator((__int64)&v238, &v233) < 0)
            || (v188 = a3 & *(_QWORD *)(v8 + 8)) == 0
            || (v230 = v188 & ~v164) == 0 )
          {
            _m_prefetchw(&v236);
            v189 = v236;
            if ( !(_QWORD)v236 )
            {
              if ( (__int128 *)_InterlockedCompareExchange64(
                                 *((volatile signed __int64 **)&v236 + 1),
                                 0LL,
                                 (signed __int64)&v236) == &v236 )
              {
                goto LABEL_29;
              }
              v189 = KxWaitForLockChainValid((__int64 *)&v236);
            }
            *(_QWORD *)&v236 = 0LL;
            v190 = BYTE8(v236);
            if ( ((v190 ^ (unsigned __int8)_InterlockedExchange64(
                                             (volatile __int64 *)(v189 + 8),
                                             *((__int64 *)&v236 + 1))) & 4) != 0 )
            {
              KeWakeAddressAll(v189 + 8);
            }
            goto LABEL_29;
          }
          v191 = v233;
          v192 = *(unsigned __int16 *)(v8 + 136);
          v193 = *(_WORD **)(v233 + 576);
          if ( (unsigned __int16)v192 >= *v193 )
          {
            v194 = 0LL;
          }
          else
          {
            v194 = *(_QWORD *)&v193[4 * v192 + 4];
          }
          v195 = KiComputeThreadQos(v233);
          v196 = *(_DWORD *)(v191 + 80);
          v197 = 0;
          if ( v196 <= *(_DWORD *)(v191 + 84) )
          {
            v196 = *(_DWORD *)(v191 + 84);
          }
          LOBYTE(v197) = v196 >= KiDynamicHeteroCpuPolicyExpectedCycles;
          v198 = *(_QWORD *)(v8 + 192)
               + 24LL
               * (*(unsigned __int8 *)(v191 + 517) + (unsigned int)*(unsigned __int8 *)(v8 + 185) * (v197 + 2 * v195));
          if ( (v194 & *(_QWORD *)(v198 + 16)) != 0 )
          {
            v194 &= *(_QWORD *)(v198 + 16);
          }
          v199 = v194 & *(_QWORD *)(v8 + 8LL * ((*(_DWORD *)(v233 + 120) >> 1) & 1) + 16);
          v168 = v233;
          v200 = v199 & v230;
          v230 &= v199;
          if ( *(_QWORD *)(v233 + 104) )
          {
            if ( KiIsThreadConstrainedBySchedulingGroup(v233) && !KiShouldPreemptionBeDeferred(v208) )
            {
              v200 = KiReduceToUnderMaxQuotaSet(*(_WORD *)(v8 + 136), v200, v209);
              v230 = v200;
              if ( KiPerfIsoEnabled )
              {
                if ( KiIsThreadRankBiased(v168, a1) )
                {
                  KiFindRankBiasedIdleSmtSet(v8, &v230);
                  v200 = v230;
                }
              }
            }
          }
          v201 = KiCheckThreadAffinity(v168);
          if ( v200 )
          {
            break;
          }
          if ( !v201 )
          {
            *((_QWORD *)&v238 + 1) = *(_QWORD *)(*((_QWORD *)&v238 + 1) + 8LL);
            KiRemoveThreadFromSharedReadyQueue(v237, v168, SBYTE4(v238));
            KiInsertDeferredReadyList((__int64 *)&v222, v168);
          }
          v265 = ++v173;
        }
        if ( v201 )
        {
          break;
        }
        _BitScanReverse64(&v210, v200);
        v211 = (unsigned int)v210 + (*(unsigned __int16 *)(v8 + 136) << 6);
        v255 = v210;
        v212 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v211));
        if ( (*(_DWORD *)(v168 + 120) & 2) != 0 )
        {
          v164 |= *(_QWORD *)(v212 + 36448);
        }
        else
        {
          v164 |= *(_QWORD *)(v212 + 200);
        }
        v217 = v164;
        *((_QWORD *)&v238 + 1) = *(_QWORD *)(*((_QWORD *)&v238 + 1) + 8LL);
        KiRemoveThreadFromSharedReadyQueue(v237, v168, SBYTE4(v238));
        KiInsertDeferredReadyList((__int64 *)&v222, v168);
        v233 = 0LL;
      }
      v202 = v200;
      v203 = (_DWORD *)(v168 + 120);
      v204 = (_QWORD *)(v168 + 104);
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !v202 )
          {
            v8 = a2;
            v164 = v217;
            if ( v200 )
            {
              _BitScanReverse64(&v205, v200);
              v206 = (unsigned int)v205 + (*(unsigned __int16 *)(a2 + 136) << 6);
              v257 = v205;
              v207 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v206));
              if ( (*(_DWORD *)(v168 + 120) & 2) != 0 )
              {
                v164 = *(_QWORD *)(v207 + 36448) | v217;
              }
              else
              {
                v164 = *(_QWORD *)(v207 + 200) | v217;
              }
              v217 = v164;
              KiRemoveCurrentThreadSharedReadyQueueEnumerator((__int64)&v237, v168);
              KiInsertDeferredReadyList((__int64 *)&v222, v168);
              v173 = v265;
            }
            else
            {
              v173 = ++v265;
            }
            goto LABEL_325;
          }
          _BitScanReverse64(&v165, v202);
          v166 = (unsigned int)v165 + (*(unsigned __int16 *)(a2 + 136) << 6);
          v256 = v165;
          v167 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + v166));
          if ( KiTryAcquirePrcbLocksForIsolationUnit(v167, (*v203 >> 1) & 1, (unsigned __int64 *)&v234) )
          {
            break;
          }
          v202 &= ~*(_QWORD *)(v167 + 200);
        }
        if ( (unsigned int)KiIsIsolationUnitIdleByHandle(&v234) )
        {
          break;
        }
LABEL_365:
        v213 = ~*(_QWORD *)(v167 + 200);
        v200 &= v213;
        v202 &= v213;
        v230 = v200;
        KiReleasePrcbLocksForIsolationUnit(&v234);
      }
      v168 = v233;
      if ( *v204 )
      {
        if ( KiIsThreadConstrainedBySchedulingGroup(v233, *v204 + *(unsigned int *)(v167 + 216))
          && !KiShouldPreemptionBeDeferred(v169)
          && KiCheckForMaxOverQuotaScb(v170) )
        {
          break;
        }
      }
      *((_QWORD *)&v238 + 1) = *(_QWORD *)(*((_QWORD *)&v238 + 1) + 8LL);
      KiRemoveThreadFromSharedReadyQueue(v237, v168, SBYTE4(v238));
      v171 = a1->StaticRescheduleContext;
      memset_0(v171, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
      KiStartRescheduleContext((__int64)v171, &v234, 0LL);
      KiScheduleThreadToRescheduleContext(&v171->ProcessorCount, v168, v167, 0, (__int64 *)&v222);
      v172 = KiCommitRescheduleContext(&v171->ProcessorCount, a1, 0, &v222);
      KiReleasePrcbLocksForIsolationUnit(&v234);
      v164 = v217;
      v173 = v265;
      if ( v172 )
      {
        v163 = 0LL;
        if ( v171->ProcessorCount )
        {
          while ( 1 )
          {
            v174 = v171->ProcessorEntries[v163].___u6[0];
            v175 = (char *)v171 + 40 * v163;
            v176 = (struct _KPRCB *)*((_QWORD *)v175 + 2);
            if ( (v174 & 0x10) == 0 && ((v174 & 8) == 0 || !v176->IdleHalt) )
            {
              goto LABEL_284;
            }
            v161 = a1->DeferredDispatchInterrupts.TargetType;
            if ( v161 )
            {
              if ( v161 != 1 )
              {
                v178 = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                goto LABEL_308;
              }
              v177 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
              if ( v177 != v176->Number )
              {
                v178 = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                a1->DeferredDispatchInterrupts.TargetType = 2;
                KeAddProcessorAffinityEx(&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, v177);
LABEL_308:
                KeAddGroupAffinityEx(&v178->Count, v176->Group, v176->GroupSetMember);
              }
            }
            else
            {
              a1->DeferredDispatchInterrupts.TargetType = 1;
              a1->DeferredDispatchInterrupts.SingleTargetIndex = v176->Number;
            }
LABEL_284:
            if ( (v175[51] & 2) != 0 )
            {
              EtwTraceScheduleThread(*((_QWORD *)v175 + 5), (__int64)v176, 0LL);
            }
            if ( (v175[51] & 4) != 0 )
            {
              v162 = (int *)v176->SchedulerAssist;
              if ( v162 )
              {
                if ( a1->SchedulerAssist && a1 != v176 )
                {
                  v179 = *v162;
                  v180 = *v162;
                  v181 = &a1->SchedulerAssist;
                  v182 = v180 & 0x40000;
                  if ( v182 )
                  {
                    v181 = &a1->SchedulerAssist;
                  }
                  if ( (v179 & 0x100000) != 0 || (v181 = &a1->SchedulerAssist, v182) && (unsigned __int8)v179 < v175[52] )
                  {
                    v117 = HvlpVirtualProcessorsIdentityMapped == 0;
                    v183 = *v181;
                    *((_DWORD *)*v181 + 3) = 2;
                    v184 = v176->Number;
                    if ( v117 )
                    {
                      LODWORD(v184) = (unsigned __int8)byte_140FCE261[2 * (unsigned int)v184] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v184] << 6);
                    }
                    v183[2] = v184;
                    if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
                    {
                      EtwTraceXSchedulerPriorityKickSend(v176->Number, 2);
                    }
                    __writemsr(0x400000C2u, (unsigned int)v184);
                  }
                }
              }
            }
            if ( (v175[51] & 1) != 0 )
            {
              _InterlockedDecrement16((volatile signed __int16 *)(*((_QWORD *)v175 + 5) + 868LL));
            }
            v163 = (unsigned int)(v163 + 1);
            if ( (unsigned int)v163 >= v171->ProcessorCount )
            {
              v164 = v217;
              break;
            }
          }
        }
      }
      v8 = a2;
    }
    v200 = v230;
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
      v241 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
      ++v39->SynchCounters.IpiSendSoftwareInterruptCount;
      v240 = 6LL;
      v242 = 0LL;
      if ( v41 != 1 )
      {
        v40 = 47;
      }
      HalpInterruptSendIpi(&v240, v40);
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
  Next = v222.Next;
  if ( v222.Next )
  {
    v26 = 0;
    v222.Next = v222.Next->Next;
    do
    {
      KiDeferredReadySingleThread(a1, (__int64)&Next[-27], (__int64 *)&v222, 0LL);
      Next = v222.Next;
      ++v26;
      if ( v222.Next )
      {
        v222.Next = v222.Next->Next;
      }
      if ( (v26 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)p_DeferredDispatchInterrupts);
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
        v241 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        ++v42->SynchCounters.IpiSendSoftwareInterruptCount;
        v240 = 6LL;
        v242 = 0LL;
        if ( v43 != 1 )
        {
          v23 = 47;
        }
        HalpInterruptSendIpi(&v240, v23);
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
