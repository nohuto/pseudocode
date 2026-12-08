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
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     __security_check_cookie
 *     EtwTraceIdealProcessor
 *     EtwTraceReadyQueueInsertion
 *     EtwTraceScheduleThread
 *     EtwTraceThreadAffinity
 *     EtwTraceXSchedulerPriorityKickSend
 *     EtwTraceXSchedulerPriorityUpdate
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeAddGroupAffinityEx
 *     KeAddProcessorAffinityEx
 *     KeBugCheckEx
 *     KeFindBiasedSetBitGroupMask
 *     KeFindFirstSetLeftAffinityEx
 *     KeIsEmptyGroupMask
 *     KeIsForceParkingEnabled
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAbQueueAutoBoostDpc
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 *     KiAddThreadToScbQueue
 *     KiArmForceParkDutyCyclingForSharedReadyQueue
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiCheckForMaxOverQuotaScb
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiChooseTargetProcessor
 *     KiComputeNewPriority
 *     KiComputeThreadAffinity
 *     KiComputeThreadPriority
 *     KiComputeThreadQos
 *     KiHeteroAttemptPreemptionSwapOnSubNode
 *     KiHeteroSelectIdleProcessorFromSubNode
 *     KiHeteroSelectProcessorToPreempt
 *     KiInsertDeferredReadyList
 *     KiIsIsolationUnitIdleByHandle
 *     KiIsPrcbThread
 *     KiIsQosGroupingClass
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiIsThreadExemptFromForcePark
 *     KiIsThreadRankBiased
 *     KiIsThreadStateControlledByProcessor
 *     KiReadGuestSchedulerAssistPriority
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiScheduleNextForegroundBoost
 *     KiSetPriorityBoost
 *     KiShouldPreemptionBeDeferred
 *     KiTryScheduleNextForegroundBoost
 *     KiUpdateLocalReadyQueueStatisticsOnInsertion
 *     KiUpdateSoftParkElectionStatisticsOnInsertion
 *     KiUpdateThreadPriority
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 *     RtlCopyVolatileMemory
 */

