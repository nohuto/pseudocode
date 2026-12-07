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
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rcx
  ULONG_PTR NextThread; // rsi
  unsigned __int8 v61; // cl
  unsigned __int8 v62; // cl
  char v63; // r12
  unsigned __int8 v64; // dl
  unsigned __int8 v65; // cl
  unsigned __int8 v66; // al
  __int64 v67; // r9
  unsigned int j; // edx
  unsigned int v69; // r10d
  unsigned int v70; // r11d
  __int64 *v71; // r12
  __int64 v72; // r10
  _KPRCB *v73; // rbx
  unsigned __int8 *v74; // r9
  __int64 v75; // rcx
  unsigned __int64 v76; // rax
  __int64 IdleThread; // rsi
  unsigned __int8 v78; // al
  int v79; // r11d
  __int16 *v80; // r8
  __int64 v81; // r13
  __int64 v82; // rax
  unsigned int v83; // r9d
  unsigned int v84; // edx
  unsigned int v85; // ebx
  _KCORE_CONTROL_BLOCK *v86; // rax
  unsigned int ProcessorCount; // ecx
  _KPRCB **Prcbs; // r15
  __int64 v89; // r12
  _KPRCB *v90; // rsi
  unsigned int v91; // r14d
  int FirstSetLeftAffinity; // eax
  unsigned int v93; // r9d
  unsigned int v94; // edx
  $C82B617CBFAFB7514E50AF91648DC6C0 v95; // bl
  _KCORE_CONTROL_BLOCK *v96; // rax
  unsigned int v97; // ecx
  _KPRCB **v98; // r12
  __int64 v99; // r13
  _KPRCB *v100; // rsi
  unsigned int v101; // r14d
  __int64 v102; // r8
  unsigned int v103; // ecx
  unsigned int v104; // edx
  unsigned __int8 v105; // si
  _WORD *v106; // r10
  unsigned int v107; // eax
  char v108; // cl
  int v109; // ebx
  __int64 IdealProcessor; // rax
  __int64 v111; // rbx
  int v112; // r8d
  __int16 v113; // dx
  __int64 v114; // rax
  __int64 v115; // r12
  __int64 v116; // r13
  int v117; // r14d
  __int64 v118; // rdx
  __int64 v119; // rdx
  __int64 v120; // rdx
  unsigned __int8 v121; // r8
  unsigned __int64 v122; // rcx
  __int64 v123; // rsi
  __int64 v124; // rax
  __int64 v125; // rbx
  __int64 v126; // rsi
  int v127; // r11d
  __int64 v128; // r12
  __int64 v129; // r13
  unsigned __int64 v130; // rcx
  _BYTE *v131; // rax
  unsigned int v132; // edx
  __int64 *v133; // r14
  __int64 v134; // r12
  __int64 v135; // rbx
  unsigned int v136; // esi
  unsigned __int8 v137; // al
  unsigned __int64 v138; // rdx
  __int64 *v139; // r10
  unsigned int v140; // r9d
  unsigned __int64 v141; // r9
  unsigned __int64 *v142; // r8
  int v143; // edx
  int v144; // r8d
  __int64 *v145; // r12
  unsigned __int8 TargetType; // al
  int *v147; // rax
  __int64 v148; // r13
  char v149; // al
  __int64 v150; // rsi
  unsigned int SingleTargetIndex; // edx
  unsigned __int16 *p_Count; // r12
  int v153; // edx
  int v154; // eax
  _DWORD *v155; // rcx
  __int64 v156; // r12
  __int64 NewThread; // rcx
  __int64 *v158; // r8
  __int64 v159; // rax
  __int64 v160; // r8
  __int64 v161; // rax
  __int64 v162; // r9
  __int64 v163; // rdx
  __int64 v164; // r9
  __int64 v165; // r8
  BOOL v166; // r14d
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rax
  __int64 v168; // rdx
  __int64 v169; // rax
  _BYTE *v170; // rax
  char v171; // bl
  __int64 Priority; // r14
  unsigned __int64 v173; // rcx
  _KAFFINITY_EX *Affinity; // rdx
  __int64 v175; // rax
  unsigned __int64 v176; // rdx
  __int64 v177; // rbx
  struct _LIST_ENTRY *v178; // rsi
  volatile signed __int32 *v179; // rcx
  int v180; // edx
  int v181; // r8d
  __int64 v182; // rcx
  int BasePriority; // eax
  int v184; // ebx
  char v185; // bl
  unsigned __int8 *v186; // rax
  __int64 v187; // rdx
  __int64 v188; // rax
  _QWORD *v189; // rdx
  $B5CD528D1C4C60F78EA16102C2C4030F *v190; // rax
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *Flink; // rcx
  __int64 ExpectedRunTime; // rax
  __int64 v194; // rdx
  __int64 v195; // rcx
  __int64 v196; // rax
  unsigned __int8 v197; // dl
  char v198; // al
  char v199; // r11
  char v200; // r10
  unsigned __int64 *v201; // r8
  int v202; // edx
  unsigned __int64 v203; // r9
  struct _KSCB *v204; // rdx
  __int64 v205; // rcx
  int v206; // r8d
  __int64 v207; // r9
  int v208; // r10d
  __int64 v209; // r11
  struct _LIST_ENTRY *v210; // rax
  $B5CD528D1C4C60F78EA16102C2C4030F *v211; // rcx
  struct _LIST_ENTRY *v212; // rdx
  unsigned __int8 *v213; // rax
  int v214; // edx
  __int64 v215; // r8
  __int64 v216; // rax
  struct _LIST_ENTRY *v217; // rdx
  char v218; // al
  int v219; // ecx
  int v220; // ebx
  int v221; // eax
  int v222; // r9d
  int v223; // r14d
  int v224; // r12d
  int v225; // eax
  __int64 v226; // rdx
  int v227; // ebx
  char v228; // al
  int v229; // r8d
  __int64 v230; // rdx
  __int64 v231; // rcx
  __int64 v232; // rax
  unsigned __int64 v233; // rdx
  _DWORD *SchedulerAssist; // rcx
  __int64 v235; // rdx
  __int64 v236; // r11
  char v237; // al
  char v238; // cl
  char v239; // cl
  char v240; // al
  char v241; // r9
  char v242; // si
  unsigned int v243; // ebx
  struct _SINGLE_LIST_ENTRY *v244; // r12
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v246; // al
  unsigned __int64 v247; // r13
  unsigned __int64 *v248; // r8
  int v249; // edx
  __int64 *v250; // rcx
  char v251; // r9
  char v252; // al
  __int64 v253; // rdx
  unsigned __int8 v254; // cl
  bool v255; // al
  unsigned int v256; // r11d
  __int64 *v257; // r12
  __int64 v258; // r10
  _KPRCB *Prcb; // rbx
  unsigned __int8 *v260; // r9
  __int64 v261; // rcx
  unsigned __int64 v262; // rax
  unsigned __int8 v263; // cl
  bool v264; // al
  int v265; // r11d
  __int64 SmtIsolationThread; // rsi
  unsigned __int8 v267; // al
  char v268; // al
  unsigned __int8 v269; // cl
  unsigned __int8 v270; // al
  unsigned __int8 *v271; // r8
  unsigned int i; // edx
  unsigned __int8 *v273; // r10
  unsigned __int8 *v274; // rcx
  __int64 v275; // rdx
  __int64 v276; // rcx
  __int64 v277; // rcx
  __int64 v278; // rcx
  __int64 v279; // rcx
  PVOID *v280; // r8
  PVOID *p_DpcData; // rcx
  __int64 v282; // r8
  ULONG_PTR v283; // rax
  char v284; // cl
  ULONG_PTR v285; // rcx
  char v286; // al
  char v287; // al
  bool v288; // [rsp+40h] [rbp-C0h]
  char v289; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v290; // [rsp+41h] [rbp-BFh]
  char v291; // [rsp+42h] [rbp-BEh]
  char v292; // [rsp+43h] [rbp-BDh]
  bool v293; // [rsp+43h] [rbp-BDh]
  struct _KTHREAD *v294; // [rsp+48h] [rbp-B8h]
  int v295; // [rsp+50h] [rbp-B0h]
  int v296; // [rsp+50h] [rbp-B0h]
  __int16 v297; // [rsp+54h] [rbp-ACh]
  __int16 v298; // [rsp+54h] [rbp-ACh]
  int v299; // [rsp+58h] [rbp-A8h]
  int v300; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v301; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v302; // [rsp+60h] [rbp-A0h]
  __int16 v303; // [rsp+60h] [rbp-A0h]
  char v304; // [rsp+68h] [rbp-98h]
  __int64 v305; // [rsp+68h] [rbp-98h]
  __int64 v306; // [rsp+68h] [rbp-98h]
  _KISOLATION_WIDTH v307; // [rsp+70h] [rbp-90h]
  unsigned int v308; // [rsp+70h] [rbp-90h]
  unsigned int v309; // [rsp+70h] [rbp-90h]
  unsigned int v310; // [rsp+70h] [rbp-90h]
  int v311; // [rsp+70h] [rbp-90h]
  char v312; // [rsp+78h] [rbp-88h]
  struct _KPRCB **v313; // [rsp+80h] [rbp-80h]
  _WORD *v314; // [rsp+80h] [rbp-80h]
  __int128 v315; // [rsp+88h] [rbp-78h] BYREF
  __int64 v316; // [rsp+98h] [rbp-68h]
  __int64 v317; // [rsp+A0h] [rbp-60h]
  __int64 v318; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v319; // [rsp+B0h] [rbp-50h] BYREF
  int v320; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v321; // [rsp+C8h] [rbp-38h] BYREF
  struct _SINGLE_LIST_ENTRY *v322; // [rsp+D0h] [rbp-30h]
  int v323; // [rsp+D8h] [rbp-28h] BYREF
  int v324; // [rsp+DCh] [rbp-24h]
  struct _KPRCB *v325; // [rsp+E0h] [rbp-20h]
  __int64 v326; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v327; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v328[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v329[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v330; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v331[2]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v332; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int64 v333; // [rsp+138h] [rbp+38h] BYREF
  __int128 v334; // [rsp+140h] [rbp+40h] BYREF
  __int128 v335; // [rsp+150h] [rbp+50h] BYREF
  __int128 v336; // [rsp+160h] [rbp+60h] BYREF
  __int128 v337; // [rsp+170h] [rbp+70h] BYREF
  _OWORD Destination[2]; // [rsp+180h] [rbp+80h] BYREF
  int v339; // [rsp+1A0h] [rbp+A0h]
  __int16 v340; // [rsp+1A4h] [rbp+A4h]
  char v341; // [rsp+1A6h] [rbp+A6h]

  v4 = *(_QWORD *)(BugCheckParameter1 + 72);
  v5 = 0;
  v317 = a4;
  v6 = 0;
  v322 = a3;
  v7 = *(_BYTE *)(BugCheckParameter1 + 566) == 1;
  v8 = BugCheckParameter1;
  v294 = (struct _KTHREAD *)BugCheckParameter1;
  v9 = a1;
  v325 = a1;
  v318 = 0LL;
  v334 = 0LL;
  v312 = 0;
  v299 = 0;
  if ( v7 )
  {
    v292 = *(_BYTE *)(BugCheckParameter1 + 567);
  }
  else
  {
    v292 = 0;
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
  v326 = 0LL;
  if ( v7 )
  {
    v12 = 0;
  }
  else
  {
    _InterlockedOr(*(volatile signed __int32 **)(v8 + 968), 0x100000u);
    v221 = KiReadGuestSchedulerAssistPriority(v8, &v326);
    v222 = *(_DWORD *)(v8 + 1024);
    v223 = v221;
    if ( v221 != v222 )
    {
      v283 = (char)v221 + v11;
      v284 = *(_BYTE *)(v283 + 824);
      if ( v284 == -1 )
      {
        KeBugCheckEx(0x157u, v11, (char)v223, 1uLL, 0LL);
      }
      *(_BYTE *)(v283 + 824) = v284 + 1;
      *(_DWORD *)(v11 + 856) |= 1 << v223;
      if ( v222 != 32 )
      {
        v285 = (char)v222 + v11;
        v286 = *(_BYTE *)(v285 + 824);
        if ( !v286 )
        {
          KeBugCheckEx(0x157u, v11, (char)v222, 2uLL, 0LL);
        }
        v287 = v286 - 1;
        *(_BYTE *)(v285 + 824) = v287;
        if ( !v287 )
        {
          *(_DWORD *)(v11 + 856) ^= 1 << v222;
        }
      }
      *(_DWORD *)(v11 + 1024) = v223;
    }
    v224 = *(char *)(v11 + 195);
    v225 = KiComputeThreadPriority((struct _KTHREAD *)v11, 0, 0);
    v227 = v225;
    if ( v225 != v224 )
    {
      KiUpdateThreadPriority(0LL, v226, (__int64)v294, v225, 0);
    }
    BugCheckParameter1 = v294->BamQosLevelFromAssistPage;
    if ( v294->BamQosLevelFromAssistPage )
    {
      SchedulerAssist = v294->SchedulerAssist;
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
    if ( (_DWORD)BugCheckParameter1 != (unsigned __int8)v294->BamQosLevel )
    {
      v294->BamQosLevel = BugCheckParameter1;
    }
    if ( (*((_DWORD *)&v294->0 + 1) & 0x400000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)v294->SchedulerAssist, 0xFFEFFFFF);
    }
    if ( v224 == v227 || (BYTE4(xmmword_140FC7B10) & 0x20) == 0 )
    {
      v11 = (ULONG_PTR)v294;
    }
    else
    {
      v251 = v227;
      v11 = (ULONG_PTR)v294;
      EtwTraceXSchedulerPriorityUpdate((__int64)v294, v224, v223, v251, (char *)&v326);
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
    v14 = v294;
    v15 = 0;
    v16 = SharedUserData.TickCount.LowPart - v294->WaitBlock[2].SpareLong;
    if ( v4 >= v294->QuantumTarget )
    {
      v15 = 4;
      if ( v16 < 2 )
      {
        v15 = 5;
      }
    }
    else if ( v294->BasePriority < 14 )
    {
      BugCheckParameter1 = 4080LL;
      if ( (v294->PriorityDecrement & 0xFF0) != 0 || v16 < 2 )
      {
        goto LABEL_22;
      }
    }
    v6 = 1;
    v17 = KiComputeNewPriority(v294, BugCheckParameter1, 1);
    v14 = v294;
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
      if ( v292 > v14->DecayBoost )
      {
        if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
        {
          v219 = v294->BasePriority + (v294->PriorityDecrement & 0xF);
          if ( v219 >= 16 )
          {
            v219 = 15;
          }
          v220 = v219 + v292;
          if ( v220 >= 16 )
          {
            LOBYTE(v220) = 15;
          }
          v185 = v220 - v219;
        }
        else
        {
          BasePriority = v294->BasePriority;
          v184 = BasePriority + v292;
          if ( v184 >= 16 )
          {
            LOBYTE(v184) = 15;
          }
          v185 = v184 - BasePriority;
        }
        Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
        v294->DecayBoost = v185;
        v11 = (ULONG_PTR)v294;
        v13 = KiComputeThreadPriority(v294, 0, 0);
        goto LABEL_27;
      }
    }
    else if ( KiSchedulerForegroundBoostDecayPolicy )
    {
      v7 = (v15 & 6) == 6;
      v11 = (ULONG_PTR)v294;
      if ( v7 && (v18 & 8) == 0 && v294->Priority > 0 )
      {
        v6 |= 2u;
      }
      goto LABEL_27;
    }
    v11 = (ULONG_PTR)v294;
LABEL_27:
    if ( v13 != 63 )
    {
      CurrentPrcb = (_KDPC *)KeGetCurrentPrcb();
      if ( v13 > *(char *)(v11 + 195) )
      {
        if ( *(_BYTE *)(v11 + 792) )
        {
          v280 = (PVOID *)(v11 + 808);
          if ( *(_QWORD *)(v11 + 808) == 1LL )
          {
            p_DpcData = &CurrentPrcb[581].DpcData;
            if ( CurrentPrcb != (_KDPC *)-37240LL )
            {
              *v280 = *p_DpcData;
              *p_DpcData = v280;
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
        v179 = *(volatile signed __int32 **)(v11 + 968);
        v180 = *(char *)(v11 + 195);
        v181 = (unsigned __int8)*v179;
        if ( v180 != v181 )
        {
          _InterlockedAdd(v179, v180 - v181);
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
      v228 = *(_BYTE *)(v11 + 195);
      if ( v228 <= 0 || v228 >= *(char *)(v11 + 567) || v228 >= 13 || (*(_DWORD *)(v11 + 120) & 8) != 0 )
      {
        if ( !v6 )
        {
          v233 = *(_QWORD *)(v11 + 32);
          if ( v4 > v233 || v233 - v4 < (unsigned int)KiLockQuantumTarget )
          {
            *(_QWORD *)(v11 + 32) = v4 + (unsigned int)KiLockQuantumTarget;
          }
        }
      }
      else
      {
        if ( *(char *)(v11 + 567) >= 13 )
        {
          v229 = 13;
        }
        else
        {
          v229 = *(char *)(v11 + 567);
        }
        KiSetPriorityBoost(0LL, v11, v229, v4, KiLockQuantumTarget);
      }
    }
    goto LABEL_35;
  }
  if ( v4 >= *(_QWORD *)(v11 + 32) )
  {
    v252 = KiComputeNewPriority((struct _KTHREAD *)v11, BugCheckParameter1, 1);
    if ( !v12 )
    {
      KiUpdateThreadPriority(0LL, v253, v11, v252, 0);
    }
    v6 = 1;
    KiTryScheduleNextForegroundBoost(v11);
  }
  else
  {
    v299 = *(unsigned __int8 *)(v11 + 565);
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
  v320 = v25;
  *(_WORD *)(v11 + 565) = 0;
  v26 = *(_DWORD *)(v11 + 484) || *(_BYTE *)(v11 + 390) == 1;
  v27 = 0;
  v288 = v26;
  v28 = _bittestandreset((signed __int32 *)(v11 + 116), 1u);
  v291 = v28;
  if ( *(_QWORD *)(v11 + 568) == KiCpuSetSequence || (*(_DWORD *)(v11 + 116) & 8) != 0 )
  {
    v29 = 0;
  }
  else
  {
    v218 = KiComputeThreadAffinity(v11);
    v25 = v320;
    v29 = ((WORD2(PerfGlobalGroupMask) & 0x1000) != 0) & v218;
    v312 = v29;
  }
  v30 = *(_DWORD *)(v11 + 588);
  v324 = v30;
  v31 = (xmmword_140FC7B10 & 0x8000000) != 0 && v30 != v25;
  v293 = v31;
  if ( v29 || v31 )
  {
    _InterlockedIncrement16((volatile signed __int16 *)(v11 + 868));
  }
  v334 = 0uLL;
  if ( !KiForceIdleDisabled && KiForceIdleState == 4 )
  {
    v81 = *(unsigned int *)(v11 + 536);
    v80 = *(__int16 **)(v11 + 576);
    LODWORD(v81) = v81 & 0x7FFFFFFF;
    v38 = KiProcessorBlock[v81];
    v301 = v38;
    v82 = *(unsigned __int8 *)(v38 + 208);
    if ( (unsigned __int16)v82 >= (unsigned __int16)*v80
      || ((*(_QWORD *)&v80[4 * v82 + 4] >> *(_BYTE *)(v38 + 209)) & 1) == 0 )
    {
      LODWORD(v81) = KeFindFirstSetLeftAffinityEx(v80);
      v38 = KiProcessorBlock[(unsigned int)v81];
      v301 = v38;
    }
    v83 = (*(_DWORD *)(v11 + 120) >> 1) & 1;
    v84 = v83;
    v309 = v83;
    v85 = **(unsigned __int8 **)(v38 + 56);
    v328[0] = v38;
    if ( v83 < v85 >> 7 )
    {
      v84 = v85 >> 7;
    }
    *(_QWORD *)&v334 = v84 | v38 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v84 )
    {
      if ( v84 != 1
        || (v86 = *(_KCORE_CONTROL_BLOCK **)(v38 + 36440),
            ProcessorCount = v86->ProcessorCount,
            Prcbs = v86->Prcbs,
            !v86->ProcessorCount) )
      {
LABEL_271:
        if ( ((**(_BYTE **)(v38 + 56) ^ v85) & 0x80u) != 0 )
        {
          KiAcquirePrcbLocksForPreemptionAttemptSlowPath(v38, v83, (unsigned __int64 *)&v334);
        }
        v43 = (__int64)v294;
        *((_QWORD *)&v334 + 1) = (unsigned int)KiIsIsolationUnitIdleByHandle(&v334);
        v294->NextProcessor = v81;
        SchedulingGroup = v294->SchedulingGroup;
        if ( SchedulingGroup )
        {
          v46 = (__int64)SchedulingGroup + *(unsigned int *)(v38 + 216);
        }
        else
        {
          v46 = 0LL;
        }
        v28 = v291;
        v318 = v46;
        goto LABEL_276;
      }
    }
    else
    {
      Prcbs = (_KPRCB **)v328;
      ProcessorCount = 1;
    }
    v89 = ProcessorCount;
    do
    {
      v90 = *Prcbs;
      v91 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v90->PrcbLock, 0LL) )
      {
        do
        {
          if ( (++v91 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v91);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v90->PrcbLock );
      }
      ++Prcbs;
      --v89;
    }
    while ( v89 );
    v83 = v309;
    v38 = v301;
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
    FirstSetLeftAffinity = KeFindFirstSetLeftAffinityEx(*(__int16 **)(v11 + 576));
    v93 = (*(_DWORD *)(v11 + 120) >> 1) & 1;
    v94 = v93;
    v310 = v93;
    v38 = KiProcessorBlock[FirstSetLeftAffinity];
    v301 = v38;
    v95 = **($C82B617CBFAFB7514E50AF91648DC6C0 **)(v38 + 56);
    v331[0] = v38;
    if ( v93 < *(unsigned __int8 *)&v95 >> 7 )
    {
      v94 = *(unsigned __int8 *)&v95 >> 7;
    }
    *(_QWORD *)&v334 = v94 | v38 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v94 )
    {
      if ( v94 != 1 )
      {
LABEL_136:
        if ( ((**(_BYTE **)(v38 + 56) ^ *(_BYTE *)&v95) & 0x80u) != 0 )
        {
          KiAcquirePrcbLocksForPreemptionAttemptSlowPath(v38, v93, (unsigned __int64 *)&v334);
        }
        *((_QWORD *)&v334 + 1) = (unsigned int)KiIsIsolationUnitIdleByHandle(&v334);
        goto LABEL_63;
      }
      v96 = *(_KCORE_CONTROL_BLOCK **)(v38 + 36440);
      v97 = v96->ProcessorCount;
      v98 = v96->Prcbs;
      if ( !v96->ProcessorCount )
      {
LABEL_135:
        v26 = v288;
        goto LABEL_136;
      }
    }
    else
    {
      v98 = (_KPRCB **)v331;
      v97 = 1;
    }
    v99 = v97;
    do
    {
      v100 = *v98;
      v101 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v100->PrcbLock, 0LL) )
      {
        do
        {
          if ( (++v101 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v101);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v100->PrcbLock );
      }
      ++v98;
      --v99;
    }
    while ( v99 );
    v93 = v310;
    v27 = 0;
    v38 = v301;
    v28 = v291;
    goto LABEL_135;
  }
  if ( !KeHeteroSystem )
  {
    if ( KiPerfIsoEnabled && KiIsThreadRankBiased(v11, v9) && !v26 )
    {
      v27 = 1;
    }
    KiChooseTargetProcessor((__int64)v9, v11, *(struct _KAFFINITY_EX **)(v11 + 576), (__int64)&v334, v27);
    goto LABEL_62;
  }
  v102 = *(unsigned __int8 *)(v11 + 516);
  v103 = *(_DWORD *)(v11 + 80);
  v104 = 0;
  v105 = *(_BYTE *)(v11 + 517);
  v106 = *(_WORD **)(v11 + 576);
  v316 = 0LL;
  v107 = *(_DWORD *)(v11 + 84);
  v315 = 0LL;
  if ( v103 <= v107 )
  {
    v103 = v107;
  }
  v339 = 33752069;
  v340 = 6;
  LOBYTE(v104) = v103 >= KiDynamicHeteroCpuPolicyExpectedCycles;
  v341 = 1;
  v314 = v106;
  v321 = 0LL;
  *(_QWORD *)((char *)&v315 + 4) = __PAIR64__(v104, v102);
  v108 = *(_BYTE *)(v11 + 195);
  HIDWORD(v315) = KiDynamicHeteroCpuPolicy[2 * v102 + v104];
  HIBYTE(v297) = *((_BYTE *)&v339 + v102);
  LOBYTE(v315) = v108;
  v290 = v105;
  LOBYTE(v316) = v105;
  if ( (KiHeteroSchedulerOptionsMask & 8) == 0 || (LOBYTE(v297) = v108, (KiHeteroSchedulerOptions & 8) == 0) )
  {
    LOBYTE(v297) = 0;
  }
  v109 = (*(_DWORD *)(v11 + 120) >> 1) & 1;
  WORD1(v316) = v297;
  v296 = v109;
  IdealProcessor = v294->IdealProcessor;
  HIDWORD(v316) = v109;
  v111 = KiProcessorBlock[IdealProcessor];
  v306 = v111;
  while ( 1 )
  {
LABEL_147:
    v114 = *(_QWORD *)(v111 + 192);
    v112 = 0;
    v328[1] = 0LL;
    v113 = 0;
    v311 = 0;
    LOWORD(v114) = *(_WORD *)(v114 + 138);
    v298 = v114;
    v303 = 0;
LABEL_148:
    v114 = (unsigned __int16)v114;
    if ( !v113 )
    {
      v303 = 1;
      goto LABEL_150;
    }
    v144 = v112 + 1;
    v311 = v144;
    if ( v144 != (unsigned __int16)KeNumberNodes )
    {
      break;
    }
LABEL_206:
    if ( (int)KiHeteroSelectProcessorToPreempt((unsigned __int64)v294, v111, v314, (__int64)&v315, &v334) >= 0 )
    {
      goto LABEL_266;
    }
    v105 = v316;
    v290 = v316;
    v296 = HIDWORD(v316);
  }
  v114 = *(unsigned int *)(qword_140E2DC50
                         + 4LL * (v144 + (unsigned __int16)v114 * (unsigned int)(unsigned __int16)KeNumberNodes));
LABEL_150:
  if ( (_DWORD)v114 == -1 )
  {
    goto LABEL_206;
  }
  v115 = KeNodeBlock[v114];
  v116 = *(_QWORD *)(v111 + 192);
  v337 = 0LL;
  memset(Destination, 0, sizeof(Destination));
  v117 = !KiIsQosGroupingClass(SDWORD1(v315)) && (KiVelocityFlags & 0x800000) != 0 && (*(_BYTE *)(v115 + 10) & 8) != 0;
  v118 = 32LL * v105;
  if ( (unsigned int)(HIDWORD(v315) - 3) > 1 )
  {
    v119 = v118 + 312;
  }
  else
  {
    v119 = v118 + 568;
  }
  RtlCopyVolatileMemory(Destination, (const volatile void *)(v115 + v119), 0x20uLL);
  while ( 1 )
  {
    v337 = *(_OWORD *)(v115 + 16);
LABEL_159:
    if ( !(unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)&v337) )
    {
      break;
    }
    if ( v117 <= v296 )
    {
      v113 = v303;
      LOWORD(v114) = v298;
      v105 = v290;
      v112 = v311;
      goto LABEL_148;
    }
    --v117;
  }
  v120 = 32LL;
  v121 = 0;
  v335 = 0LL;
  v122 = 0LL;
  v336 = 0LL;
  while ( 2 )
  {
    if ( _bittest64((const signed __int64 *)&v337, v122) )
    {
      v137 = *((_BYTE *)Destination + v122);
      if ( v137 != v121 )
      {
        if ( v137 <= v121 )
        {
          goto LABEL_162;
        }
        v121 = *((_BYTE *)Destination + v122);
        v336 = 0LL;
      }
      _bittestandset64((signed __int64 *)&v336, v122);
    }
LABEL_162:
    ++v122;
    if ( --v120 )
    {
      continue;
    }
    break;
  }
  v335 = v336;
  while ( 1 )
  {
    if ( (unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)&v335) )
    {
      goto LABEL_159;
    }
    v123 = *(_WORD *)(v116 + 138) == *(_WORD *)v115
        && _bittest64((const signed __int64 *)&v335, *(unsigned __int16 *)(v116 + 136))
         ? v116
         : *(_QWORD *)(v115
                     + 8LL
                     * (unsigned __int16)KeFindBiasedSetBitGroupMask((__int64 *)&v335, *(unsigned int *)(v111 + 36))
                     + 32);
    v124 = KiHeteroSelectIdleProcessorFromSubNode((__int64)v294, v123, v111, v314, (__int64)&v315, v117);
    v125 = v124;
    if ( v124 )
    {
      break;
    }
    _bittestandreset64((signed __int64 *)&v335, *(unsigned __int16 *)(v123 + 136));
    _bittestandreset64((signed __int64 *)&v337, *(unsigned __int16 *)(v123 + 136));
    v111 = v306;
  }
  v126 = *(_QWORD *)(v124 + 192);
  v127 = v296;
  v128 = *(_QWORD *)(v306 + 192);
  if ( *(_QWORD *)((char *)&v315 + 4) != 0x100000000LL || (unsigned int)(HIDWORD(v315) - 1) > 1 || v296 )
  {
    v105 = v290;
    goto LABEL_173;
  }
  v159 = *(unsigned __int16 *)(v126 + 136);
  if ( (unsigned __int16)v159 >= *v314 )
  {
    v160 = 0LL;
  }
  else
  {
    v160 = *(_QWORD *)&v314[4 * v159 + 4];
  }
  v161 = *(_QWORD *)(v126 + 192);
  v162 = *(_QWORD *)(v161 + 24LL * (v290 + (unsigned int)*(unsigned __int8 *)(v126 + 185)) + 16);
  v163 = v160 & v162 & *(_QWORD *)(v161 + 24LL * (v290 + (unsigned int)*(unsigned __int8 *)(v126 + 185)) + 8);
  v164 = v160 & v162;
  if ( v164 )
  {
    if ( !v163 )
    {
      v163 = v164;
    }
  }
  else
  {
    v163 = v160 & *(_QWORD *)(v126 + 128);
  }
  v165 = *(_QWORD *)(v126 + 16);
  if ( (v163 & *(_QWORD *)(v125 + 200)) == 0 || (v165 & *(_QWORD *)(v125 + 36448)) != *(_QWORD *)(v125 + 36448) )
  {
    v166 = (v165 & *(_QWORD *)(v125 + 36448)) == *(_QWORD *)(v125 + 36448);
    if ( (int)KiHeteroAttemptPreemptionSwapOnSubNode(
                *(_QWORD *)(v306 + 192),
                v306,
                v125,
                v314,
                (__int64)&v315,
                v166,
                (__int64)&v334) >= 0
      || v128 != v126
      && (int)KiHeteroAttemptPreemptionSwapOnSubNode(v126, v306, v125, v314, (__int64)&v315, v166, (__int64)&v334) >= 0 )
    {
      goto LABEL_266;
    }
  }
  v105 = v316;
  v127 = HIDWORD(v316);
  v290 = v316;
  v296 = HIDWORD(v316);
LABEL_173:
  v129 = v125;
  v329[0] = v125;
  v130 = v127 ^ (v125 ^ v127) & 0xFFFFFFFFFFFFFFFEuLL;
  v321 = v130;
  if ( v127 )
  {
    if ( v127 == 1 )
    {
      v131 = *(_BYTE **)(v125 + 36440);
      v132 = (unsigned __int8)*v131;
      v133 = (__int64 *)(v131 + 8);
      if ( *v131 )
      {
        goto LABEL_176;
      }
    }
  }
  else
  {
    v133 = v329;
    v132 = 1;
LABEL_176:
    v134 = v132;
    v129 = v125;
    do
    {
      v135 = *v133;
      v136 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v135 + 48), 0LL) )
      {
        do
        {
          if ( (++v136 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v136);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v135 + 48) );
      }
      ++v133;
      --v134;
    }
    while ( v134 );
    v105 = v316;
    v130 = v321;
    v290 = v316;
    v296 = HIDWORD(v316);
  }
  v138 = v130 & 0xFFFFFFFFFFFFFFFEuLL;
  v139 = 0LL;
  v329[1] = v130 & 0xFFFFFFFFFFFFFFFEuLL;
  v140 = 0;
  if ( (v130 & 1) != 0 )
  {
    if ( (v130 & 1) == 1 )
    {
      v213 = *(unsigned __int8 **)(v138 + 36440);
      v140 = *v213;
      v139 = (__int64 *)(v213 + 8);
    }
    LOBYTE(v214) = 1;
    if ( !v140 )
    {
      goto LABEL_264;
    }
    v215 = v140;
    do
    {
      v216 = *v139++;
      v214 = ((*(_BYTE *)(v216 + 35) & 1) == 0) & (unsigned __int8)v214;
      --v215;
    }
    while ( v215 );
    if ( v214 )
    {
      goto LABEL_264;
    }
LABEL_193:
    v141 = v130 & 0xFFFFFFFFFFFFFFFEuLL;
    v330 = v130 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v130 & 1) != 0 )
    {
      v142 = (unsigned __int64 *)(*(_QWORD *)(v141 + 36440) + 8LL);
      v143 = **(unsigned __int8 **)(v141 + 36440);
      if ( !**(_BYTE **)(v141 + 36440) )
      {
LABEL_197:
        v111 = v306;
        v321 = 0LL;
        goto LABEL_147;
      }
    }
    else
    {
      v142 = &v330;
      v143 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v142[--v143] + 48), 0LL);
    }
    while ( v143 );
    v105 = v316;
    v290 = v316;
    v296 = HIDWORD(v316);
    goto LABEL_197;
  }
  if ( (*(_BYTE *)(v138 + 35) & 1) != 0 )
  {
    goto LABEL_193;
  }