void __fastcall KiDeferredReadySingleThread(
        struct _KPRCB *a1,
        __int64 BugCheckParameter1,
        struct _SINGLE_LIST_ENTRY *a3,
        __int64 a4)
{
  unsigned __int64 v4; // r13
  int v5; // edi
  char v6; // si
  bool v7; // zf
  __int64 v8; // r14
  struct _KPRCB *v9; // r15
  unsigned int v10; // ebx
  ULONG_PTR v11; // rbx
  char v12; // r12
  char v13; // r14
  struct _KTHREAD *v14; // r9
  char v15; // bl
  unsigned int v16; // ecx
  char v17; // al
  int v18; // edx
  _KDPC *CurrentPrcb; // rdx
  int v20; // eax
  int v21; // eax
  int v22; // edx
  int v23; // eax
  unsigned int v24; // edx
  int v25; // edx
  bool v26; // r12
  unsigned __int8 v27; // r14
  char v28; // r13
  char v29; // r8
  int v30; // eax
  bool v31; // al
  unsigned __int16 *v32; // rdx
  unsigned int v33; // r8d
  unsigned int v34; // eax
  unsigned __int64 *v35; // rdx
  __int64 v36; // r9
  unsigned __int64 v37; // rax
  __int64 v38; // rsi
  __int64 *v39; // r8
  unsigned int v40; // r9d
  unsigned __int64 v41; // rcx
  int v42; // ecx
  __int64 v43; // rbx
  _KSCHEDULING_GROUP *volatile v44; // rax
  __int64 v45; // r9
  __int64 v46; // r9
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r14
  __int64 v48; // r13
  unsigned __int64 v49; // rsi
  __int64 v50; // r9
  _KISOLATION_WIDTH v51; // r11d
  unsigned __int64 v52; // rcx
  char v53; // r12
  struct _KPRCB **v54; // r10
  unsigned __int8 *v55; // rax
  int v56; // r8d
  unsigned __int8 *v57; // rbx
  struct _KPRCB *v58; // r13
  ULONG_PTR NextThread; // rsi
  unsigned __int8 v60; // cl
  unsigned __int8 v61; // cl
  char v62; // r12
  unsigned __int8 v63; // dl
  unsigned __int8 v64; // cl
  unsigned __int8 v65; // al
  __int64 v66; // r9
  unsigned int j; // edx
  unsigned int v68; // r10d
  unsigned int v69; // r11d
  struct _SINGLE_LIST_ENTRY *v70; // r12
  struct _KTHREAD *v71; // r10
  _KPRCB *v72; // rbx
  unsigned __int8 *v73; // r9
  struct _KTHREAD *v74; // rcx
  unsigned __int64 v75; // rax
  _KTHREAD *IdleThread; // rsi
  __int64 v77; // rax
  int v78; // r11d
  struct _KAFFINITY_EX *v79; // r8
  __int64 v80; // r13
  __int64 v81; // rax
  unsigned int v82; // r9d
  unsigned int v83; // edx
  unsigned int v84; // ebx
  _KCORE_CONTROL_BLOCK *v85; // rax
  unsigned int ProcessorCount; // ecx
  _KPRCB **Prcbs; // r15
  __int64 v88; // r12
  _KPRCB *v89; // rsi
  unsigned int v90; // r14d
  int FirstSetLeftAffinity; // eax
  unsigned int v92; // r9d
  unsigned int v93; // edx
  $C82B617CBFAFB7514E50AF91648DC6C0 v94; // bl
  _KCORE_CONTROL_BLOCK *v95; // rax
  unsigned int v96; // ecx
  _KPRCB **v97; // r12
  __int64 v98; // r13
  _KPRCB *v99; // rsi
  unsigned int v100; // r14d
  __int64 v101; // r8
  unsigned int v102; // ecx
  unsigned int v103; // edx
  unsigned __int8 v104; // si
  _WORD *v105; // r10
  unsigned int v106; // eax
  char v107; // cl
  int v108; // ebx
  __int64 IdealProcessor; // rax
  __int64 v110; // rbx
  int v111; // r8d
  __int16 v112; // dx
  __int64 v113; // rax
  __int64 v114; // r12
  __int64 v115; // r13
  int v116; // r14d
  __int64 v117; // rdx
  __int64 v118; // rdx
  __int64 v119; // rdx
  unsigned __int8 v120; // r8
  unsigned __int64 v121; // rcx
  __int64 v122; // rsi
  __int64 v123; // rax
  __int64 v124; // rbx
  __int64 v125; // rsi
  int v126; // r11d
  __int64 v127; // r12
  __int64 v128; // r13
  unsigned __int64 v129; // rcx
  _BYTE *v130; // rax
  unsigned int v131; // edx
  __int64 *v132; // r14
  __int64 v133; // r12
  __int64 v134; // rbx
  unsigned int v135; // esi
  unsigned __int8 v136; // al
  unsigned __int64 v137; // rdx
  __int64 *v138; // r10
  unsigned int v139; // r9d
  unsigned __int64 v140; // r9
  unsigned __int64 *v141; // r8
  int v142; // edx
  int v143; // r8d
  __int64 *v144; // r12
  unsigned __int8 TargetType; // al
  int *v146; // rax
  __int64 v147; // r13
  char v148; // al
  struct _KPRCB *v149; // rsi
  unsigned int SingleTargetIndex; // edx
  unsigned __int16 *p_Count; // r12
  int v152; // edx
  int v153; // eax
  _DWORD *v154; // rcx
  __int64 Number; // r12
  __int64 NewThread; // rcx
  __int64 *v157; // r8
  __int64 v158; // rax
  __int64 v159; // r8
  __int64 v160; // rax
  __int64 v161; // r9
  __int64 v162; // rdx
  __int64 v163; // r9
  __int64 v164; // r8
  BOOL v165; // r14d
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rax
  __int64 v167; // rdx
  __int64 v168; // rax
  _BYTE *v169; // rax
  char v170; // bl
  __int64 Priority; // r14
  unsigned __int64 v172; // rcx
  _KAFFINITY_EX *Affinity; // rdx
  __int64 v174; // rax
  unsigned __int64 v175; // rdx
  __int64 v176; // rbx
  struct _LIST_ENTRY *v177; // rsi
  volatile signed __int32 *v178; // rcx
  int v179; // edx
  int v180; // r8d
  __int64 v181; // rcx
  int BasePriority; // eax
  int v183; // ebx
  char v184; // bl
  unsigned __int8 *v185; // rax
  __int64 v186; // rdx
  __int64 v187; // rax
  _QWORD *v188; // rdx
  $B5CD528D1C4C60F78EA16102C2C4030F *v189; // rax
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *Flink; // rcx
  __int64 ExpectedRunTime; // rax
  __int64 v193; // rax
  unsigned __int8 v194; // dl
  char v195; // al
  char v196; // r11
  char v197; // r10
  unsigned __int64 *v198; // r8
  int v199; // edx
  unsigned __int64 v200; // r9
  struct _KSCB *v201; // rdx
  __int64 v202; // rcx
  int v203; // r8d
  __int64 v204; // r9
  int v205; // r10d
  __int64 v206; // r11
  struct _LIST_ENTRY *v207; // rax
  $B5CD528D1C4C60F78EA16102C2C4030F *v208; // rcx
  struct _LIST_ENTRY *v209; // rdx
  unsigned __int8 *v210; // rax
  int v211; // edx
  __int64 v212; // r8
  __int64 v213; // rax
  struct _LIST_ENTRY *v214; // rdx
  char v215; // al
  int v216; // ecx
  int v217; // ebx
  int v218; // eax
  int v219; // r9d
  int v220; // r14d
  int v221; // r12d
  int v222; // eax
  __int64 v223; // rdx
  int v224; // ebx
  char v225; // al
  int v226; // r8d
  __int64 v227; // rdx
  __int64 v228; // rcx
  __int64 v229; // rax
  unsigned __int64 v230; // rdx
  _DWORD *SchedulerAssist; // rcx
  __int64 v232; // rdx
  __int64 v233; // r11
  char v234; // al
  char v235; // cl
  char v236; // cl
  char v237; // al
  char v238; // r9
  char v239; // si
  unsigned int v240; // ebx
  struct _SINGLE_LIST_ENTRY *v241; // r12
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v243; // al
  unsigned __int64 v244; // r13
  unsigned __int64 *v245; // r8
  int v246; // edx
  struct _SINGLE_LIST_ENTRY *v247; // rcx
  char v248; // r9
  char v249; // al
  __int64 v250; // rdx
  unsigned __int8 v251; // cl
  bool v252; // al
  unsigned int v253; // r11d
  struct _SINGLE_LIST_ENTRY *v254; // r12
  struct _KTHREAD *v255; // r10
  _KPRCB *Prcb; // rbx
  unsigned __int8 *v257; // r9
  struct _KTHREAD *v258; // rcx
  unsigned __int64 v259; // rax
  unsigned __int8 v260; // cl
  bool v261; // al
  int v262; // r11d
  struct _KTHREAD *SmtIsolationThread; // rsi
  unsigned __int8 v264; // al
  char v265; // al
  unsigned __int8 v266; // cl
  unsigned __int8 v267; // al
  unsigned __int8 *v268; // r8
  unsigned int i; // edx
  unsigned __int8 *v270; // r10
  unsigned __int8 *v271; // rcx
  __int64 v272; // rdx
  __int64 v273; // rcx
  __int64 v274; // rcx
  __int64 v275; // rcx
  __int64 v276; // rcx
  PVOID *v277; // r8
  PVOID *p_DpcData; // rcx
  __int64 v279; // r8
  ULONG_PTR v280; // rax
  char v281; // cl
  ULONG_PTR v282; // rcx
  char v283; // al
  char v284; // al
  bool v285; // [rsp+40h] [rbp-C0h]
  char v286; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v287; // [rsp+41h] [rbp-BFh]
  char v288; // [rsp+42h] [rbp-BEh]
  char v289; // [rsp+43h] [rbp-BDh]
  bool v290; // [rsp+43h] [rbp-BDh]
  struct _KTHREAD *v291; // [rsp+48h] [rbp-B8h]
  int v292; // [rsp+50h] [rbp-B0h]
  int v293; // [rsp+50h] [rbp-B0h]
  __int16 v294; // [rsp+54h] [rbp-ACh]
  __int16 v295; // [rsp+54h] [rbp-ACh]
  int v296; // [rsp+58h] [rbp-A8h]
  int v297; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v298; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v299; // [rsp+60h] [rbp-A0h]
  __int16 v300; // [rsp+60h] [rbp-A0h]
  char v301; // [rsp+68h] [rbp-98h]
  __int64 v302; // [rsp+68h] [rbp-98h]
  __int64 v303; // [rsp+68h] [rbp-98h]
  _KISOLATION_WIDTH v304; // [rsp+70h] [rbp-90h]
  unsigned int v305; // [rsp+70h] [rbp-90h]
  unsigned int v306; // [rsp+70h] [rbp-90h]
  unsigned int v307; // [rsp+70h] [rbp-90h]
  int v308; // [rsp+70h] [rbp-90h]
  char v309; // [rsp+78h] [rbp-88h]
  struct _KPRCB **v310; // [rsp+80h] [rbp-80h]
  _WORD *v311; // [rsp+80h] [rbp-80h]
  __int128 v312; // [rsp+88h] [rbp-78h] BYREF
  __int64 v313; // [rsp+98h] [rbp-68h]
  __int64 v314; // [rsp+A0h] [rbp-60h]
  __int64 v315; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v316; // [rsp+B0h] [rbp-50h] BYREF
  int v317; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v318; // [rsp+C8h] [rbp-38h] BYREF
  struct _SINGLE_LIST_ENTRY *v319; // [rsp+D0h] [rbp-30h]
  int v320; // [rsp+D8h] [rbp-28h] BYREF
  int v321; // [rsp+DCh] [rbp-24h]
  struct _KPRCB *v322; // [rsp+E0h] [rbp-20h]
  __int64 v323; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v324; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v325[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v326[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v327; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v328[2]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v329; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int64 v330; // [rsp+138h] [rbp+38h] BYREF
  __int128 v331; // [rsp+140h] [rbp+40h] BYREF
  __int128 v332; // [rsp+150h] [rbp+50h] BYREF
  __int128 v333; // [rsp+160h] [rbp+60h] BYREF
  __int128 v334; // [rsp+170h] [rbp+70h] BYREF
  _OWORD Destination[2]; // [rsp+180h] [rbp+80h] BYREF
  int v336; // [rsp+1A0h] [rbp+A0h]
  __int16 v337; // [rsp+1A4h] [rbp+A4h]
  char v338; // [rsp+1A6h] [rbp+A6h]

  v4 = *(_QWORD *)(BugCheckParameter1 + 72);
  v5 = 0;
  v314 = a4;
  v6 = 0;
  v319 = a3;
  v7 = *(_BYTE *)(BugCheckParameter1 + 566) == 1;
  v8 = BugCheckParameter1;
  v291 = (struct _KTHREAD *)BugCheckParameter1;
  v9 = a1;
  v322 = a1;
  v315 = 0LL;
  v331 = 0LL;
  v309 = 0;
  v296 = 0;
  if ( v7 )
  {
    v289 = *(_BYTE *)(BugCheckParameter1 + 567);
  }
  else
  {
    v289 = 0;
  }
  v10 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 64), 0LL) )
  {
    do
    {
      if ( (++v10 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v10);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(v8 + 64) );
  }
  v7 = (*(_DWORD *)(v8 + 120) & 0x400000) == 0;
  v11 = v8;
  v323 = 0LL;
  if ( v7 )
  {
    v12 = 0;
  }
  else
  {
    _InterlockedOr(*(volatile signed __int32 **)(v8 + 968), 0x100000u);
    v218 = KiReadGuestSchedulerAssistPriority(v8, &v323);
    v219 = *(_DWORD *)(v8 + 1024);
    v220 = v218;
    if ( v218 != v219 )
    {
      v280 = (char)v218 + v11;
      v281 = *(_BYTE *)(v280 + 824);
      if ( v281 == -1 )
      {
        KeBugCheckEx(0x157u, v11, (char)v220, 1uLL, 0LL);
      }
      *(_BYTE *)(v280 + 824) = v281 + 1;
      *(_DWORD *)(v11 + 856) |= 1 << v220;
      if ( v219 != 32 )
      {
        v282 = (char)v219 + v11;
        v283 = *(_BYTE *)(v282 + 824);
        if ( !v283 )
        {
          KeBugCheckEx(0x157u, v11, (char)v219, 2uLL, 0LL);
        }
        v284 = v283 - 1;
        *(_BYTE *)(v282 + 824) = v284;
        if ( !v284 )
        {
          *(_DWORD *)(v11 + 856) ^= 1 << v219;
        }
      }
      *(_DWORD *)(v11 + 1024) = v220;
    }
    v221 = *(char *)(v11 + 195);
    v222 = KiComputeThreadPriority((struct _KTHREAD *)v11, 0, 0);
    v224 = v222;
    if ( v222 != v221 )
    {
      KiUpdateThreadPriority(0LL, v223, v291, v222, 0);
    }
    BugCheckParameter1 = v291->BamQosLevelFromAssistPage;
    if ( v291->BamQosLevelFromAssistPage )
    {
      SchedulerAssist = v291->SchedulerAssist;
      if ( SchedulerAssist )
      {
        if ( SchedulerAssist[7]
          || SchedulerAssist[8]
          || (SchedulerAssist[5] & 0x4000) != 0
          || (*SchedulerAssist & 0x200000) != 0 )
        {
          BugCheckParameter1 = 0LL;
        }
      }
    }
    if ( (_DWORD)BugCheckParameter1 != (unsigned __int8)v291->BamQosLevel )
    {
      v291->BamQosLevel = BugCheckParameter1;
    }
    if ( (*((_DWORD *)&v291->0 + 1) & 0x400000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)v291->SchedulerAssist, 0xFFEFFFFF);
    }
    if ( v221 == v224 || (BYTE4(xmmword_140FC7B10) & 0x20) == 0 )
    {
      v11 = (ULONG_PTR)v291;
    }
    else
    {
      v248 = v224;
      v11 = (ULONG_PTR)v291;
      EtwTraceXSchedulerPriorityUpdate((__int64)v291, v221, v220, v248, (char *)&v323);
    }
    v12 = 1;
  }
  if ( *(_BYTE *)(v11 + 566) )
  {
    v13 = 63;
    if ( *(char *)(v11 + 195) >= 16 )
    {
      if ( v12 )
      {
        v6 = (*(_WORD *)(v11 + 518) & 0xFF0u) < 0x100;
        if ( v4 >= *(_QWORD *)(v11 + 32) )
        {
          v6 = 1;
          KiComputeNewPriority((struct _KTHREAD *)v11, 4080LL, 1);
        }
      }
      else
      {
        v6 = 1;
      }
      goto LABEL_27;
    }
    v14 = v291;
    v15 = 0;
    v16 = SharedUserData.TickCount.LowPart - v291->WaitBlock[2].SpareLong;
    if ( v4 >= v291->QuantumTarget )
    {
      v15 = 4;
      if ( v16 < 2 )
      {
        v15 = 5;
      }
    }
    else if ( v291->BasePriority < 14 )
    {
      BugCheckParameter1 = 4080LL;
      if ( (v291->PriorityDecrement & 0xFF0) != 0 || v16 < 2 )
      {
        goto LABEL_22;
      }
    }
    v6 = 1;
    v17 = KiComputeNewPriority(v291, BugCheckParameter1, 1);
    v14 = v291;
    v13 = 63;
    if ( !v12 )
    {
      v13 = v17;
    }
LABEL_22:
    if ( (*(_DWORD *)&v14->Process->0 & 0x2000) != 0 )
    {
      v15 |= 2u;
    }
    v18 = *(&v14->MiscFlags + 1);
    if ( ((unsigned __int8)~v15 & ((v18 & 8) == 0)) != 0 && v14->Priority > 0 )
    {
      if ( v289 > v14->DecayBoost )
      {
        if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
        {
          v216 = v291->BasePriority + (v291->PriorityDecrement & 0xF);
          if ( v216 >= 16 )
          {
            v216 = 15;
          }
          v217 = v216 + v289;
          if ( v217 >= 16 )
          {
            LOBYTE(v217) = 15;
          }
          v184 = v217 - v216;
        }
        else
        {
          BasePriority = v291->BasePriority;
          v183 = BasePriority + v289;
          if ( v183 >= 16 )
          {
            LOBYTE(v183) = 15;
          }
          v184 = v183 - BasePriority;
        }
        Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
        v291->DecayBoost = v184;
        v11 = (ULONG_PTR)v291;
        v13 = KiComputeThreadPriority(v291, 0, 0);
        goto LABEL_27;
      }
    }
    else if ( KiSchedulerForegroundBoostDecayPolicy )
    {
      v7 = (v15 & 6) == 6;
      v11 = (ULONG_PTR)v291;
      if ( v7 && (v18 & 8) == 0 && v291->Priority > 0 )
      {
        v6 |= 2u;
      }
      goto LABEL_27;
    }
    v11 = (ULONG_PTR)v291;
LABEL_27:
    if ( v13 != 63 )
    {
      CurrentPrcb = (_KDPC *)KeGetCurrentPrcb();
      if ( v13 > *(char *)(v11 + 195) )
      {
        if ( *(_BYTE *)(v11 + 792) )
        {
          v277 = (PVOID *)(v11 + 808);
          if ( *(_QWORD *)(v11 + 808) == 1LL )
          {
            p_DpcData = &CurrentPrcb[581].DpcData;
            if ( CurrentPrcb != (_KDPC *)-37240LL )
            {
              *v277 = *p_DpcData;
              *p_DpcData = v277;
              _InterlockedIncrement16((volatile signed __int16 *)(v11 + 868));
              KiAbQueueAutoBoostDpc(CurrentPrcb);
            }
          }
        }
      }
      *(_BYTE *)(v11 + 195) = v13;
      v20 = KiComputeThreadQos(v11);
      if ( v20 != *(unsigned __int8 *)(v11 + 516) )
      {
        *(_BYTE *)(v11 + 516) = v20;
      }
      if ( (*(_DWORD *)(v11 + 120) & 0x400000) != 0 )
      {
        v178 = *(volatile signed __int32 **)(v11 + 968);
        v179 = *(char *)(v11 + 195);
        v180 = (unsigned __int8)*v178;
        if ( v179 != v180 )
        {
          _InterlockedAdd(v178, v179 - v180);
        }
      }
    }
    if ( (v6 & 2) != 0 )
    {
      KiScheduleNextForegroundBoost(v11);
    }
    v6 &= 1u;
    if ( *(_BYTE *)(v11 + 566) == 2 )
    {
      v225 = *(_BYTE *)(v11 + 195);
      if ( v225 <= 0 || v225 >= *(char *)(v11 + 567) || v225 >= 13 || (*(_DWORD *)(v11 + 120) & 8) != 0 )
      {
        if ( !v6 )
        {
          v230 = *(_QWORD *)(v11 + 32);
          if ( v4 > v230 || v230 - v4 < (unsigned int)KiLockQuantumTarget )
          {
            *(_QWORD *)(v11 + 32) = v4 + (unsigned int)KiLockQuantumTarget;
          }
        }
      }
      else
      {
        if ( *(char *)(v11 + 567) >= 13 )
        {
          v226 = 13;
        }
        else
        {
          v226 = *(char *)(v11 + 567);
        }
        KiSetPriorityBoost(0LL, v11, v226, v4, KiLockQuantumTarget);
      }
    }
    goto LABEL_35;
  }
  if ( v4 >= *(_QWORD *)(v11 + 32) )
  {
    v249 = KiComputeNewPriority((struct _KTHREAD *)v11, BugCheckParameter1, 1);
    if ( !v12 )
    {
      KiUpdateThreadPriority(0LL, v250, (struct _KTHREAD *)v11, v249, 0);
    }
    v6 = 1;
    KiTryScheduleNextForegroundBoost(v11);
  }
  else
  {
    v296 = *(unsigned __int8 *)(v11 + 565);
  }
LABEL_35:
  v21 = KiComputeThreadQos(v11);
  if ( v21 != *(unsigned __int8 *)(v11 + 516) )
  {
    *(_BYTE *)(v11 + 516) = v21;
  }
  if ( v6 )
  {
    v22 = *(unsigned __int8 *)(v11 + 651);
    if ( (KiVelocityFlags & 0x40000) != 0 && KiVariableQuantumEnabled )
    {
      v23 = *(unsigned __int8 *)(v11 + 516);
      if ( v23 == 4 )
      {
LABEL_41:
        v22 = 36;
      }
      else if ( v23 == 7 )
      {
LABEL_260:
        v22 = 2;
      }
      else
      {
        switch ( *(_BYTE *)(v11 + 516) )
        {
          case 0:
          case 3:
            goto LABEL_41;
          case 1:
            v22 = 18;
            break;
          case 2:
          case 5:
          case 6:
            goto LABEL_260;
          default:
            break;
        }
      }
    }
    v24 = KiCyclesPerClockQuantum * v22;
    if ( (*(_DWORD *)(v11 + 120) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v11 + 120), 5u);
    }
    *(_QWORD *)(v11 + 32) = v4 + v24;
  }
  v25 = *(_DWORD *)(v11 + 588);
  v317 = v25;
  *(_WORD *)(v11 + 565) = 0;
  v26 = *(_DWORD *)(v11 + 484) || *(_BYTE *)(v11 + 390) == 1;
  v27 = 0;
  v285 = v26;
  v28 = _bittestandreset((signed __int32 *)(v11 + 116), 1u);
  v288 = v28;
  if ( *(_QWORD *)(v11 + 568) == KiCpuSetSequence || (*(_DWORD *)(v11 + 116) & 8) != 0 )
  {
    v29 = 0;
  }
  else
  {
    v215 = KiComputeThreadAffinity((_KTHREAD *)v11);
    v25 = v317;
    v29 = ((WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0) & v215;
    v309 = v29;
  }
  v30 = *(_DWORD *)(v11 + 588);
  v321 = v30;
  v31 = (xmmword_140FC7B10 & 0x8000000) != 0 && v30 != v25;
  v290 = v31;
  if ( v29 || v31 )
  {
    _InterlockedIncrement16((volatile signed __int16 *)(v11 + 868));
  }
  v331 = 0uLL;
  if ( !KiForceIdleDisabled && KiForceIdleState == 4 )
  {
    v80 = *(unsigned int *)(v11 + 536);
    v79 = *(struct _KAFFINITY_EX **)(v11 + 576);
    LODWORD(v80) = v80 & 0x7FFFFFFF;
    v38 = KiProcessorBlock[v80];
    v298 = v38;
    v81 = *(unsigned __int8 *)(v38 + 208);
    if ( (unsigned __int16)v81 >= v79->Count || ((v79->Bitmap[v81] >> *(_BYTE *)(v38 + 209)) & 1) == 0 )
    {
      LODWORD(v80) = KeFindFirstSetLeftAffinityEx(v79);
      v38 = KiProcessorBlock[(unsigned int)v80];
      v298 = v38;
    }
    v82 = (*(_DWORD *)(v11 + 120) >> 1) & 1;
    v83 = v82;
    v306 = v82;
    v84 = **(unsigned __int8 **)(v38 + 56);
    v325[0] = v38;
    if ( v82 < v84 >> 7 )
    {
      v83 = v84 >> 7;
    }
    *(_QWORD *)&v331 = v83 | v38 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v83 )
    {
      if ( v83 != 1
        || (v85 = *(_KCORE_CONTROL_BLOCK **)(v38 + 36440),
            ProcessorCount = v85->ProcessorCount,
            Prcbs = v85->Prcbs,
            !v85->ProcessorCount) )
      {
LABEL_271:
        if ( ((**(_BYTE **)(v38 + 56) ^ v84) & 0x80u) != 0 )
        {
          KiAcquirePrcbLocksForPreemptionAttemptSlowPath(v38, v82, (unsigned __int64 *)&v331);
        }
        v43 = (__int64)v291;
        *((_QWORD *)&v331 + 1) = (unsigned int)KiIsIsolationUnitIdleByHandle(&v331);
        v291->NextProcessor = v80;
        SchedulingGroup = v291->SchedulingGroup;
        if ( SchedulingGroup )
        {
          v46 = (__int64)SchedulingGroup + *(unsigned int *)(v38 + 216);
        }
        else
        {
          v46 = 0LL;
        }
        v28 = v288;
        v315 = v46;
        goto LABEL_276;
      }
    }
    else
    {
      Prcbs = (_KPRCB **)v325;
      ProcessorCount = 1;
    }
    v88 = ProcessorCount;
    do
    {
      v89 = *Prcbs;
      v90 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v89->PrcbLock, 0LL) )
      {
        do
        {
          if ( (++v90 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v90);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v89->PrcbLock );
      }
      ++Prcbs;
      --v88;
    }
    while ( v88 );
    v82 = v306;
    v38 = v298;
    goto LABEL_271;
  }
  v32 = *(unsigned __int16 **)(v11 + 576);
  v33 = 0;
  v34 = *v32;
  if ( !(_WORD)v34 )
  {
    goto LABEL_121;
  }
  v35 = (unsigned __int64 *)(v32 + 4);
  v36 = v34;
  do
  {
    v37 = *v35++;
    v33 += __popcnt(v37);
    --v36;
  }
  while ( v36 );
  if ( v33 <= 1 )
  {
LABEL_121:
    FirstSetLeftAffinity = KeFindFirstSetLeftAffinityEx(*(struct _KAFFINITY_EX **)(v11 + 576));
    v92 = (*(_DWORD *)(v11 + 120) >> 1) & 1;
    v93 = v92;
    v307 = v92;
    v38 = KiProcessorBlock[FirstSetLeftAffinity];
    v298 = v38;
    v94 = **($C82B617CBFAFB7514E50AF91648DC6C0 **)(v38 + 56);
    v328[0] = v38;
    if ( v92 < *(unsigned __int8 *)&v94 >> 7 )
    {
      v93 = *(unsigned __int8 *)&v94 >> 7;
    }
    *(_QWORD *)&v331 = v93 | v38 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v93 )
    {
      if ( v93 != 1 )
      {
LABEL_136:
        if ( ((**(_BYTE **)(v38 + 56) ^ *(_BYTE *)&v94) & 0x80u) != 0 )
        {
          KiAcquirePrcbLocksForPreemptionAttemptSlowPath(v38, v92, (unsigned __int64 *)&v331);
        }
        *((_QWORD *)&v331 + 1) = (unsigned int)KiIsIsolationUnitIdleByHandle(&v331);
        goto LABEL_63;
      }
      v95 = *(_KCORE_CONTROL_BLOCK **)(v38 + 36440);
      v96 = v95->ProcessorCount;
      v97 = v95->Prcbs;
      if ( !v95->ProcessorCount )
      {
LABEL_135:
        v26 = v285;
        goto LABEL_136;
      }
    }
    else
    {
      v97 = (_KPRCB **)v328;
      v96 = 1;
    }
    v98 = v96;
    do
    {
      v99 = *v97;
      v100 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v99->PrcbLock, 0LL) )
      {
        do
        {
          if ( (++v100 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v100);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v99->PrcbLock );
      }
      ++v97;
      --v98;
    }
    while ( v98 );
    v92 = v307;
    v27 = 0;
    v38 = v298;
    v28 = v288;
    goto LABEL_135;
  }
  if ( !KeHeteroSystem )
  {
    if ( KiPerfIsoEnabled && KiIsThreadRankBiased(v11, v9) && !v26 )
    {
      v27 = 1;
    }
    KiChooseTargetProcessor(v9, v11, *(struct _KAFFINITY_EX **)(v11 + 576), (__int64)&v331, v27);
    goto LABEL_62;
  }
  v101 = *(unsigned __int8 *)(v11 + 516);
  v102 = *(_DWORD *)(v11 + 80);
  v103 = 0;
  v104 = *(_BYTE *)(v11 + 517);
  v105 = *(_WORD **)(v11 + 576);
  v313 = 0LL;
  v106 = *(_DWORD *)(v11 + 84);
  v312 = 0LL;
  if ( v102 <= v106 )
  {
    v102 = v106;
  }
  v336 = 33752069;
  v337 = 6;
  LOBYTE(v103) = v102 >= KiDynamicHeteroCpuPolicyExpectedCycles;
  v338 = 1;
  v311 = v105;
  v318 = 0LL;
  *(_QWORD *)((char *)&v312 + 4) = __PAIR64__(v103, v101);
  v107 = *(_BYTE *)(v11 + 195);
  HIDWORD(v312) = KiDynamicHeteroCpuPolicy[2 * v101 + v103];
  HIBYTE(v294) = *((_BYTE *)&v336 + v101);
  LOBYTE(v312) = v107;
  v287 = v104;
  LOBYTE(v313) = v104;
  if ( (KiHeteroSchedulerOptionsMask & 8) == 0 || (LOBYTE(v294) = v107, (KiHeteroSchedulerOptions & 8) == 0) )
  {
    LOBYTE(v294) = 0;
  }
  v108 = (*(_DWORD *)(v11 + 120) >> 1) & 1;
  WORD1(v313) = v294;
  v293 = v108;
  IdealProcessor = v291->IdealProcessor;
  HIDWORD(v313) = v108;
  v110 = KiProcessorBlock[IdealProcessor];
  v303 = v110;
  while ( 1 )
  {
LABEL_147:
    v113 = *(_QWORD *)(v110 + 192);
    v111 = 0;
    v325[1] = 0LL;
    v112 = 0;
    v308 = 0;
    LOWORD(v113) = *(_WORD *)(v113 + 138);
    v295 = v113;
    v300 = 0;
LABEL_148:
    v113 = (unsigned __int16)v113;
    if ( !v112 )
    {
      v300 = 1;
      goto LABEL_150;
    }
    v143 = v111 + 1;
    v308 = v143;
    if ( v143 != (unsigned __int16)KeNumberNodes )
    {
      break;
    }
LABEL_206:
    if ( (int)KiHeteroSelectProcessorToPreempt((unsigned __int64)v291, v110, v311, (__int64)&v312, &v331) >= 0 )
    {
      goto LABEL_266;
    }
    v104 = v313;
    v287 = v313;
    v293 = HIDWORD(v313);
  }
  v113 = *(unsigned int *)(qword_140E2DC50
                         + 4LL * (v143 + (unsigned __int16)v113 * (unsigned int)(unsigned __int16)KeNumberNodes));