LABEL_264:
  if ( (*(_BYTE *)(v129 + 35) & 0x10) != 0 )
  {
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v321);
    v111 = v306;
    goto LABEL_147;
  }
  *(_QWORD *)&v334 = v130;
  v321 = 0LL;
  *((_QWORD *)&v334 + 1) = 1LL;
LABEL_266:
  v28 = v291;
  v27 = 0;
  v26 = v288;
LABEL_62:
  v38 = v334 & 0xFFFFFFFFFFFFFFFEuLL;
  v301 = v334 & 0xFFFFFFFFFFFFFFFEuLL;
LABEL_63:
  v39 = 0LL;
  v40 = 0;
  v41 = v334 & 0xFFFFFFFFFFFFFFFEuLL;
  v331[1] = v334 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v334 & 1) != 0 )
  {
    if ( (v334 & 1) == 1 )
    {
      v186 = *(unsigned __int8 **)(v41 + 36440);
      v40 = *v186;
      v39 = (__int64 *)(v186 + 8);
    }
    v42 = 1;
    if ( v40 )
    {
      v187 = v40;
      do
      {
        v188 = *v39++;
        v42 = ((*(_BYTE *)(v188 + 35) & 1) == 0) & (unsigned __int8)v42;
        --v187;
      }
      while ( v187 );
    }
  }
  else
  {
    v42 = (*(_BYTE *)(v41 + 35) & 1) == 0;
  }
  if ( v42 != DWORD2(v334) )
  {
    __fastfail(0x21u);
  }
  v43 = (__int64)v294;
  v294->NextProcessor = *(_DWORD *)(v38 + 36);
  v44 = v294->SchedulingGroup;
  if ( v44 )
  {
    v45 = *(unsigned int *)(v38 + 216);
    v7 = (_KSCHEDULING_GROUP *volatile)((char *)v44 + v45) == 0LL;
    v46 = (__int64)v44 + v45;
    v318 = v46;
    if ( !v7 && v294->Priority < 16 && (*((_DWORD *)&v294->0 + 1) & 0x200) == 0 )
    {
      v182 = v46;
      while ( (*(_BYTE *)(v182 + 112) & 2) == 0 )
      {
        v182 = *(_QWORD *)(v182 + 416);
        if ( !v182 )
        {
          goto LABEL_68;
        }
      }
      if ( !v26 )
      {
LABEL_276:
        v145 = (__int64 *)v317;
        goto LABEL_277;
      }
    }
  }
  else
  {
    v46 = 0LL;
    v318 = 0LL;
  }