LABEL_150:
  if ( (_DWORD)v113 == -1 )
  {
    goto LABEL_206;
  }
  v114 = KeNodeBlock[v113];
  v115 = *(_QWORD *)(v110 + 192);
  v334 = 0LL;
  memset(Destination, 0, sizeof(Destination));
  v116 = !KiIsQosGroupingClass(SDWORD1(v312)) && (KiVelocityFlags & 0x800000) != 0 && (*(_BYTE *)(v114 + 10) & 8) != 0;
  v117 = 32LL * v104;
  if ( (unsigned int)(HIDWORD(v312) - 3) > 1 )
  {
    v118 = v117 + 312;
  }
  else
  {
    v118 = v117 + 568;
  }
  RtlCopyVolatileMemory(Destination, (const volatile void *)(v114 + v118), 0x20uLL);
  while ( 1 )
  {
    v334 = *(_OWORD *)(v114 + 16);
LABEL_159:
    if ( !(unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)&v334) )
    {
      break;
    }
    if ( v116 <= v293 )
    {
      v112 = v300;
      LOWORD(v113) = v295;
      v104 = v287;
      v111 = v308;
      goto LABEL_148;
    }
    --v116;
  }
  v119 = 32LL;
  v120 = 0;
  v332 = 0LL;
  v121 = 0LL;
  v333 = 0LL;
  while ( 2 )
  {
    if ( _bittest64((const signed __int64 *)&v334, v121) )
    {
      v136 = *((_BYTE *)Destination + v121);
      if ( v136 != v120 )
      {
        if ( v136 <= v120 )
        {
          goto LABEL_162;
        }
        v120 = *((_BYTE *)Destination + v121);
        v333 = 0LL;
      }
      _bittestandset64((signed __int64 *)&v333, v121);
    }
LABEL_162:
    ++v121;
    if ( --v119 )
    {
      continue;
    }
    break;
  }
  v332 = v333;
  while ( 1 )
  {
    if ( (unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)&v332) )
    {
      goto LABEL_159;
    }
    v122 = *(_WORD *)(v115 + 138) == *(_WORD *)v114
        && _bittest64((const signed __int64 *)&v332, *(unsigned __int16 *)(v115 + 136))
         ? v115
         : *(_QWORD *)(v114
                     + 8LL
                     * (unsigned __int16)KeFindBiasedSetBitGroupMask((__int64 *)&v332, *(unsigned int *)(v110 + 36))
                     + 32);
    v123 = KiHeteroSelectIdleProcessorFromSubNode(v291, v122, v110, v311, (__int64)&v312, v116);
    v124 = v123;
    if ( v123 )
    {
      break;
    }
    _bittestandreset64((signed __int64 *)&v332, *(unsigned __int16 *)(v122 + 136));
    _bittestandreset64((signed __int64 *)&v334, *(unsigned __int16 *)(v122 + 136));
    v110 = v303;
  }
  v125 = *(_QWORD *)(v123 + 192);
  v126 = v293;
  v127 = *(_QWORD *)(v303 + 192);
  if ( *(_QWORD *)((char *)&v312 + 4) != 0x100000000LL || (unsigned int)(HIDWORD(v312) - 1) > 1 || v293 )
  {
    v104 = v287;
    goto LABEL_173;
  }
  v158 = *(unsigned __int16 *)(v125 + 136);
  if ( (unsigned __int16)v158 >= *v311 )
  {
    v159 = 0LL;
  }
  else
  {
    v159 = *(_QWORD *)&v311[4 * v158 + 4];
  }
  v160 = *(_QWORD *)(v125 + 192);
  v161 = *(_QWORD *)(v160 + 24LL * (v287 + (unsigned int)*(unsigned __int8 *)(v125 + 185)) + 16);
  v162 = v159 & v161 & *(_QWORD *)(v160 + 24LL * (v287 + (unsigned int)*(unsigned __int8 *)(v125 + 185)) + 8);
  v163 = v159 & v161;
  if ( v163 )
  {
    if ( !v162 )
    {
      v162 = v163;
    }
  }
  else
  {
    v162 = v159 & *(_QWORD *)(v125 + 128);
  }
  v164 = *(_QWORD *)(v125 + 16);
  if ( (v162 & *(_QWORD *)(v124 + 200)) == 0 || (v164 & *(_QWORD *)(v124 + 36448)) != *(_QWORD *)(v124 + 36448) )
  {
    v165 = (v164 & *(_QWORD *)(v124 + 36448)) == *(_QWORD *)(v124 + 36448);
    if ( (int)KiHeteroAttemptPreemptionSwapOnSubNode(
                *(_QWORD *)(v303 + 192),
                v303,
                v124,
                v311,
                (__int64)&v312,
                v165,
                (__int64)&v331) >= 0
      || v127 != v125
      && (int)KiHeteroAttemptPreemptionSwapOnSubNode(v125, v303, v124, v311, (__int64)&v312, v165, (__int64)&v331) >= 0 )
    {
      goto LABEL_266;
    }
  }
  v104 = v313;
  v126 = HIDWORD(v313);
  v287 = v313;
  v293 = HIDWORD(v313);