LABEL_68:
  if ( KiForceParkingConfiguration
    && (*(_BYTE *)(v38 + 35) & 0x20) != 0
    && !KiIsThreadExemptFromForcePark((__int64)v294) )
  {
    goto LABEL_276;
  }
  if ( !DWORD2(v334) )
  {
    v145 = (__int64 *)v317;
    if ( !v27 )
    {
      if ( KiAttemptToScheduleThreadToBusyIsolationUnit(v9, (__int64)v294, v28, &v334, (__int64 *)v322, v317, &v318) )
      {
        goto LABEL_220;
      }
      v46 = v318;
    }
LABEL_277:
    v168 = v46;
    if ( !v28 )
    {
      v46 = v318;
      *(_DWORD *)(v43 + 436) = SharedUserData.TickCount.LowPart;
    }
    if ( !v46 )
    {
      v169 = *(_QWORD *)(v43 + 104);
      if ( v169 )
      {
        v168 = v169 + *(unsigned int *)(v38 + 216);
      }
      else
      {
        v168 = 0LL;
      }
    }
    v170 = *(_BYTE **)(v38 + 36536);
    if ( v170 )
    {
      v170[16] = 0;
    }
    *(_BYTE *)(v43 + 388) = 1;
    v171 = 0;
    if ( v168 && (*((_DWORD *)&v294->0 + 1) & 0xC00) == 0 )
    {
      if ( KiIsThreadConstrainedBySchedulingGroup((__int64)v294, v168, 0LL, v168) && !KiShouldPreemptionBeDeferred(v205) )
      {
        if ( KiCheckForMaxOverQuotaScb((__int64)v204) )
        {
          v206 = -1;
        }
        else
        {
          do
          {
            v206 += *(_DWORD *)(v207 + 124);
            if ( v209 )
            {
              v208 += **(_DWORD **)(v207 + 128);
            }
            else if ( v206 )
            {
              break;
            }
            v207 = *(_QWORD *)(v207 + 416);
          }
          while ( v207 );
          if ( v208 )
          {
            v171 = 1;
          }
        }
      }
      if ( v206 )
      {
        v43 = (__int64)v294;
        KiAddThreadToScbQueue((struct _KPRCB *)v38, v204, (__int64)v294, v299);
        v199 = 2;
LABEL_345:
        v200 = 0;
        if ( (WORD2(xmmword_140FC7B10) & 0x800) != 0 )
        {
          v200 = 1;
          _InterlockedIncrement16((volatile signed __int16 *)(v43 + 868));
        }
        v201 = 0LL;
        v202 = 0;
        v203 = v334 & 0xFFFFFFFFFFFFFFFEuLL;
        v333 = v334 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v334 & 1) != 0 )
        {
          if ( (v334 & 1) == 1 )
          {
            v201 = (unsigned __int64 *)(*(_QWORD *)(v203 + 36440) + 8LL);
            v202 = **(unsigned __int8 **)(v203 + 36440);
          }
          if ( !v202 )
          {
            goto LABEL_352;
          }
        }
        else
        {
          v201 = &v333;
          v202 = 1;
        }
        do
        {
          _InterlockedAnd64((volatile signed __int64 *)(v201[--v202] + 48), 0LL);
        }
        while ( v202 );
LABEL_352:
        *(_QWORD *)&v334 = 0LL;
        *(_QWORD *)(v43 + 64) = 0LL;
        if ( v200 )
        {
          EtwTraceReadyQueueInsertion(v43, *(_DWORD *)(v38 + 36), v199, v145);
          _InterlockedDecrement16((volatile signed __int16 *)(v43 + 868));
        }
        goto LABEL_220;
      }
    }
    Priority = v294->Priority;
    if ( (*((_DWORD *)&v294->0 + 1) & 0x400000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)v294->SchedulerAssist, 0x40000u);
    }
    KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion((__int64)v294);
    v173 = *(_QWORD *)(v38 + 36416);
    if ( (*((_DWORD *)&v294->0 + 1) & 0x2000) != 0 && v173 )
    {
      Affinity = v294->Affinity;
      v175 = *(unsigned __int8 *)(v38 + 208);
      v176 = (unsigned __int16)v175 >= Affinity->Count ? 0LL : Affinity->Bitmap[v175];
      if ( (v176 & v173) == v173 && !v171 )
      {
        v177 = *(_QWORD *)(v38 + 36424);
        v178 = (struct _LIST_ENTRY *)(v177 + 16 * (Priority + 4));
        v319 = 0LL;
        if ( (KiVelocityFlags & 0x200000) != 0 )
        {
          *((_QWORD *)&v319 + 1) = v177;
          *(_QWORD *)&v319 = 0LL;
          v189 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v177, (__int64)&v319);
          if ( v189 )
          {
            KxWaitForLockOwnerShip((__int64)&v319, v189);
          }
        }
        else
        {
          v323 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v177, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v323);
            }
            while ( *(_QWORD *)v177 );
          }
        }
        v190 = &v294->216;
        if ( !v299 )
        {
          Blink = v178->Blink;
          if ( Blink->Flink != v178 )
          {
            goto LABEL_331;
          }
          v190->WaitListEntry.Flink = v178;
          v294->WaitListEntry.Blink = Blink;
          Blink->Flink = &v190->WaitListEntry;
          v178->Blink = &v190->WaitListEntry;
          v38 = v301;
LABEL_334:
          *(_DWORD *)(v177 + 8) |= 1 << Priority;
          v294->NextProcessor |= 0x80000000;
          if ( ++*(_DWORD *)(v177 + 12) == 1 )
          {
            _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(v177 + 720) + 392LL), *(_QWORD *)(v177 + 712));
          }
          ExpectedRunTime = v294->ExpectedRunTime;
          LODWORD(v294[1].AffinityVersion) = ExpectedRunTime;
          *(_QWORD *)(v177 + 16) += ExpectedRunTime;
          KiUpdateSoftParkElectionStatisticsOnInsertion(v177, (__int64)v294);
          if ( (unsigned __int8)KeIsForceParkingEnabled(v195, v194)
            && (*(_BYTE *)(v38 + 35) & 0x20) != 0
            && !KiIsThreadExemptFromForcePark((__int64)v294) )
          {
            KiArmForceParkDutyCyclingForSharedReadyQueue(v38, v177);
          }
          if ( (KiVelocityFlags & 0x200000) != 0 )
          {
            _m_prefetchw(&v319);
            v196 = v319;
            if ( (_QWORD)v319 )
            {
              goto LABEL_341;
            }
            if ( (__int128 *)_InterlockedCompareExchange64(
                               *((volatile signed __int64 **)&v319 + 1),
                               0LL,
                               (signed __int64)&v319) != &v319 )
            {
              v196 = KxWaitForLockChainValid((__int64 *)&v319);
LABEL_341:
              *(_QWORD *)&v319 = 0LL;
              v197 = BYTE8(v319);
              if ( ((v197 ^ (unsigned __int8)_InterlockedExchange64(
                                               (volatile __int64 *)(v196 + 8),
                                               *((__int64 *)&v319 + 1))) & 4) != 0 )
              {
                KeWakeAddressAll(v196 + 8);
              }
            }
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)v177, 0LL);
          }
          v43 = (__int64)v294;
          v198 = 1;
LABEL_344:
          v199 = v198;
          goto LABEL_345;
        }
        Flink = v178->Flink;
        if ( v178->Flink->Blink == v178 )
        {
          v294->WaitListEntry.Blink = v178;
          v190->WaitListEntry.Flink = Flink;
          Flink->Blink = &v190->WaitListEntry;
          v178->Flink = &v190->WaitListEntry;
          v38 = v301;
          _bittestandreset((signed __int32 *)(v301 + 33756), Priority);
          goto LABEL_334;
        }
LABEL_331:
        __fastfail(3u);
      }
    }
    v43 = (__int64)v294;
    v210 = (struct _LIST_ENTRY *)(v38 + 16 * (Priority + 2116));
    v211 = &v294->216;
    if ( v299 )
    {
      v217 = v210->Flink;
      if ( v210->Flink->Blink != v210 )
      {
        goto LABEL_331;
      }
      v211->WaitListEntry.Flink = v217;
      v294->WaitListEntry.Blink = v210;
      v217->Blink = &v211->WaitListEntry;
      v210->Flink = &v211->WaitListEntry;
      _bittestandset((signed __int32 *)(v38 + 33756), Priority);
    }
    else
    {
      v212 = v210->Blink;
      if ( v212->Flink != v210 )
      {
        goto LABEL_331;
      }
      v211->WaitListEntry.Flink = v210;
      v294->WaitListEntry.Blink = v212;
      v212->Flink = &v211->WaitListEntry;
      v210->Blink = &v211->WaitListEntry;
    }
    *(_DWORD *)(v38 + 33752) |= 1 << Priority;
    KiUpdateLocalReadyQueueStatisticsOnInsertion(v38, (__int64)v294);
    v198 = 0;
    goto LABEL_344;
  }
  StaticRescheduleContext = v9->StaticRescheduleContext;
  v48 = v334;
  v49 = v334 & 0xFFFFFFFFFFFFFFFEuLL;
  v302 = v334 & 0xFFFFFFFFFFFFFFFEuLL;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  v50 = 0LL;
  v51 = v48 & 1;
  v313 = 0LL;
  v52 = v49;
  v307 = v51;
  v53 = v48;
  v300 = 0;
  v54 = 0LL;
  v327 = v49;
  v304 = v48;
  if ( (v48 & 1) == 0 )
  {
    v54 = (struct _KPRCB **)&v327;
    v50 = 1LL;
    v313 = (struct _KPRCB **)&v327;
    v56 = 0;
    v300 = 1;
    v295 = 0;
    goto LABEL_75;
  }
  if ( v51 == KiIsolationWidthCore )
  {
    v55 = *(unsigned __int8 **)(v49 + 36440);
    v54 = (struct _KPRCB **)(v55 + 8);
    v313 = (struct _KPRCB **)(v55 + 8);
    v50 = *v55;
    v300 = *v55;
  }
  v295 = 0;
  v56 = 0;
  if ( (_DWORD)v50 )
  {
LABEL_75:
    v57 = (unsigned __int8 *)&StaticRescheduleContext->ProcessorEntries[0].32;
    v305 = v50;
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
      SharedReadyQueue = v58->SharedReadyQueue;
      if ( SharedReadyQueue )
      {
        if ( (v58->IdleState & 0x10) == 0
          || ((unsigned __int8)KeIsForceParkingEnabled(SharedReadyQueue, v58->SchedulerSubNode)
           && (v58->IdleState & 0x20) != 0
            ? (v232 = ~*(_QWORD *)(v230 + 104))
            : (v232 = *(_QWORD *)(v230 + 80)),
              (v232 & *(_QWORD *)(v231 + 712)) == 0) )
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
        v61 = *v57;
        if ( v58 == KeGetCurrentPrcb() )
        {
          v62 = v61 | 4;
        }
        else
        {
          v62 = v61 & 0xFB;
        }
        *v57 = v62;
      }
      v63 = 0;
      if ( (*(_DWORD *)(NextThread + 120) & 0x400000) == 0 )
      {
        goto LABEL_84;
      }
      if ( (struct _KTHREAD *)NextThread == v294 )
      {
        goto LABEL_534;
      }
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(NextThread + 64), 0LL) )
      {
        break;
      }