LABEL_173:
  v128 = v124;
  v326[0] = v124;
  v129 = v126 ^ (v124 ^ v126) & 0xFFFFFFFFFFFFFFFEuLL;
  v318 = v129;
  if ( v126 )
  {
    if ( v126 == 1 )
    {
      v130 = *(_BYTE **)(v124 + 36440);
      v131 = (unsigned __int8)*v130;
      v132 = (__int64 *)(v130 + 8);
      if ( *v130 )
      {
        goto LABEL_176;
      }
    }
  }
  else
  {
    v132 = v326;
    v131 = 1;
LABEL_176:
    v133 = v131;
    v128 = v124;
    do
    {
      v134 = *v132;
      v135 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v134 + 48), 0LL) )
      {
        do
        {
          if ( (++v135 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v135);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v134 + 48) );
      }
      ++v132;
      --v133;
    }
    while ( v133 );
    v104 = v313;
    v129 = v318;
    v287 = v313;
    v293 = HIDWORD(v313);
  }
  v137 = v129 & 0xFFFFFFFFFFFFFFFEuLL;
  v138 = 0LL;
  v326[1] = v129 & 0xFFFFFFFFFFFFFFFEuLL;
  v139 = 0;
  if ( (v129 & 1) != 0 )
  {
    if ( (v129 & 1) == 1 )
    {
      v210 = *(unsigned __int8 **)(v137 + 36440);
      v139 = *v210;
      v138 = (__int64 *)(v210 + 8);
    }
    LOBYTE(v211) = 1;
    if ( !v139 )
    {
      goto LABEL_264;
    }
    v212 = v139;
    do
    {
      v213 = *v138++;
      v211 = ((*(_BYTE *)(v213 + 35) & 1) == 0) & (unsigned __int8)v211;
      --v212;
    }
    while ( v212 );
    if ( v211 )
    {
      goto LABEL_264;
    }
LABEL_193:
    v140 = v129 & 0xFFFFFFFFFFFFFFFEuLL;
    v327 = v129 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v129 & 1) != 0 )
    {
      v141 = (unsigned __int64 *)(*(_QWORD *)(v140 + 36440) + 8LL);
      v142 = **(unsigned __int8 **)(v140 + 36440);
      if ( !**(_BYTE **)(v140 + 36440) )
      {
LABEL_197:
        v110 = v303;
        v318 = 0LL;
        goto LABEL_147;
      }
    }
    else
    {
      v141 = &v327;
      v142 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v141[--v142] + 48), 0LL);
    }
    while ( v142 );
    v104 = v313;
    v287 = v313;
    v293 = HIDWORD(v313);
    goto LABEL_197;
  }
  if ( (*(_BYTE *)(v137 + 35) & 1) != 0 )
  {
    goto LABEL_193;
  }
LABEL_264:
  if ( (*(_BYTE *)(v128 + 35) & 0x10) != 0 )
  {
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v318);
    v110 = v303;
    goto LABEL_147;
  }
  *(_QWORD *)&v331 = v129;
  v318 = 0LL;
  *((_QWORD *)&v331 + 1) = 1LL;
LABEL_266:
  v28 = v288;
  v27 = 0;
  v26 = v285;
LABEL_62:
  v38 = v331 & 0xFFFFFFFFFFFFFFFEuLL;
  v298 = v331 & 0xFFFFFFFFFFFFFFFEuLL;
LABEL_63:
  v39 = 0LL;
  v40 = 0;
  v41 = v331 & 0xFFFFFFFFFFFFFFFEuLL;
  v328[1] = v331 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v331 & 1) != 0 )
  {
    if ( (v331 & 1) == 1 )
    {
      v185 = *(unsigned __int8 **)(v41 + 36440);
      v40 = *v185;
      v39 = (__int64 *)(v185 + 8);
    }
    v42 = 1;
    if ( v40 )
    {
      v186 = v40;
      do
      {
        v187 = *v39++;
        v42 = ((*(_BYTE *)(v187 + 35) & 1) == 0) & (unsigned __int8)v42;
        --v186;
      }
      while ( v186 );
    }
  }
  else
  {
    v42 = (*(_BYTE *)(v41 + 35) & 1) == 0;
  }
  if ( v42 != DWORD2(v331) )
  {
    __fastfail(0x21u);
  }
  v43 = (__int64)v291;
  v291->NextProcessor = *(_DWORD *)(v38 + 36);
  v44 = v291->SchedulingGroup;
  if ( v44 )
  {
    v45 = *(unsigned int *)(v38 + 216);
    v7 = (_KSCHEDULING_GROUP *volatile)((char *)v44 + v45) == 0LL;
    v46 = (__int64)v44 + v45;
    v315 = v46;
    if ( !v7 && v291->Priority < 16 && (*((_DWORD *)&v291->0 + 1) & 0x200) == 0 )
    {
      v181 = v46;
      while ( (*(_BYTE *)(v181 + 112) & 2) == 0 )
      {
        v181 = *(_QWORD *)(v181 + 416);
        if ( !v181 )
        {
          goto LABEL_68;
        }
      }
      if ( !v26 )
      {
LABEL_276:
        v144 = (__int64 *)v314;
        goto LABEL_277;
      }
    }
  }
  else
  {
    v46 = 0LL;
    v315 = 0LL;
  }
LABEL_68:
  if ( KiForceParkingConfiguration && (*(_BYTE *)(v38 + 35) & 0x20) != 0 && !KiIsThreadExemptFromForcePark(v291) )
  {
    goto LABEL_276;
  }
  if ( !DWORD2(v331) )
  {
    v144 = (__int64 *)v314;
    if ( !v27 )
    {
      if ( KiAttemptToScheduleThreadToBusyIsolationUnit(v9, (__int64)v291, v28, &v331, (__int64 *)v319, v314, &v315) )
      {
        goto LABEL_220;
      }
      v46 = v315;
    }
LABEL_277:
    v167 = v46;
    if ( !v28 )
    {
      v46 = v315;
      *(_DWORD *)(v43 + 436) = SharedUserData.TickCount.LowPart;
    }
    if ( !v46 )
    {
      v168 = *(_QWORD *)(v43 + 104);
      if ( v168 )
      {
        v167 = v168 + *(unsigned int *)(v38 + 216);
      }
      else
      {
        v167 = 0LL;
      }
    }
    v169 = *(_BYTE **)(v38 + 36536);
    if ( v169 )
    {
      v169[16] = 0;
    }
    *(_BYTE *)(v43 + 388) = 1;
    v170 = 0;
    if ( v167 && (*((_DWORD *)&v291->0 + 1) & 0xC00) == 0 )
    {
      if ( KiIsThreadConstrainedBySchedulingGroup(v291) && !KiShouldPreemptionBeDeferred(v202) )
      {
        if ( KiCheckForMaxOverQuotaScb(v201) )
        {
          v203 = -1;
        }
        else
        {
          do
          {
            v203 += *(_DWORD *)(v204 + 124);
            if ( v206 )
            {
              v205 += **(_DWORD **)(v204 + 128);
            }
            else if ( v203 )
            {
              break;
            }
            v204 = *(_QWORD *)(v204 + 416);
          }
          while ( v204 );
          if ( v205 )
          {
            v170 = 1;
          }
        }
      }
      if ( v203 )
      {
        v43 = (__int64)v291;
        KiAddThreadToScbQueue((struct _KPRCB *)v38, v201, (__int64)v291, v296);
        v196 = 2;
LABEL_345:
        v197 = 0;
        if ( (WORD2(xmmword_140FC7B10) & 0x800) != 0 )
        {
          v197 = 1;
          _InterlockedIncrement16((volatile signed __int16 *)(v43 + 868));
        }
        v198 = 0LL;
        v199 = 0;
        v200 = v331 & 0xFFFFFFFFFFFFFFFEuLL;
        v330 = v331 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v331 & 1) != 0 )
        {
          if ( (v331 & 1) == 1 )
          {
            v198 = (unsigned __int64 *)(*(_QWORD *)(v200 + 36440) + 8LL);
            v199 = **(unsigned __int8 **)(v200 + 36440);
          }
          if ( !v199 )
          {
            goto LABEL_352;
          }
        }
        else
        {
          v198 = &v330;
          v199 = 1;
        }
        do
        {
          _InterlockedAnd64((volatile signed __int64 *)(v198[--v199] + 48), 0LL);
        }
        while ( v199 );
LABEL_352:
        *(_QWORD *)&v331 = 0LL;
        *(_QWORD *)(v43 + 64) = 0LL;
        if ( v197 )
        {
          EtwTraceReadyQueueInsertion(v43, *(_DWORD *)(v38 + 36), v196, v144);
          _InterlockedDecrement16((volatile signed __int16 *)(v43 + 868));
        }
        goto LABEL_220;
      }
    }
    Priority = v291->Priority;
    if ( (*((_DWORD *)&v291->0 + 1) & 0x400000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)v291->SchedulerAssist, 0x40000u);
    }
    KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion(v291);
    v172 = *(_QWORD *)(v38 + 36416);
    if ( (*((_DWORD *)&v291->0 + 1) & 0x2000) != 0 && v172 )
    {
      Affinity = v291->Affinity;
      v174 = *(unsigned __int8 *)(v38 + 208);
      v175 = (unsigned __int16)v174 >= Affinity->Count ? 0LL : Affinity->Bitmap[v174];
      if ( (v175 & v172) == v172 && !v170 )
      {
        v176 = *(_QWORD *)(v38 + 36424);
        v177 = (struct _LIST_ENTRY *)(v176 + 16 * (Priority + 4));
        v316 = 0LL;
        if ( (KiVelocityFlags & 0x200000) != 0 )
        {
          *((_QWORD *)&v316 + 1) = v176;
          *(_QWORD *)&v316 = 0LL;
          v188 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v176, (__int64)&v316);
          if ( v188 )
          {
            KxWaitForLockOwnerShip((__int64)&v316, v188);
          }
        }
        else
        {
          v320 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v176, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v320);
            }
            while ( *(_QWORD *)v176 );
          }
        }
        v189 = &v291->216;
        if ( !v296 )
        {
          Blink = v177->Blink;
          if ( Blink->Flink != v177 )
          {
            goto LABEL_331;
          }
          v189->WaitListEntry.Flink = v177;
          v291->WaitListEntry.Blink = Blink;
          Blink->Flink = &v189->WaitListEntry;
          v177->Blink = &v189->WaitListEntry;
          v38 = v298;
LABEL_334:
          *(_DWORD *)(v176 + 8) |= 1 << Priority;
          v291->NextProcessor |= 0x80000000;
          if ( ++*(_DWORD *)(v176 + 12) == 1 )
          {
            _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(v176 + 720) + 392LL), *(_QWORD *)(v176 + 712));
          }
          ExpectedRunTime = v291->ExpectedRunTime;
          LODWORD(v291[1].AffinityVersion) = ExpectedRunTime;
          *(_QWORD *)(v176 + 16) += ExpectedRunTime;
          KiUpdateSoftParkElectionStatisticsOnInsertion(v176, (__int64)v291);
          if ( KeIsForceParkingEnabled() && (*(_BYTE *)(v38 + 35) & 0x20) != 0 && !KiIsThreadExemptFromForcePark(v291) )
          {
            KiArmForceParkDutyCyclingForSharedReadyQueue(v38, v176);
          }
          if ( (KiVelocityFlags & 0x200000) != 0 )
          {
            _m_prefetchw(&v316);
            v193 = v316;
            if ( (_QWORD)v316 )
            {
              goto LABEL_341;
            }
            if ( (__int128 *)_InterlockedCompareExchange64(
                               *((volatile signed __int64 **)&v316 + 1),
                               0LL,
                               (signed __int64)&v316) != &v316 )
            {
              v193 = KxWaitForLockChainValid((__int64 *)&v316);
LABEL_341:
              *(_QWORD *)&v316 = 0LL;
              v194 = BYTE8(v316);
              if ( ((v194 ^ (unsigned __int8)_InterlockedExchange64(
                                               (volatile __int64 *)(v193 + 8),
                                               *((__int64 *)&v316 + 1))) & 4) != 0 )
              {
                KeWakeAddressAll(v193 + 8);
              }
            }
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)v176, 0LL);
          }
          v43 = (__int64)v291;
          v195 = 1;
LABEL_344:
          v196 = v195;
          goto LABEL_345;
        }
        Flink = v177->Flink;
        if ( v177->Flink->Blink == v177 )
        {
          v291->WaitListEntry.Blink = v177;
          v189->WaitListEntry.Flink = Flink;
          Flink->Blink = &v189->WaitListEntry;
          v177->Flink = &v189->WaitListEntry;
          v38 = v298;
          _bittestandreset((signed __int32 *)(v298 + 33756), Priority);
          goto LABEL_334;
        }