LABEL_84:
      v64 = ((v58->IdleState & 1) == 0) | *v57 & 0xFE;
      *v57 = v64;
      v65 = v64 ^ (v64 ^ (v58->PriorityState->AllFields >> 6)) & 2;
      *v57 = v65;
      if ( ((v65 >> 1) & 1) > v56 )
      {
        v56 = (v65 >> 1) & 1;
      }
      ++v54;
      v57 += 40;
      v295 = v56;
      --v50;
      v313 = v54;
      v305 = v50;
      if ( !v50 )
      {
        v48 = v334;
        v52 = v327;
        v53 = v334;
        v9 = v325;
        LODWORD(v50) = v300;
        v51 = v307;
        v49 = v302;
        v43 = (__int64)v294;
        v304 = v334;
        goto LABEL_88;
      }
    }
    v63 = 1;
LABEL_534:
    if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0
      && KiIsThreadStateControlledByProcessor(NextThread, (__int64)v58) )
    {
      KiUpdateVPBackingThreadPriority(NextThread, (__int64)v58, v282, 1);
      v54 = v313;
      v50 = v305;
    }
    v56 = v295;
    if ( v63 )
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
    v66 = *(_BYTE *)(*(_QWORD *)(v52 + 36440) + 1LL);
  }
  else
  {
    v66 = 0;
  }
  StaticRescheduleContext->ScanStart = v66;
  if ( v56 )
  {
    v271 = 0LL;
    for ( i = 0; i < (unsigned int)v50; ++i )
    {
      v273 = &StaticRescheduleContext->ProcessorCount + 40 * i;
      if ( *((_QWORD *)v273 + 4) != *(_QWORD *)(*((_QWORD *)v273 + 2) + 36480LL) )
      {
        v271 = v273 + 16;
        break;
      }
    }
    if ( (_DWORD)v50 )
    {
      v274 = (unsigned __int8 *)&StaticRescheduleContext->ProcessorEntries[0].32;
      v275 = (unsigned int)v50;
      do
      {
        if ( v274 - 32 != v271 )
        {
          *((_QWORD *)v274 - 2) = *((_QWORD *)v271 + 2);
          *v274 = v271[32] | 0x20;
        }
        v274 += 40;
        --v275;
      }
      while ( v275 );
    }
  }
  v67 = 0LL;
  for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
  {
    if ( StaticRescheduleContext->ProcessorEntries[j].Prcb == (_KPRCB *)v49 )
    {
      v67 = (__int64)&StaticRescheduleContext->ProcessorEntries[j];
      break;
    }
  }
  v69 = (*(_DWORD *)(v43 + 120) >> 1) & 1;
  v308 = v69;
  if ( v69 >= ((*(unsigned __int8 *)(v67 + 32) >> 1) & 1u) )
  {
    if ( v69 )
    {
      v256 = 0;
      if ( StaticRescheduleContext->ProcessorCount )
      {
        v257 = (__int64 *)v322;
        v258 = (__int64)v294;
        do
        {
          Prcb = StaticRescheduleContext->ProcessorEntries[v256].Prcb;
          v260 = &StaticRescheduleContext->ProcessorCount + 40 * v256;
          v261 = *((_QWORD *)v260 + 5);
          v262 = v261 - 1;
          if ( Prcb == (_KPRCB *)v49 )
          {
            if ( v262 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v261) )
            {
              if ( (v260[49] & 1) != 0 )
              {
                *(_DWORD *)(v278 + 116) |= 2u;
              }
              *(_BYTE *)(v278 + 565) = 1;
              KiInsertDeferredReadyList(v257, v278);
            }
            v263 = v260[48] & 0xFE;
            *((_QWORD *)v260 + 4) = v258;
            v260[48] = v263;
            v264 = (*(_DWORD *)(v258 + 120) & 2) != 0;
            *((_QWORD *)v260 + 5) = v258;
            v260[48] = (v263 & 0xFD ^ (2 * v264)) & 0xC3 | 4;
            v260[49] ^= (v260[49] ^ v291) & 1;
            if ( !KiIsPrcbThread(v258) )
            {
              *(_DWORD *)(v258 + 536) = Prcb->Number;
            }
          }
          else
          {
            SmtIsolationThread = (__int64)Prcb->SmtIsolationThread;
            if ( v262 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v261) )
            {
              if ( (v260[49] & 1) != 0 )
              {
                *(_DWORD *)(v279 + 116) |= 2u;
              }
              *(_BYTE *)(v279 + 565) = 1;
              KiInsertDeferredReadyList(v257, v279);
            }
            v267 = v260[48] & 0xFE;
            *((_QWORD *)v260 + 4) = v258;
            v260[48] = v267;
            v268 = (v267 & 0xFD ^ (2 * ((*(_DWORD *)(v258 + 120) & 2) != 0))) & 0xE3 | 4;
            v269 = v268 | 0x20;
            v270 = v268 & 0xDF;
            if ( v258 == SmtIsolationThread )
            {
              v269 = v270;
            }
            v260[48] = v269;
            v260[49] &= ~1u;
            *((_QWORD *)v260 + 5) = SmtIsolationThread;
            if ( !KiIsPrcbThread(SmtIsolationThread) )
            {
              *(_DWORD *)(SmtIsolationThread + 536) = Prcb->Number;
            }
            v49 = v302;
          }
          v256 = v265 + 1;
        }
        while ( v256 < StaticRescheduleContext->ProcessorCount );
LABEL_105:
        v53 = v304;
        v69 = v308;
        v9 = v325;
      }
    }
    else
    {
      v235 = *(_QWORD *)(v67 + 24);
      v236 = *(_QWORD *)v67;
      if ( (unsigned __int64)(v235 - 1) <= 0xFFFFFFFFFFFFFFFCuLL && *(_UNKNOWN **)(v235 + 544) != &KiInitialProcess )
      {
        if ( (*(_BYTE *)(v67 + 33) & 1) != 0 )
        {
          *(_DWORD *)(v235 + 116) |= 2u;
        }
        v250 = (__int64 *)v322;
        *(_BYTE *)(v235 + 565) = 1;
        KiInsertDeferredReadyList(v250, v235);
      }
      v237 = *(_BYTE *)(v67 + 32) & 0xFE;
      *(_QWORD *)(v67 + 16) = v43;
      *(_BYTE *)(v67 + 32) = v237;
      v238 = 2 * (*(_DWORD *)(v43 + 120) >> 1);
      *(_QWORD *)(v67 + 24) = v43;
      v239 = v237 ^ (v237 ^ v238) & 2;
      v240 = *(_BYTE *)(v67 + 33);
      *(_BYTE *)(v67 + 32) = v239 & 0xC3 | 4;
      *(_BYTE *)(v67 + 33) = v240 ^ (v240 ^ v291) & 1;
      if ( *(_UNKNOWN **)(v43 + 544) != &KiInitialProcess )
      {
        *(_DWORD *)(v43 + 536) = *(_DWORD *)(v236 + 36);
      }
    }
  }
  else
  {
    v70 = 0;
    if ( StaticRescheduleContext->ProcessorCount )
    {
      v71 = (__int64 *)v322;
      v72 = (__int64)v294;
      do
      {
        v73 = StaticRescheduleContext->ProcessorEntries[v70].Prcb;
        v74 = &StaticRescheduleContext->ProcessorCount + 40 * v70;
        v75 = *((_QWORD *)v74 + 5);
        v76 = v75 - 1;
        if ( v73 == (_KPRCB *)v49 )
        {
          if ( v76 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v75) )
          {
            if ( (v74[49] & 1) != 0 )
            {
              *(_DWORD *)(v277 + 116) |= 2u;
            }
            *(_BYTE *)(v277 + 565) = 1;
            KiInsertDeferredReadyList(v71, v277);
          }
          v254 = v74[48] & 0xFE;
          *((_QWORD *)v74 + 4) = v72;
          v74[48] = v254;
          v255 = (*(_DWORD *)(v72 + 120) & 2) != 0;
          *((_QWORD *)v74 + 5) = v72;
          v74[48] = (v254 & 0xFD ^ (2 * v255)) & 0xC3 | 4;
          v74[49] ^= (v291 ^ v74[49]) & 1;
          if ( !KiIsPrcbThread(v72) )
          {
            *(_DWORD *)(v72 + 536) = v73->Number;
          }
        }
        else
        {
          IdleThread = (__int64)v73->IdleThread;
          if ( v76 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v75) )
          {
            if ( (v74[49] & 1) != 0 )
            {
              *(_DWORD *)(v276 + 116) |= 2u;
            }
            *(_BYTE *)(v276 + 565) = 1;
            KiInsertDeferredReadyList(v71, v276);
          }
          v78 = v74[48] | 1;
          *((_QWORD *)v74 + 4) = IdleThread;
          v74[48] = v78;
          v74[48] = (v78 & 0xFD ^ (2 * ((*(_DWORD *)(IdleThread + 120) & 2) != 0))) & 0xC3 | 4;
          v74[49] &= ~1u;
          *((_QWORD *)v74 + 5) = IdleThread;
          if ( !KiIsPrcbThread(IdleThread) )
          {
            *(_DWORD *)(IdleThread + 536) = v73->Number;
          }
          v49 = v302;
        }
        v70 = v79 + 1;
      }
      while ( v70 < StaticRescheduleContext->ProcessorCount );
      goto LABEL_105;
    }
  }
  v241 = 0;
  StaticRescheduleContext->MaximumThreadIsolationWidth = v69;
  v242 = 0;
  v243 = 0;
  if ( (WORD2(xmmword_140FC7B10) & 0x400) != 0 )
  {
    v242 = 2;
  }
  if ( StaticRescheduleContext->ProcessorCount )
  {
    v244 = v322;
    do
    {
      LOBYTE(v5) = KiCommitRescheduleContextEntry(
                     (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                           + 32 * v243
                                                           + 8 * v243),
                     v9,
                     v242,
                     v244) | v5;
      ++v243;
    }
    while ( v243 < StaticRescheduleContext->ProcessorCount );
    v53 = v304;
    v289 = v5;
    v5 = 0;
    v241 = v289;
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
    v246 = CoreControlBlock->ScanStartIndex + 1;
    CoreControlBlock->ScanStartIndex = v246;
    if ( v246 >= CoreControlBlock->ProcessorCount )
    {
      CoreControlBlock->ScanStartIndex = 0;
    }
  }
  v247 = v48 & 0xFFFFFFFFFFFFFFFEuLL;
  v332 = v247;
  if ( (v53 & 1) == 0 )
  {
    v248 = &v332;
    v249 = 1;
    goto LABEL_463;
  }
  v248 = (unsigned __int64 *)(*(_QWORD *)(v247 + 36440) + 8LL);
  v249 = **(unsigned __int8 **)(v247 + 36440);
  if ( **(_BYTE **)(v247 + 36440) )
  {
    do
    {
LABEL_463:
      _InterlockedAnd64((volatile signed __int64 *)(v248[--v249] + 48), 0LL);
    }
    while ( v249 );
  }
  v43 = (__int64)v294;
  *(_QWORD *)&v334 = 0LL;
  v294->ThreadLock = 0LL;
  if ( v241 && StaticRescheduleContext->ProcessorCount )
  {
    v148 = v317;
    while ( 1 )
    {
      v149 = StaticRescheduleContext->ProcessorEntries[v5].___u6[0];
      v150 = (__int64)StaticRescheduleContext->ProcessorEntries[v5].Prcb;
      if ( (v149 & 0x10) == 0 && ((v149 & 8) == 0 || !*(_BYTE *)(v150 + 7)) )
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
        if ( SingleTargetIndex != *(_DWORD *)(v150 + 36) )
        {
          p_Count = &v9->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
          v9->DeferredDispatchInterrupts.TargetType = 2;
          KeAddProcessorAffinityEx(&v9->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, SingleTargetIndex);
LABEL_233:
          KeAddGroupAffinityEx(p_Count, *(unsigned __int8 *)(v150 + 208), *(_QWORD *)(v150 + 200));
        }
      }
      else
      {
        v9->DeferredDispatchInterrupts.TargetType = 1;
        v9->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v150 + 36);
      }