LABEL_331:
        __fastfail(3u);
      }
    }
    v43 = (__int64)v291;
    v207 = (struct _LIST_ENTRY *)(v38 + 16 * (Priority + 2116));
    v208 = &v291->216;
    if ( v296 )
    {
      v214 = v207->Flink;
      if ( v207->Flink->Blink != v207 )
      {
        goto LABEL_331;
      }
      v208->WaitListEntry.Flink = v214;
      v291->WaitListEntry.Blink = v207;
      v214->Blink = &v208->WaitListEntry;
      v207->Flink = &v208->WaitListEntry;
      _bittestandset((signed __int32 *)(v38 + 33756), Priority);
    }
    else
    {
      v209 = v207->Blink;
      if ( v209->Flink != v207 )
      {
        goto LABEL_331;
      }
      v208->WaitListEntry.Flink = v207;
      v291->WaitListEntry.Blink = v209;
      v209->Flink = &v208->WaitListEntry;
      v207->Blink = &v208->WaitListEntry;
    }
    *(_DWORD *)(v38 + 33752) |= 1 << Priority;
    KiUpdateLocalReadyQueueStatisticsOnInsertion((struct _KPRCB *)v38, (__int64)v291);
    v195 = 0;
    goto LABEL_344;
  }
  StaticRescheduleContext = v9->StaticRescheduleContext;
  v48 = v331;
  v49 = v331 & 0xFFFFFFFFFFFFFFFEuLL;
  v299 = v331 & 0xFFFFFFFFFFFFFFFEuLL;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  v50 = 0LL;
  v51 = v48 & 1;
  v310 = 0LL;
  v52 = v49;
  v304 = v51;
  v53 = v48;
  v297 = 0;
  v54 = 0LL;
  v324 = v49;
  v301 = v48;
  if ( (v48 & 1) == 0 )
  {
    v54 = (struct _KPRCB **)&v324;
    v50 = 1LL;
    v310 = (struct _KPRCB **)&v324;
    v56 = 0;
    v297 = 1;
    v292 = 0;
    goto LABEL_75;
  }
  if ( v51 == KiIsolationWidthCore )
  {
    v55 = *(unsigned __int8 **)(v49 + 36440);
    v54 = (struct _KPRCB **)(v55 + 8);
    v310 = (struct _KPRCB **)(v55 + 8);
    v50 = *v55;
    v297 = *v55;
  }
  v292 = 0;
  v56 = 0;
  if ( (_DWORD)v50 )
  {
LABEL_75:
    v57 = (unsigned __int8 *)&StaticRescheduleContext->ProcessorEntries[0].32;
    v302 = v50;
    while ( 1 )
    {
      *((_OWORD *)v57 - 2) = 0LL;
      *((_OWORD *)v57 - 1) = 0LL;
      *(_QWORD *)v57 = 0LL;
      *((_QWORD *)v57 - 1) = -1LL;
      v57[4] = 63;
      v58 = *v54;
      *((_QWORD *)v57 - 4) = *v54;
      *((_QWORD *)v57 - 3) = 0LL;
      if ( v58->SharedReadyQueue )
      {
        if ( (v58->IdleState & 0x10) == 0
          || (KeIsForceParkingEnabled() && (v58->IdleState & 0x20) != 0
            ? (v229 = ~*(_QWORD *)(v227 + 104))
            : (v229 = *(_QWORD *)(v227 + 80)),
              (v229 & *(_QWORD *)(v228 + 712)) == 0) )
        {
          *((_QWORD *)v57 - 3) = v58->SharedReadyQueue;
        }
      }
      NextThread = (ULONG_PTR)v58->NextThread;
      *((_QWORD *)v57 - 2) = NextThread;
      if ( !NextThread )
      {
        NextThread = (ULONG_PTR)v58->CurrentThread;
        *((_QWORD *)v57 - 2) = NextThread;
      }
      if ( v58->NextThread == (_KTHREAD *)NextThread )
      {
        *v57 |= 4u;
      }
      else
      {
        v60 = *v57;
        if ( v58 == KeGetCurrentPrcb() )
        {
          v61 = v60 | 4;
        }
        else
        {
          v61 = v60 & 0xFB;
        }
        *v57 = v61;
      }
      v62 = 0;
      if ( (*(_DWORD *)(NextThread + 120) & 0x400000) == 0 )
      {
        goto LABEL_84;
      }
      if ( (struct _KTHREAD *)NextThread == v291 )
      {
        goto LABEL_534;
      }
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(NextThread + 64), 0LL) )
      {
        break;
      }
LABEL_84:
      v63 = ((v58->IdleState & 1) == 0) | *v57 & 0xFE;
      *v57 = v63;
      v64 = v63 ^ (v63 ^ (v58->PriorityState->AllFields >> 6)) & 2;
      *v57 = v64;
      if ( ((v64 >> 1) & 1) > v56 )
      {
        v56 = (v64 >> 1) & 1;
      }
      ++v54;
      v57 += 40;
      v292 = v56;
      --v50;
      v310 = v54;
      v302 = v50;
      if ( !v50 )
      {
        v48 = v331;
        v52 = v324;
        v53 = v331;
        v9 = v322;
        LODWORD(v50) = v297;
        v51 = v304;
        v49 = v299;
        v43 = (__int64)v291;
        v301 = v331;
        goto LABEL_88;
      }
    }
    v62 = 1;
LABEL_534:
    if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0
      && KiIsThreadStateControlledByProcessor((_KTHREAD *)NextThread, v58) )
    {
      KiUpdateVPBackingThreadPriority(NextThread, (__int64)v58, v279, 1);
      v54 = v310;
      v50 = v302;
    }
    v56 = v292;
    if ( v62 )
    {
      *(_QWORD *)(NextThread + 64) = 0LL;
    }
    goto LABEL_84;
  }
LABEL_88:
  StaticRescheduleContext->MaximumThreadIsolationWidth = v56;
  StaticRescheduleContext->IsolationWidth = v51;
  StaticRescheduleContext->ProcessorCount = v50;
  if ( v51 )
  {
    v65 = *(_BYTE *)(*(_QWORD *)(v52 + 36440) + 1LL);
  }
  else
  {
    v65 = 0;
  }
  StaticRescheduleContext->ScanStart = v65;
  if ( v56 )
  {
    v268 = 0LL;
    for ( i = 0; i < (unsigned int)v50; ++i )
    {
      v270 = &StaticRescheduleContext->ProcessorCount + 40 * i;
      if ( *((_QWORD *)v270 + 4) != *(_QWORD *)(*((_QWORD *)v270 + 2) + 36480LL) )
      {
        v268 = v270 + 16;
        break;
      }
    }
    if ( (_DWORD)v50 )
    {
      v271 = (unsigned __int8 *)&StaticRescheduleContext->ProcessorEntries[0].32;
      v272 = (unsigned int)v50;
      do
      {
        if ( v271 - 32 != v268 )
        {
          *((_QWORD *)v271 - 2) = *((_QWORD *)v268 + 2);
          *v271 = v268[32] | 0x20;
        }
        v271 += 40;
        --v272;
      }
      while ( v272 );
    }
  }
  v66 = 0LL;
  for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
  {
    if ( StaticRescheduleContext->ProcessorEntries[j].Prcb == (_KPRCB *)v49 )
    {
      v66 = (__int64)&StaticRescheduleContext->ProcessorEntries[j];
      break;
    }
  }
  v68 = (*(_DWORD *)(v43 + 120) >> 1) & 1;
  v305 = v68;
  if ( v68 >= ((*(unsigned __int8 *)(v66 + 32) >> 1) & 1u) )
  {
    if ( v68 )
    {
      v253 = 0;
      if ( StaticRescheduleContext->ProcessorCount )
      {
        v254 = v319;
        v255 = v291;
        do
        {
          Prcb = StaticRescheduleContext->ProcessorEntries[v253].Prcb;
          v257 = &StaticRescheduleContext->ProcessorCount + 40 * v253;
          v258 = (struct _KTHREAD *)*((_QWORD *)v257 + 5);
          v259 = (unsigned __int64)&v258[-1].Padding[4] + 7;
          if ( Prcb == (_KPRCB *)v49 )
          {
            if ( v259 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v258) )
            {
              if ( (v257[49] & 1) != 0 )
              {
                *(_DWORD *)(v275 + 116) |= 2u;
              }
              *(_BYTE *)(v275 + 565) = 1;
              KiInsertDeferredReadyList(v254, v275);
            }
            v260 = v257[48] & 0xFE;
            *((_QWORD *)v257 + 4) = v255;
            v257[48] = v260;
            v261 = (*((_DWORD *)&v255->0 + 1) & 2) != 0;
            *((_QWORD *)v257 + 5) = v255;
            v257[48] = (v260 & 0xFD ^ (2 * v261)) & 0xC3 | 4;
            v257[49] ^= (v257[49] ^ v288) & 1;
            if ( !KiIsPrcbThread(v255) )
            {
              v255->NextProcessor = Prcb->Number;
            }
          }
          else
          {
            SmtIsolationThread = Prcb->SmtIsolationThread;
            if ( v259 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v258) )
            {
              if ( (v257[49] & 1) != 0 )
              {
                *(_DWORD *)(v276 + 116) |= 2u;
              }
              *(_BYTE *)(v276 + 565) = 1;
              KiInsertDeferredReadyList(v254, v276);
            }
            v264 = v257[48] & 0xFE;
            *((_QWORD *)v257 + 4) = v255;
            v257[48] = v264;
            v265 = (v264 & 0xFD ^ (2 * ((*((_DWORD *)&v255->0 + 1) & 2) != 0))) & 0xE3 | 4;
            v266 = v265 | 0x20;
            v267 = v265 & 0xDF;
            if ( v255 == SmtIsolationThread )
            {
              v266 = v267;
            }
            v257[48] = v266;
            v257[49] &= ~1u;
            *((_QWORD *)v257 + 5) = SmtIsolationThread;
            if ( !KiIsPrcbThread(SmtIsolationThread) )
            {
              SmtIsolationThread->NextProcessor = Prcb->Number;
            }
            v49 = v299;
          }
          v253 = v262 + 1;
        }
        while ( v253 < StaticRescheduleContext->ProcessorCount );
LABEL_105:
        v53 = v301;
        v68 = v305;
        v9 = v322;
      }
    }
    else
    {
      v232 = *(_QWORD *)(v66 + 24);
      v233 = *(_QWORD *)v66;
      if ( (unsigned __int64)(v232 - 1) <= 0xFFFFFFFFFFFFFFFCuLL && *(_UNKNOWN **)(v232 + 544) != &KiInitialProcess )
      {
        if ( (*(_BYTE *)(v66 + 33) & 1) != 0 )
        {
          *(_DWORD *)(v232 + 116) |= 2u;
        }
        v247 = v319;
        *(_BYTE *)(v232 + 565) = 1;
        KiInsertDeferredReadyList(v247, v232);
      }
      v234 = *(_BYTE *)(v66 + 32) & 0xFE;
      *(_QWORD *)(v66 + 16) = v43;
      *(_BYTE *)(v66 + 32) = v234;
      v235 = 2 * (*(_DWORD *)(v43 + 120) >> 1);
      *(_QWORD *)(v66 + 24) = v43;
      v236 = v234 ^ (v234 ^ v235) & 2;
      v237 = *(_BYTE *)(v66 + 33);
      *(_BYTE *)(v66 + 32) = v236 & 0xC3 | 4;
      *(_BYTE *)(v66 + 33) = v237 ^ (v237 ^ v288) & 1;
      if ( *(_UNKNOWN **)(v43 + 544) != &KiInitialProcess )
      {
        *(_DWORD *)(v43 + 536) = *(_DWORD *)(v233 + 36);
      }
    }
  }
  else
  {
    v69 = 0;
    if ( StaticRescheduleContext->ProcessorCount )
    {
      v70 = v319;
      v71 = v291;
      do
      {
        v72 = StaticRescheduleContext->ProcessorEntries[v69].Prcb;
        v73 = &StaticRescheduleContext->ProcessorCount + 40 * v69;
        v74 = (struct _KTHREAD *)*((_QWORD *)v73 + 5);
        v75 = (unsigned __int64)&v74[-1].Padding[4] + 7;
        if ( v72 == (_KPRCB *)v49 )
        {
          if ( v75 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v74) )
          {
            if ( (v73[49] & 1) != 0 )
            {
              *(_DWORD *)(v274 + 116) |= 2u;
            }
            *(_BYTE *)(v274 + 565) = 1;
            KiInsertDeferredReadyList(v70, v274);
          }
          v251 = v73[48] & 0xFE;
          *((_QWORD *)v73 + 4) = v71;
          v73[48] = v251;
          v252 = (*((_DWORD *)&v71->0 + 1) & 2) != 0;
          *((_QWORD *)v73 + 5) = v71;
          v73[48] = (v251 & 0xFD ^ (2 * v252)) & 0xC3 | 4;
          v73[49] ^= (v288 ^ v73[49]) & 1;
          if ( !KiIsPrcbThread(v71) )
          {
            v71->NextProcessor = v72->Number;
          }
        }
        else
        {
          IdleThread = v72->IdleThread;
          if ( v75 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v74) )
          {
            if ( (v73[49] & 1) != 0 )
            {
              *(_DWORD *)(v273 + 116) |= 2u;
            }
            *(_BYTE *)(v273 + 565) = 1;
            KiInsertDeferredReadyList(v70, v273);
          }
          v77 = v73[48] | 1u;
          *((_QWORD *)v73 + 4) = IdleThread;
          v73[48] = v77;
          v73[48] = (v77 & 0xFD ^ (2 * ((*((_DWORD *)&IdleThread->0 + 1) & 2) != 0))) & 0xC3 | 4;
          v73[49] &= ~1u;
          *((_QWORD *)v73 + 5) = IdleThread;
          if ( !KiIsPrcbThread(IdleThread) )
          {
            IdleThread->NextProcessor = v72->Number;
          }
          v49 = v299;
        }
        v69 = v78 + 1;
      }
      while ( v69 < StaticRescheduleContext->ProcessorCount );
      goto LABEL_105;
    }
  }
  v238 = 0;
  StaticRescheduleContext->MaximumThreadIsolationWidth = v68;
  v239 = 0;
  v240 = 0;
  if ( (WORD2(xmmword_140FC7B10) & 0x400) != 0 )
  {
    v239 = 2;
  }
  if ( StaticRescheduleContext->ProcessorCount )
  {
    v241 = v319;
    do
    {
      LOBYTE(v5) = KiCommitRescheduleContextEntry(
                     (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                           + 32 * v240
                                                           + 8 * v240),
                     v9,
                     v239,
                     v241) | v5;
      ++v240;
    }
    while ( v240 < StaticRescheduleContext->ProcessorCount );
    v53 = v301;
    v286 = v5;
    v5 = 0;
    v238 = v286;
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
    v243 = CoreControlBlock->ScanStartIndex + 1;
    CoreControlBlock->ScanStartIndex = v243;
    if ( v243 >= CoreControlBlock->ProcessorCount )
    {
      CoreControlBlock->ScanStartIndex = 0;
    }
  }
  v244 = v48 & 0xFFFFFFFFFFFFFFFEuLL;
  v329 = v244;
  if ( (v53 & 1) == 0 )
  {
    v245 = &v329;
    v246 = 1;
    goto LABEL_463;
  }
  v245 = (unsigned __int64 *)(*(_QWORD *)(v244 + 36440) + 8LL);
  v246 = **(unsigned __int8 **)(v244 + 36440);
  if ( **(_BYTE **)(v244 + 36440) )
  {
    do
    {
LABEL_463:
      _InterlockedAnd64((volatile signed __int64 *)(v245[--v246] + 48), 0LL);
    }
    while ( v246 );
  }
  v43 = (__int64)v291;
  *(_QWORD *)&v331 = 0LL;
  v291->ThreadLock = 0LL;
  if ( v238 && StaticRescheduleContext->ProcessorCount )
  {
    v147 = v314;
    while ( 1 )
    {
      v148 = StaticRescheduleContext->ProcessorEntries[v5].___u6[0];
      v149 = StaticRescheduleContext->ProcessorEntries[v5].Prcb;
      if ( (v148 & 0x10) == 0 && ((v148 & 8) == 0 || !v149->IdleHalt) )
      {
        goto LABEL_213;
      }
      TargetType = v9->DeferredDispatchInterrupts.TargetType;
      if ( TargetType )
      {
        if ( TargetType != 1 )
        {
          p_Count = &v9->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
          goto LABEL_233;
        }
        SingleTargetIndex = v9->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex != v149->Number )
        {
          p_Count = &v9->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
          v9->DeferredDispatchInterrupts.TargetType = 2;
          KeAddProcessorAffinityEx(&v9->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, SingleTargetIndex);
LABEL_233:
          KeAddGroupAffinityEx(p_Count, v149->Group, v149->GroupSetMember);
        }
      }
      else
      {
        v9->DeferredDispatchInterrupts.TargetType = 1;
        v9->DeferredDispatchInterrupts.SingleTargetIndex = v149->Number;
      }
LABEL_213:
      if ( (StaticRescheduleContext->ProcessorEntries[v5].___u6[0] & 2) != 0 )
      {
        NewThread = (__int64)StaticRescheduleContext->ProcessorEntries[v5].NewThread;
        if ( (struct _KTHREAD *)NewThread == v291 )
        {
          v157 = (__int64 *)v147;
        }
        else
        {
          v157 = 0LL;
        }
        EtwTraceScheduleThread(NewThread, v149, v157);
      }
      if ( (StaticRescheduleContext->ProcessorEntries[v5].___u6[0] & 4) != 0 )
      {
        v146 = (int *)v149->SchedulerAssist;
        if ( v146 )
        {
          if ( v9->SchedulerAssist )
          {
            if ( v9 != v149 )
            {
              v152 = *v146;
              v153 = *v146 & 0x40000;
              if ( (v152 & 0x100000) != 0
                || v153 && (unsigned __int8)v152 < StaticRescheduleContext->ProcessorEntries[v5].KickPriority )
              {
                v7 = HvlpVirtualProcessorsIdentityMapped == 0;
                v154 = v9->SchedulerAssist;
                v154[3] = 2;
                Number = v149->Number;
                if ( v7 )
                {
                  LODWORD(Number) = (unsigned __int8)byte_140FCE261[2 * (unsigned int)Number] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                }
                v154[2] = Number;
                if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
                {
                  EtwTraceXSchedulerPriorityKickSend(v149->Number, 2);
                }
                __writemsr(0x400000C2u, (unsigned int)Number);
              }
            }
          }
        }
      }
      if ( (StaticRescheduleContext->ProcessorEntries[v5].___u6[0] & 1) != 0 )
      {
        _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v5].NewThread->KeReferenceCount);
      }
      if ( ++v5 >= (unsigned int)StaticRescheduleContext->ProcessorCount )
      {
        v43 = (__int64)v291;
        break;
      }
    }
  }
LABEL_220:
  if ( v309 )
  {
    EtwTraceThreadAffinity(
      v43,
      *(_WORD *)(v43 + 584),
      (*(_DWORD *)(v43 + 116) & 8) != 0,
      0,
      *(unsigned __int16 **)(v43 + 576),
      0x536u);
    if ( !v290 )
    {
LABEL_528:
      _InterlockedDecrement16((volatile signed __int16 *)(v43 + 868));
      return;
    }
LABEL_559:
    if ( (xmmword_140FC7B10 & 0x8000000) != 0 )
    {
      EtwTraceIdealProcessor(v43, 0x546u, v317, v321);
    }
    goto LABEL_528;
  }
  if ( v290 )
  {
    goto LABEL_559;
  }
}