LABEL_213:
      if ( (StaticRescheduleContext->ProcessorEntries[v5].___u6[0] & 2) != 0 )
      {
        NewThread = (__int64)StaticRescheduleContext->ProcessorEntries[v5].NewThread;
        if ( (struct _KTHREAD *)NewThread == v294 )
        {
          v158 = (__int64 *)v148;
        }
        else
        {
          v158 = 0LL;
        }
        EtwTraceScheduleThread(NewThread, v150, v158);
      }
      if ( (StaticRescheduleContext->ProcessorEntries[v5].___u6[0] & 4) != 0 )
      {
        v147 = *(int **)(v150 + 36536);
        if ( v147 )
        {
          if ( v9->SchedulerAssist )
          {
            if ( v9 != (struct _KPRCB *)v150 )
            {
              v153 = *v147;
              v154 = *v147 & 0x40000;
              if ( (v153 & 0x100000) != 0
                || v154 && (unsigned __int8)v153 < StaticRescheduleContext->ProcessorEntries[v5].KickPriority )
              {
                v7 = HvlpVirtualProcessorsIdentityMapped == 0;
                v155 = v9->SchedulerAssist;
                v155[3] = 2;
                v156 = *(unsigned int *)(v150 + 36);
                if ( v7 )
                {
                  LODWORD(v156) = (unsigned __int8)byte_140FCE261[2 * (unsigned int)v156] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v156] << 6);
                }
                v155[2] = v156;
                if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
                {
                  EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v150 + 36), 2);
                }
                __writemsr(0x400000C2u, (unsigned int)v156);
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
        v43 = (__int64)v294;
        break;
      }
    }
  }
LABEL_220:
  if ( v312 )
  {
    EtwTraceThreadAffinity(
      v43,
      *(_WORD *)(v43 + 584),
      (*(_DWORD *)(v43 + 116) & 8) != 0,
      0,
      *(unsigned __int16 **)(v43 + 576),
      0x536u);
    if ( !v293 )
    {
LABEL_528:
      _InterlockedDecrement16((volatile signed __int16 *)(v43 + 868));
      return;
    }
LABEL_559:
    if ( (xmmword_140FC7B10 & 0x8000000) != 0 )
    {
      EtwTraceIdealProcessor(v43, 0x546u, v320, v324);
    }
    goto LABEL_528;
  }
  if ( v293 )
  {
    goto LABEL_559;
  }
}
