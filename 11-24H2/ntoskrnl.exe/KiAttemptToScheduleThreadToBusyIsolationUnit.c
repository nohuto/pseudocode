/*
 * XREFs of KiAttemptToScheduleThreadToBusyIsolationUnit
 * Callers:
 *     KiDeferredReadySingleThread
 * Callees:
 *     ?KiAdvanceReadyQueueEnumeratorToNextList@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 *     ?KiAdvanceReadyQueueEnumeratorToNextScb@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 *     ?KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@PEAU_KPRCB@@PEAU_KSHARED_READY_QUEUE@@PEAU_KSCB@@@Z
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     __security_check_cookie
 *     EtwTraceReadyQueueInsertion
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     KeAddGroupAffinityEx
 *     KeAddProcessorAffinityEx
 *     KeIsForceParkingEnabled
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAddThreadToScbQueue
 *     KiCheckForMaxOverQuotaScb
 *     KiComputeThreadQos
 *     KiEnterDeferredReadyState
 *     KiEvaluateGroupSchedulingPreemption
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiIsThreadExemptFromForcePark
 *     KiIsThreadStateControlledByProcessor
 *     KiRemoveCurrentlyEnumeratedThreadFromReadyQueue
 *     KiRemoveThreadFromScbQueue
 *     KiShouldPreemptionBeDeferred
 *     KiStartReadyQueueEnumeratorForRescheduleContext
 *     KiUpdateSoftParkElectionStatisticsOnRemoval
 *     KiUpdateVPBackingThreadPriority
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

bool __fastcall KiAttemptToScheduleThreadToBusyIsolationUnit(
        struct _KPRCB *a1,
        __int64 a2,
        char a3,
        _QWORD *a4,
        __int64 *a5,
        __int64 a6,
        _QWORD *a7)
{
  _QWORD *v7; // rbx
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r14
  struct _KPRCB *v9; // r15
  unsigned __int64 v10; // r12
  int v11; // edi
  unsigned __int64 v12; // rcx
  __int64 v13; // r8
  struct _KPRCB **v14; // r11
  unsigned int v15; // r9d
  int v16; // r13d
  $481575FC553D42CEEECB8744D3D7E9EA *v17; // rbx
  __int64 v18; // r8
  struct _KPRCB *v19; // rsi
  _KTHREAD *NextThread; // r10
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned __int8 v22; // cl
  char v23; // r9
  unsigned __int8 v24; // dl
  unsigned __int8 v25; // cl
  unsigned __int8 v26; // al
  int v27; // r9d
  unsigned int v28; // edx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v29; // rbx
  __int64 v30; // rdx
  _BOOL8 v31; // rsi
  bool result; // al
  __int64 v33; // r13
  unsigned int v34; // ecx
  __int64 v35; // r9
  unsigned int k; // edx
  unsigned int v37; // r10d
  unsigned int v38; // ebx
  char v39; // r11
  __int64 v40; // r10
  _KPRCB *Prcb; // r13
  char *v42; // r9
  struct _KTHREAD *v43; // rcx
  unsigned __int64 v44; // rax
  _KTHREAD *IdleThread; // rsi
  __int64 v46; // rax
  volatile __int64 *v47; // r8
  int v48; // esi
  volatile __int64 *v49; // rbx
  volatile __int64 **p_SharedReadyQueue; // rcx
  __int64 ProcessorCount; // rdx
  _KI_SHARED_READY_QUEUE_LOCK_HANDLE *v52; // rcx
  _QWORD *v53; // rdx
  unsigned __int8 TargetType; // al
  int *SchedulerAssist; // rax
  char v56; // al
  struct _KPRCB *v57; // rsi
  unsigned int SingleTargetIndex; // edx
  unsigned __int16 *p_Count; // r12
  int v60; // edx
  int v61; // eax
  bool v62; // zf
  _DWORD *v63; // rcx
  __int64 Number; // r12
  __int64 NewThread; // rcx
  __int64 *v66; // r8
  unsigned __int8 v67; // r9
  _KTHREAD *CompareThread; // rax
  char v69; // r8
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  unsigned __int8 v73; // r10
  char v74; // si
  unsigned int v75; // r8d
  int v76; // eax
  unsigned int v77; // eax
  int v78; // r9d
  unsigned __int8 v79; // dl
  _DWORD *v80; // r8
  __int64 v81; // r11
  __int64 v82; // r10
  int v83; // eax
  int v84; // eax
  int v85; // eax
  _QWORD *v86; // rax
  unsigned __int8 v87; // dl
  unsigned int v88; // r9d
  __int64 v89; // r8
  __int64 v90; // rax
  __int64 v91; // rax
  unsigned __int8 v92; // bl
  __int64 v93; // r11
  unsigned __int8 v94; // dl
  __int64 v95; // r9
  _QWORD *v96; // rsi
  __int64 v97; // rsi
  struct _KPRCB *v98; // rbx
  struct _KSHARED_READY_QUEUE *v99; // r9
  __int64 v100; // rdx
  int MaximumThreadIsolationWidth; // ecx
  unsigned int m; // r12d
  _KPRCB *v103; // rax
  char *v104; // r13
  struct _KSHARED_READY_QUEUE *v105; // rcx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rbx
  int v107; // eax
  unsigned int v108; // r8d
  int v109; // edx
  int v110; // r8d
  _KHETERO_PROCESSOR_SET *HeteroSets; // rax
  unsigned __int64 AvailableMask; // r9
  unsigned __int64 IdealMask; // rdx
  __int64 v114; // r8
  unsigned __int64 NonParkedSet; // rdx
  int v116; // eax
  unsigned int v117; // eax
  int v118; // r9d
  unsigned __int8 v119; // dl
  _DWORD *v120; // r8
  __int64 v121; // r10
  __int64 v122; // r11
  int v123; // eax
  int v124; // eax
  int v125; // eax
  _QWORD *v126; // rax
  _DWORD *v127; // rcx
  __int64 v128; // rdx
  int v129; // eax
  __int64 v130; // rax
  __int64 v131; // rcx
  __int64 v132; // rdx
  struct _KSCB *v133; // r12
  int v134; // r8d
  _DWORD *v135; // rcx
  __int64 v136; // rdx
  int v137; // eax
  volatile signed __int64 *v138; // r8
  int v139; // r12d
  volatile signed __int64 *v140; // rbx
  volatile signed __int64 **v141; // rcx
  __int64 v142; // rdx
  char v143; // r12
  char v144; // si
  unsigned int v145; // ebx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v147; // al
  _QWORD *v148; // r10
  __int64 v149; // rcx
  unsigned __int64 v150; // r9
  _QWORD **v151; // r8
  int v152; // edx
  _KPRCB *v153; // r12
  __int64 v154; // rdx
  char v155; // r13
  struct _KPRCB *v156; // rbx
  _KSHARED_READY_QUEUE *SharedReadyQueue; // r9
  _QWORD *v158; // rcx
  _QWORD *v159; // rax
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // r9
  unsigned int jj; // edx
  unsigned int v164; // r10d
  unsigned int v165; // ebx
  _KPRCB *v166; // r13
  char *v167; // r9
  struct _KTHREAD *v168; // rcx
  unsigned __int64 v169; // rax
  _KTHREAD *v170; // r11
  __int64 v171; // rax
  __int64 v172; // r11
  struct _KSCB *v173; // rdx
  _QWORD *v174; // rcx
  _QWORD *v175; // rax
  unsigned int v176; // ecx
  unsigned int v177; // eax
  volatile signed __int64 **v178; // rsi
  __int64 v179; // rax
  __int64 v180; // rdx
  char v181; // al
  __int64 v182; // rdx
  char v183; // cl
  unsigned int j; // r13d
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v185; // rcx
  __int64 v186; // rdx
  __int64 v187; // r11
  char v188; // cl
  int v189; // eax
  char v190; // cl
  bool v191; // al
  char *v192; // r8
  unsigned int i; // edx
  char *v194; // r10
  unsigned __int8 *v195; // rcx
  __int64 v196; // rdx
  __int64 v197; // rcx
  char v198; // cl
  int v199; // eax
  unsigned int v200; // ebx
  _KPRCB *v201; // r11
  char *v202; // r9
  struct _KTHREAD *v203; // rcx
  unsigned __int64 v204; // rax
  char v205; // cl
  int v206; // eax
  __int64 v207; // r11
  struct _KTHREAD *SmtIsolationThread; // r13
  char v209; // al
  char v210; // al
  char v211; // cl
  char v212; // al
  __int64 v213; // r11
  unsigned int n; // ebx
  unsigned int ii; // ebx
  char *v216; // r12
  __int64 v217; // rcx
  __int64 v218; // rcx
  __int64 v219; // rcx
  __int64 v220; // rcx
  __int64 v221; // rcx
  __int64 v222; // rdx
  __int64 v223; // r11
  char v224; // al
  char v225; // cl
  char v226; // cl
  char v227; // al
  unsigned int v228; // ebx
  char v229; // r11
  _KPRCB *v230; // rsi
  char *v231; // r9
  struct _KTHREAD *v232; // rcx
  unsigned __int64 v233; // rax
  char v234; // cl
  bool v235; // al
  _KISOLATION_WIDTH v236; // r10d
  struct _KTHREAD *v237; // r13
  char v238; // al
  char v239; // al
  char v240; // cl
  char v241; // al
  __int64 v242; // rdx
  __int64 v243; // rcx
  __int64 v244; // rcx
  struct _KPRCB *v245; // rcx
  __int64 v246; // r8
  ULONG_PTR v247; // r10
  char v249; // [rsp+31h] [rbp-CFh]
  int v251; // [rsp+40h] [rbp-C0h]
  unsigned int v252; // [rsp+40h] [rbp-C0h]
  struct _KSHARED_READY_QUEUE *v253; // [rsp+40h] [rbp-C0h]
  __int64 v254; // [rsp+48h] [rbp-B8h]
  struct _KPRCB *v255; // [rsp+48h] [rbp-B8h]
  __int64 v256; // [rsp+48h] [rbp-B8h]
  struct _KPRCB *v257; // [rsp+58h] [rbp-A8h]
  struct _KPRCB *v258; // [rsp+58h] [rbp-A8h]
  struct _KPRCB **v260; // [rsp+68h] [rbp-98h]
  __int64 v261; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v262; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v263[6]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v264; // [rsp+98h] [rbp-68h]
  unsigned __int64 v265; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v266; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v267; // [rsp+B8h] [rbp-48h]
  __int64 v268; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v269; // [rsp+C8h] [rbp-38h]
  __int128 v270; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v271; // [rsp+E0h] [rbp-20h]
  unsigned int v272; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v273; // [rsp+F4h] [rbp-Ch]
  unsigned __int8 v274; // [rsp+F8h] [rbp-8h]
  unsigned __int8 v275; // [rsp+F9h] [rbp-7h]
  unsigned __int8 v276; // [rsp+FAh] [rbp-6h]
  char v277; // [rsp+FBh] [rbp-5h]
  char v278; // [rsp+FCh] [rbp-4h]
  char v279; // [rsp+FDh] [rbp-3h]
  __int64 v280; // [rsp+100h] [rbp+0h]
  __int64 v281; // [rsp+108h] [rbp+8h]
  _QWORD *v282; // [rsp+110h] [rbp+10h]
  _QWORD *v283; // [rsp+118h] [rbp+18h]
  _DWORD v284[11]; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v285[37]; // [rsp+14Ch] [rbp+4Ch] BYREF

  v7 = a4;
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v9 = a1;
  v10 = *a4 & 0xFFFFFFFFFFFFFFFEuLL;
  v269 = a6;
  v264 = a7;
  v262 = a4;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  v11 = 0;
  v12 = *v7 & 0xFFFFFFFFFFFFFFFEuLL;
  v13 = *v7 & 1LL;
  v265 = v12;
  v261 = (unsigned int)v13;
  if ( (_DWORD)v13 )
  {
    v14 = (struct _KPRCB **)(*(_QWORD *)(v12 + 36440) + 8LL);
    v260 = v14;
    v15 = **(unsigned __int8 **)(v12 + 36440);
    v251 = v15;
    v16 = 0;
    if ( !**(_BYTE **)(v12 + 36440) )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v14 = (struct _KPRCB **)&v265;
    v15 = 1;
    v260 = (struct _KPRCB **)&v265;
    v16 = 0;
    v251 = 1;
  }
  v17 = &StaticRescheduleContext->ProcessorEntries[0].32;
  v18 = v15;
  v254 = v15;
  do
  {
    *(_OWORD *)&v17[-16].0 = 0LL;
    *(_OWORD *)&v17[-8].0 = 0LL;
    *(_QWORD *)&v17->0 = 0LL;
    *(_QWORD *)&v17[-4].0 = -1LL;
    v17[2].AllCompareThreadStateFlags = 63;
    v19 = *v14;
    *(_QWORD *)&v17[-16].0 = *v14;
    *(_QWORD *)&v17[-12].0 = 0LL;
    if ( v19->SharedReadyQueue )
    {
      if ( (v19->IdleState & 0x10) == 0
        || (KeIsForceParkingEnabled() && (v19->IdleState & 0x20) != 0
          ? (v72 = ~*(_QWORD *)(v70 + 104))
          : (v72 = *(_QWORD *)(v70 + 80)),
            (v72 & *(_QWORD *)(v71 + 712)) == 0) )
      {
        *(_QWORD *)&v17[-12].0 = v19->SharedReadyQueue;
      }
    }
    NextThread = v19->NextThread;
    *(_QWORD *)&v17[-8].0 = NextThread;
    if ( !NextThread )
    {
      NextThread = v19->CurrentThread;
      *(_QWORD *)&v17[-8].0 = NextThread;
    }
    if ( v19->NextThread == NextThread )
    {
      v17->AllCompareThreadStateFlags |= 4u;
    }
    else
    {
      AllCompareThreadStateFlags = v17->AllCompareThreadStateFlags;
      if ( v19 == KeGetCurrentPrcb() )
      {
        v22 = AllCompareThreadStateFlags | 4;
      }
      else
      {
        v22 = AllCompareThreadStateFlags & 0xFB;
      }
      v17->AllCompareThreadStateFlags = v22;
    }
    v23 = 0;
    v249 = 0;
    if ( (*((_DWORD *)&NextThread->0 + 1) & 0x400000) != 0 )
    {
      if ( NextThread != (_KTHREAD *)a2 )
      {
        if ( _interlockedbittestandset64((volatile signed __int32 *)&NextThread->ThreadLock, 0LL) )
        {
          goto LABEL_12;
        }
        v23 = 1;
        v249 = 1;
      }
      v245 = (struct _KPRCB *)NextThread;
      v258 = (struct _KPRCB *)NextThread;
      if ( (*((_DWORD *)&NextThread->0 + 1) & 0x400000) != 0 )
      {
        if ( KiIsThreadStateControlledByProcessor(NextThread, v19) )
        {
          KiUpdateVPBackingThreadPriority(v247, (__int64)v19, v246, 1);
          v14 = v260;
          v23 = v249;
        }
        v245 = v258;
        v18 = v254;
      }
      if ( v23 )
      {
        *(_QWORD *)&v245->CpuType = 0LL;
      }
    }
LABEL_12:
    v24 = ((v19->IdleState & 1) == 0) | v17->AllCompareThreadStateFlags & 0xFE;
    v17->AllCompareThreadStateFlags = v24;
    v25 = v24 ^ (v24 ^ (v19->PriorityState->AllFields >> 6)) & 2;
    v17->AllCompareThreadStateFlags = v25;
    if ( ((v25 >> 1) & 1) > v16 )
    {
      v16 = (v25 >> 1) & 1;
    }
    ++v14;
    v17 += 20;
    v260 = v14;
    v254 = --v18;
  }
  while ( v18 );
  v12 = v265;
  v9 = a1;
  LODWORD(v13) = v261;
  v15 = v251;
  v7 = v262;
LABEL_16:
  StaticRescheduleContext->MaximumThreadIsolationWidth = v16;
  StaticRescheduleContext->IsolationWidth = v13;
  StaticRescheduleContext->ProcessorCount = v15;
  if ( (_DWORD)v13 )
  {
    v26 = *(_BYTE *)(*(_QWORD *)(v12 + 36440) + 1LL);
  }
  else
  {
    v26 = 0;
  }
  StaticRescheduleContext->ScanStart = v26;
  if ( v16 )
  {
    v192 = 0LL;
    for ( i = 0; i < v15; ++i )
    {
      v194 = (char *)StaticRescheduleContext + 40 * i;
      if ( *((_QWORD *)v194 + 4) != *(_QWORD *)(*((_QWORD *)v194 + 2) + 36480LL) )
      {
        v192 = v194 + 16;
        break;
      }
    }
    if ( v15 )
    {
      v195 = (unsigned __int8 *)&StaticRescheduleContext->ProcessorEntries[0].32;
      v196 = v15;
      do
      {
        if ( v195 - 32 != (unsigned __int8 *)v192 )
        {
          *((_QWORD *)v195 - 2) = *((_QWORD *)v192 + 2);
          *v195 = v192[32] | 0x20;
        }
        v195 += 40;
        --v196;
      }
      while ( v196 );
    }
  }
  v27 = *((_DWORD *)v7 + 3);
  v28 = 0;
  v29 = 0LL;
  while ( v28 < StaticRescheduleContext->ProcessorCount )
  {
    if ( StaticRescheduleContext->ProcessorEntries[v28].Prcb == (_KPRCB *)v10 )
    {
      v29 = &StaticRescheduleContext->ProcessorEntries[v28];
      break;
    }
    ++v28;
  }
  v30 = 0LL;
  v31 = v27 != 0;
  v261 = 0LL;
  if ( KiGroupSchedulingEnabled )
  {
    result = KiEvaluateGroupSchedulingPreemption(v29, (struct _KTHREAD *)a2, v31, &v261);
    v30 = v261;
  }
  else
  {
    v67 = v29->AllCompareThreadStateFlags;
    CompareThread = v29->CompareThread;
    if ( (v67 & 1) != 0 )
    {
      result = 1;
    }
    else
    {
      v69 = *(_BYTE *)(a2 + 195);
      result = v69 > CompareThread->Priority
            || v69 == CompareThread->Priority && ((v67 & 0x18) != 0 || v31)
            || (v67 & 0x10) != 0 && v69;
    }
  }
  if ( v264 )
  {
    *v264 = v30;
  }
  if ( result )
  {
    v33 = a2;
    v34 = (*(_DWORD *)(a2 + 120) >> 1) & 1;
    if ( v34 < ((v29->AllCompareThreadStateFlags >> 1) & 1u) )
    {
      v34 = (v29->AllCompareThreadStateFlags >> 1) & 1;
    }
    if ( v34 == 1 )
    {
      for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
      {
        v185 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * j + 8 * j);
        if ( v185 != v29 )
        {
          result = KiDoesThreadDominateRescheduleContextEntry(v185, (struct _KTHREAD *)a2, v31, 0LL);
          if ( !result )
          {
            return result;
          }
        }
      }
      v33 = a2;
    }
    v35 = 0LL;
    for ( k = 0; k < StaticRescheduleContext->ProcessorCount; ++k )
    {
      if ( StaticRescheduleContext->ProcessorEntries[k].Prcb == (_KPRCB *)v10 )
      {
        v35 = (__int64)&StaticRescheduleContext->ProcessorEntries[k];
        break;
      }
    }
    v37 = (*(_DWORD *)(v33 + 120) >> 1) & 1;
    v252 = v37;
    if ( v37 < ((*(unsigned __int8 *)(v35 + 32) >> 1) & 1u) )
    {
      v38 = 0;
      if ( StaticRescheduleContext->ProcessorCount )
      {
        v39 = a3;
        v40 = a2;
        do
        {
          Prcb = StaticRescheduleContext->ProcessorEntries[v38].Prcb;
          v42 = (char *)StaticRescheduleContext + 40 * v38;
          v43 = (struct _KTHREAD *)*((_QWORD *)v42 + 5);
          v44 = (unsigned __int64)&v43[-1].Padding[4] + 7;
          if ( Prcb == (_KPRCB *)v10 )
          {
            if ( v44 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v43) )
            {
              if ( (v42[49] & 1) != 0 )
              {
                *(_DWORD *)(v217 + 116) |= 2u;
              }
              *(_BYTE *)(v217 + 565) = 1;
              KiInsertDeferredReadyList((struct _SINGLE_LIST_ENTRY *)a5, v217);
            }
            v190 = v42[48] & 0xFE;
            *((_QWORD *)v42 + 4) = v40;
            v42[48] = v190;
            v191 = (*(_DWORD *)(v40 + 120) & 2) != 0;
            *((_QWORD *)v42 + 5) = v40;
            v42[48] = (v190 & 0xFD ^ (2 * v191)) & 0xC3 | 4;
            v42[49] ^= (v42[49] ^ v39) & 1;
            if ( !KiIsPrcbThread((struct _KTHREAD *)v40) )
            {
              *(_DWORD *)(v40 + 536) = Prcb->Number;
            }
          }
          else
          {
            IdleThread = Prcb->IdleThread;
            if ( v44 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v43) )
            {
              if ( (v42[49] & 1) != 0 )
              {
                *(_DWORD *)(v197 + 116) |= 2u;
              }
              *(_BYTE *)(v197 + 565) = 1;
              KiInsertDeferredReadyList((struct _SINGLE_LIST_ENTRY *)a5, v197);
            }
            v46 = (unsigned __int8)v42[48] | 1u;
            *((_QWORD *)v42 + 4) = IdleThread;
            v42[48] = v46;
            v42[48] = (v46 & 0xFD ^ (2 * ((*((_DWORD *)&IdleThread->0 + 1) & 2) != 0))) & 0xC3 | 4;
            v42[49] &= ~1u;
            *((_QWORD *)v42 + 5) = IdleThread;
            if ( !KiIsPrcbThread(IdleThread) )
            {
              IdleThread->NextProcessor = Prcb->Number;
            }
          }
          ++v38;
        }
        while ( v38 < StaticRescheduleContext->ProcessorCount );
        v9 = a1;
        v37 = v252;
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = v37;
      v47 = 0LL;
      v48 = 0;
      while ( 1 )
      {
        v49 = 0LL;
        if ( !StaticRescheduleContext->ProcessorCount )
        {
          break;
        }
        p_SharedReadyQueue = (volatile __int64 **)&StaticRescheduleContext->ProcessorEntries[0].SharedReadyQueue;
        ProcessorCount = StaticRescheduleContext->ProcessorCount;
        do
        {
          if ( *p_SharedReadyQueue > v47 && (!v49 || *p_SharedReadyQueue < v49) )
          {
            v49 = *p_SharedReadyQueue;
          }
          p_SharedReadyQueue += 5;
          --ProcessorCount;
        }
        while ( ProcessorCount );
        if ( !v49 )
        {
          break;
        }
        v52 = &StaticRescheduleContext->SharedReadyLockQueues[v48];
        if ( (KiVelocityFlags & 0x200000) != 0 )
        {
          v52->Queue.Lock = (unsigned __int64 *volatile)v49;
          v52->Queue.Next = 0LL;
          v53 = (_QWORD *)_InterlockedExchange64(v49, (__int64)v52);
          if ( v53 )
          {
            KxWaitForLockOwnerShip((__int64)v52, v53);
            ++v48;
            v47 = v49;
            continue;
          }
        }
        else
        {
          v263[0] = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v49, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(v263);
            }
            while ( *v49 );
          }
        }
        ++v48;
        v47 = v49;
      }
LABEL_115:
      memset_0(&v272, 0, 0xF0uLL);
      KiStartReadyQueueEnumeratorForRescheduleContext((__int64)&v272, &StaticRescheduleContext->ProcessorCount);
LABEL_116:
      while ( 2 )
      {
        if ( v279 == 4 )
        {
          goto LABEL_225;
        }
        if ( v279 )
        {
          goto LABEL_155;
        }
        v73 = v275;
        v74 = 1;
        v75 = v272;
LABEL_119:
        if ( v74 != 2 )
        {
          if ( v74 == 1 )
          {
            v76 = 0;
            v273 = 0;
            if ( v75 )
            {
              v127 = v285;
              v128 = v75;
              do
              {
                v129 = *(v127 - 1) | v76;
                v127 += 12;
                v273 = v129;
                v76 = *(v127 - 12) | v129;
                v273 = v76;
                --v128;
              }
              while ( v128 );
            }
            v77 = v76 & 0xFFFFFFFE;
            v273 = v77;
            if ( v77 )
            {
              _BitScanReverse((unsigned int *)&v78, v77);
              v276 = v73;
              v274 = v78;
              v263[3] = v78;
              while ( ((1 << v78) & (v285[12 * v73] | v284[12 * v73 + 10])) == 0 )
              {
                v276 = ++v73;
                if ( v73 >= v75 )
                {
                  v73 = 0;
                  v276 = 0;
                }
              }
              v79 = 0;
              v80 = &v284[12 * v73];
              v81 = *(_QWORD *)v80;
              v82 = *((_QWORD *)v80 + 1);
              v277 = 0;
              v83 = v80[10];
              if ( _bittest(&v83, (unsigned __int8)v78) )
              {
                v79 = 1;
                v277 = 1;
              }
              v84 = v80[11];
              if ( _bittest(&v84, (unsigned __int8)v78) )
              {
                v79 |= 2u;
                v277 = v79;
              }
              if ( ((unsigned __int8)(v79 - 1) & v79) != 0 )
              {
                LOBYTE(v85) = !_bittest((const signed __int32 *)(v81 + 33756), (unsigned __int8)v78);
              }
              else
              {
                _BitScanForward((unsigned int *)&v85, v79);
                v263[4] = v85;
              }
              v278 = v85;
              if ( (_BYTE)v85 )
              {
                if ( (unsigned __int8)v85 == 1 )
                {
                  v86 = (_QWORD *)(v82 + 16 * ((unsigned __int8)v78 + 4LL));
                  goto LABEL_136;
                }
              }
              else
              {
                v86 = (_QWORD *)(v81 + 16 * ((unsigned __int8)v78 + 2116LL));
LABEL_136:
                v282 = v86;
              }
              v283 = v282;
LABEL_154:
              v279 = v74;
              if ( v74 != 4 )
              {
LABEL_155:
                while ( 1 )
                {
                  v96 = (_QWORD *)*v283;
                  v283 = v96;
                  if ( v96 != v282 )
                  {
                    break;
                  }
                  if ( (int)KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v272) < 0 )
                  {
                    goto LABEL_225;
                  }
                }
                v97 = (__int64)(v96 - 27);
                v98 = *(struct _KPRCB **)&v284[12 * v276];
                v257 = v98;
                if ( v279 == 2 )
                {
                  v100 = v280;
                  v99 = 0LL;
                  v253 = 0LL;
                }
                else
                {
                  if ( v278 == 1 )
                  {
                    v99 = *(struct _KSHARED_READY_QUEUE **)&v284[12 * v276 + 2];
                  }
                  else
                  {
                    v99 = 0LL;
                  }
                  v253 = v99;
                  v100 = 0LL;
                }
                if ( *(_QWORD *)(v97 + 568) != KiCpuSetSequence && (*(_DWORD *)(v97 + 116) & 8) == 0 )
                {
                  KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)&v272, v97);
                  KiEnterDeferredReadyState(v97);
                  *(_QWORD *)(v97 + 216) = *a5;
                  *a5 = v97 + 216;
                  continue;
                }
                if ( !v100 )
                {
                  v130 = *(_QWORD *)(v97 + 104);
                  if ( v130 )
                  {
                    v131 = v130 + v98->ScbOffset;
                    if ( v131 )
                    {
                      if ( *(char *)(v97 + 195) < 16
                        && (*(_DWORD *)(v97 + 120) & 0x200) == 0
                        && !*(_DWORD *)(v97 + 484)
                        && *(_BYTE *)(v97 + 390) != 1 )
                      {
                        v132 = v130 + v98->ScbOffset;
                        v133 = (struct _KSCB *)v132;
                        do
                        {
                          if ( (*(_BYTE *)(v132 + 112) & 2) != 0 )
                          {
                            goto LABEL_218;
                          }
                          v132 = *(_QWORD *)(v132 + 416);
                        }
                        while ( v132 );
                        do
                        {
                          v134 = *(_DWORD *)(v131 + 124);
                          if ( v134 )
                          {
                            break;
                          }
                          v131 = *(_QWORD *)(v131 + 416);
                        }
                        while ( v131 );
                        if ( v134 )
                        {
LABEL_218:
                          KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)&v272, v97);
                          *(_DWORD *)(v97 + 536) = v98->Number;
                          KiAddThreadToScbQueue(v98, v133, v97, 0);
                          if ( (WORD2(xmmword_140FC7B10) & 0x800) != 0 )
                          {
                            EtwTraceReadyQueueInsertion(v97, v98->Number, 2, 0LL);
                          }
                          continue;
                        }
                      }
                    }
                  }
                }
                MaximumThreadIsolationWidth = (*(_DWORD *)(v97 + 120) >> 1) & 1;
                if ( MaximumThreadIsolationWidth > StaticRescheduleContext->IsolationWidth )
                {
                  continue;
                }
                if ( MaximumThreadIsolationWidth < StaticRescheduleContext->MaximumThreadIsolationWidth )
                {
                  MaximumThreadIsolationWidth = StaticRescheduleContext->MaximumThreadIsolationWidth;
                }
                if ( !MaximumThreadIsolationWidth )
                {
                  for ( m = 0; ; ++m )
                  {
                    if ( m >= StaticRescheduleContext->ProcessorCount )
                    {
                      goto LABEL_116;
                    }
                    v103 = StaticRescheduleContext->ProcessorEntries[m].Prcb;
                    v104 = (char *)StaticRescheduleContext + 40 * m;
                    v255 = v103;
                    if ( KiForceParkingConfiguration && (v103->IdleState & 0x20) != 0 )
                    {
                      if ( !KiIsThreadExemptFromForcePark((struct _KTHREAD *)v97) )
                      {
                        goto LABEL_179;
                      }
                      v103 = v255;
                    }
                    if ( !v99 && v103 == v98 )
                    {
                      goto LABEL_177;
                    }
                    v105 = (struct _KSHARED_READY_QUEUE *)*((_QWORD *)v104 + 3);
                    if ( v105 && v105 == v99 )
                    {
                      SchedulerSubNode = v103->SchedulerSubNode;
                      v107 = KiComputeThreadQos(v97);
                      v108 = *(_DWORD *)(v97 + 80);
                      v109 = 0;
                      if ( v108 <= *(_DWORD *)(v97 + 84) )
                      {
                        v108 = *(_DWORD *)(v97 + 84);
                      }
                      LOBYTE(v109) = v108 >= KiDynamicHeteroCpuPolicyExpectedCycles;
                      v110 = SchedulerSubNode->WorkloadClasses * (v109 + 2 * v107);
                      HeteroSets = SchedulerSubNode->HeteroSets;
                      AvailableMask = HeteroSets[(unsigned int)*(unsigned __int8 *)(v97 + 517) + v110].AvailableMask;
                      IdealMask = HeteroSets[(unsigned int)*(unsigned __int8 *)(v97 + 517) + v110].IdealMask;
                      v114 = AvailableMask & HeteroSets[(unsigned int)*(unsigned __int8 *)(v97 + 517) + v110].PreferredMask;
                      *(_QWORD *)&v266 = v114 & IdealMask;
                      NonParkedSet = SchedulerSubNode->NonParkedSet;
                      *((_QWORD *)&v266 + 1) = v114;
                      v267 = AvailableMask;
                      v270 = v266;
                      v271 = AvailableMask;
                      if ( ((AvailableMask & v255->GroupSetMember) != 0
                         || (NonParkedSet & v253->Affinity & AvailableMask) == 0)
                        && (v255 == v257
                         || !*(_QWORD *)(v97 + 104)
                         || !KiIsThreadConstrainedBySchedulingGroup((struct _KTHREAD *)v97)
                         || !KiCheckForMaxOverQuotaScb(v173)
                         || KiShouldPreemptionBeDeferred(v97)) )
                      {
LABEL_177:
                        v268 = 0LL;
                        if ( KiGroupSchedulingEnabled )
                        {
                          if ( KiEvaluateGroupSchedulingPreemption(
                                 (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)(v104 + 16),
                                 (struct _KTHREAD *)v97,
                                 0,
                                 &v268) )
                          {
                            goto LABEL_249;
                          }
                        }
                        else
                        {
                          v181 = v104[48];
                          v182 = *((_QWORD *)v104 + 4);
                          if ( (v181 & 1) != 0
                            || (v183 = *(_BYTE *)(v97 + 195), v183 > *(char *)(v182 + 195))
                            || v183 == *(_BYTE *)(v182 + 195) && (v181 & 0x18) != 0
                            || (v181 & 0x10) != 0 && v183 )
                          {
LABEL_249:
                            v153 = (_KPRCB *)*((_QWORD *)v104 + 2);
                            goto LABEL_250;
                          }
                        }
                      }
                    }
LABEL_179:
                    v99 = v253;
                    v98 = v257;
                  }
                }
                for ( n = 0; n < StaticRescheduleContext->ProcessorCount; ++n )
                {
                  if ( !KiDoesThreadDominateRescheduleContextEntry(
                          (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                                + 32 * n
                                                                + 8 * n),
                          (struct _KTHREAD *)v97,
                          0,
                          0LL) )
                  {
                    goto LABEL_116;
                  }
                }
                for ( ii = 0; ; ++ii )
                {
                  if ( ii >= StaticRescheduleContext->ProcessorCount )
                  {
                    goto LABEL_116;
                  }
                  v216 = (char *)StaticRescheduleContext + 40 * ii;
                  if ( KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry(
                         (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)(v216 + 16),
                         v97,
                         v257,
                         v253) )
                  {
                    break;
                  }
                }
                v153 = (_KPRCB *)*((_QWORD *)v216 + 2);
LABEL_250:
                if ( !v153 )
                {
                  continue;
                }
                v154 = v97 + 216;
                v155 = v274;
                v156 = *(struct _KPRCB **)&v284[12 * v276];
                if ( v279 == 2 )
                {
                  v256 = v280;
                  if ( *(_QWORD **)v154 == v282 && *(_QWORD **)(v97 + 224) == v282 )
                  {
                    KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v272);
                  }
                  else
                  {
                    v283 = (_QWORD *)v283[1];
                  }
                  KiRemoveThreadFromScbQueue(v156, v256, v97, v155);
                }
                else
                {
                  v283 = (_QWORD *)v283[1];
                  if ( v278 )
                  {
                    if ( v278 == 1 )
                    {
                      if ( ((unsigned __int8)(v277 - 1) & (unsigned __int8)v277) != 0 )
                      {
                        _bittestandset(&v156->AffinitizedSelectionMask, v274);
                      }
                      SharedReadyQueue = v156->SharedReadyQueue;
                      if ( (*(_DWORD *)(v97 + 120) & 0x400000) != 0 )
                      {
                        _InterlockedAnd(*(volatile signed __int32 **)(v97 + 968), 0xFFFBFFFF);
                        v155 = v274;
                      }
                      v158 = *(_QWORD **)v154;
                      v159 = *(_QWORD **)(v97 + 224);
                      if ( *(_QWORD *)(*(_QWORD *)v154 + 8LL) != v154 || *v159 != v154 )
                      {
                        goto LABEL_260;
                      }
                      *v159 = v158;
                      v158[1] = v159;
                      if ( v159 == v158 )
                      {
                        SharedReadyQueue->ReadySummary ^= 1 << v155;
                      }
                      v62 = SharedReadyQueue->ReadyThreadCount-- == 1;
                      if ( v62 )
                      {
                        _InterlockedAnd64(
                          (volatile signed __int64 *)&SharedReadyQueue->SubNode->StealableSharedReadyQueues,
                          ~SharedReadyQueue->Affinity);
                      }
                      v160 = v97;
                      SharedReadyQueue->ReadyQueueExpectedRunTime -= *(unsigned int *)(v97 + 1784);
                      v161 = (__int64)SharedReadyQueue;
                      goto LABEL_264;
                    }
                  }
                  else
                  {
                    if ( ((unsigned __int8)(v277 - 1) & (unsigned __int8)v277) != 0 )
                    {
                      _bittestandreset(&v156->AffinitizedSelectionMask, v274);
                    }
                    if ( (*(_DWORD *)(v97 + 120) & 0x400000) != 0 )
                    {
                      _InterlockedAnd(*(volatile signed __int32 **)(v97 + 968), 0xFFFBFFFF);
                      v155 = v274;
                    }
                    v174 = *(_QWORD **)v154;
                    v175 = *(_QWORD **)(v97 + 224);
                    if ( *(_QWORD *)(*(_QWORD *)v154 + 8LL) != v154 || *v175 != v154 )
                    {
LABEL_260:
                      __fastfail(3u);
                    }
                    *v175 = v174;
                    v174[1] = v175;
                    if ( v175 == v174 )
                    {
                      v156->ReadySummary ^= 1 << v155;
                    }
                    v62 = v156->ReadyThreadCount-- == 1;
                    if ( v62 && !v156->ScbQueue.Root )
                    {
                      _InterlockedAnd64(
                        (volatile signed __int64 *)&v156->SchedulerSubNode->StealableLocalReadyQueues,
                        ~v156->GroupSetMember);
                    }
                    v156->ReadyQueueExpectedRunTime -= *(unsigned int *)(v97 + 1784);
                    v161 = (__int64)v156->SharedReadyQueue;
                    v160 = v97;
LABEL_264:
                    KiUpdateSoftParkElectionStatisticsOnRemoval(v161, v160, 0);
                  }
                }
                v162 = 0LL;
                for ( jj = 0; jj < StaticRescheduleContext->ProcessorCount; ++jj )
                {
                  if ( StaticRescheduleContext->ProcessorEntries[jj].Prcb == v153 )
                  {
                    v162 = (__int64)&StaticRescheduleContext->ProcessorEntries[jj];
                    break;
                  }
                }
                v164 = (*(_DWORD *)(v97 + 120) >> 1) & 1;
                if ( v164 >= ((*(unsigned __int8 *)(v162 + 32) >> 1) & 1u) )
                {
                  if ( v164 )
                  {
                    v200 = 0;
                    if ( StaticRescheduleContext->ProcessorCount )
                    {
                      do
                      {
                        v201 = StaticRescheduleContext->ProcessorEntries[v200].Prcb;
                        v202 = (char *)StaticRescheduleContext + 40 * v200;
                        v203 = (struct _KTHREAD *)*((_QWORD *)v202 + 5);
                        v204 = (unsigned __int64)&v203[-1].Padding[4] + 7;
                        if ( v201 == v153 )
                        {
                          if ( v204 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v203) )
                          {
                            if ( (v202[49] & 1) != 0 )
                            {
                              *(_DWORD *)(v220 + 116) |= 2u;
                            }
                            *(_BYTE *)(v220 + 565) = 1;
                            KiInsertDeferredReadyList((struct _SINGLE_LIST_ENTRY *)a5, v220);
                          }
                          v205 = v202[48] & 0xFE;
                          *((_QWORD *)v202 + 4) = v97;
                          v202[48] = v205;
                          v206 = *(_DWORD *)(v97 + 120);
                          v202[49] &= ~1u;
                          *((_QWORD *)v202 + 5) = v97;
                          v202[48] = (v205 & 0xFD ^ (2 * ((v206 & 2) != 0))) & 0xC3 | 4;
                          if ( !KiIsPrcbThread((struct _KTHREAD *)v97) )
                          {
                            *(_DWORD *)(v97 + 536) = *(_DWORD *)(v207 + 36);
                          }
                        }
                        else
                        {
                          SmtIsolationThread = v201->SmtIsolationThread;
                          if ( v204 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v203) )
                          {
                            if ( (v202[49] & 1) != 0 )
                            {
                              *(_DWORD *)(v221 + 116) |= 2u;
                            }
                            *(_BYTE *)(v221 + 565) = 1;
                            KiInsertDeferredReadyList((struct _SINGLE_LIST_ENTRY *)a5, v221);
                          }
                          v209 = v202[48] & 0xFE;
                          *((_QWORD *)v202 + 4) = v97;
                          v202[48] = v209;
                          v210 = (v209 & 0xFD ^ (2 * ((*(_DWORD *)(v97 + 120) & 2) != 0))) & 0xE3 | 4;
                          v211 = v210 | 0x20;
                          v212 = v210 & 0xDF;
                          if ( (struct _KTHREAD *)v97 == SmtIsolationThread )
                          {
                            v211 = v212;
                          }
                          v202[48] = v211;
                          v202[49] &= ~1u;
                          *((_QWORD *)v202 + 5) = SmtIsolationThread;
                          if ( !KiIsPrcbThread(SmtIsolationThread) )
                          {
                            SmtIsolationThread->NextProcessor = *(_DWORD *)(v213 + 36);
                          }
                        }
                        ++v200;
                      }
                      while ( v200 < StaticRescheduleContext->ProcessorCount );
LABEL_277:
                      v9 = a1;
                    }
                  }
                  else
                  {
                    v186 = *(_QWORD *)(v162 + 24);
                    v187 = *(_QWORD *)v162;
                    if ( (unsigned __int64)(v186 - 1) <= 0xFFFFFFFFFFFFFFFCuLL
                      && *(_UNKNOWN **)(v186 + 544) != &KiInitialProcess )
                    {
                      if ( (*(_BYTE *)(v162 + 33) & 1) != 0 )
                      {
                        *(_DWORD *)(v186 + 116) |= 2u;
                      }
                      *(_BYTE *)(v186 + 565) = 1;
                      KiInsertDeferredReadyList((struct _SINGLE_LIST_ENTRY *)a5, v186);
                    }
                    v188 = *(_BYTE *)(v162 + 32) & 0xFE;
                    *(_QWORD *)(v162 + 16) = v97;
                    *(_BYTE *)(v162 + 32) = v188;
                    v189 = *(_DWORD *)(v97 + 120);
                    *(_BYTE *)(v162 + 33) &= ~1u;
                    *(_QWORD *)(v162 + 24) = v97;
                    *(_BYTE *)(v162 + 32) = (v188 & 0xFD ^ (2 * ((v189 & 2) != 0))) & 0xC3 | 4;
                    if ( *(_UNKNOWN **)(v97 + 544) != &KiInitialProcess )
                    {
                      *(_DWORD *)(v97 + 536) = *(_DWORD *)(v187 + 36);
                    }
                  }
                }
                else
                {
                  v165 = 0;
                  if ( StaticRescheduleContext->ProcessorCount )
                  {
                    do
                    {
                      v166 = StaticRescheduleContext->ProcessorEntries[v165].Prcb;
                      v167 = (char *)StaticRescheduleContext + 40 * v165;
                      v168 = (struct _KTHREAD *)*((_QWORD *)v167 + 5);
                      v169 = (unsigned __int64)&v168[-1].Padding[4] + 7;
                      if ( v166 == v153 )
                      {
                        if ( v169 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v168) )
                        {
                          if ( (v167[49] & 1) != 0 )
                          {
                            *(_DWORD *)(v219 + 116) |= 2u;
                          }
                          *(_BYTE *)(v219 + 565) = 1;
                          KiInsertDeferredReadyList((struct _SINGLE_LIST_ENTRY *)a5, v219);
                        }
                        v198 = v167[48] & 0xFE;
                        *((_QWORD *)v167 + 4) = v97;
                        v167[48] = v198;
                        v199 = *(_DWORD *)(v97 + 120);
                        v167[49] &= ~1u;
                        *((_QWORD *)v167 + 5) = v97;
                        v167[48] = (v198 & 0xFD ^ (2 * ((v199 & 2) != 0))) & 0xC3 | 4;
                        if ( !KiIsPrcbThread((struct _KTHREAD *)v97) )
                        {
                          *(_DWORD *)(v97 + 536) = v166->Number;
                        }
                      }
                      else
                      {
                        v170 = v166->IdleThread;
                        if ( v169 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v168) )
                        {
                          if ( (v167[49] & 1) != 0 )
                          {
                            *(_DWORD *)(v218 + 116) |= 2u;
                          }
                          *(_BYTE *)(v218 + 565) = 1;
                          KiInsertDeferredReadyList((struct _SINGLE_LIST_ENTRY *)a5, v218);
                        }
                        v171 = (unsigned __int8)v167[48] | 1u;
                        *((_QWORD *)v167 + 4) = v170;
                        v167[48] = v171;
                        v167[48] = (v171 & 0xFD ^ (2 * ((*((_DWORD *)&v170->0 + 1) & 2) != 0))) & 0xC3 | 4;
                        v167[49] &= ~1u;
                        *((_QWORD *)v167 + 5) = v170;
                        if ( !KiIsPrcbThread(v170) )
                        {
                          *(_DWORD *)(v172 + 536) = v166->Number;
                        }
                      }
                      ++v165;
                    }
                    while ( v165 < StaticRescheduleContext->ProcessorCount );
                    goto LABEL_277;
                  }
                }
                StaticRescheduleContext->MaximumThreadIsolationWidth = v164;
                goto LABEL_115;
              }
LABEL_225:
              v138 = 0LL;
              v139 = 0;
              while ( 2 )
              {
                v140 = 0LL;
                if ( !StaticRescheduleContext->ProcessorCount )
                {
                  goto LABEL_234;
                }
                v141 = (volatile signed __int64 **)&StaticRescheduleContext->ProcessorEntries[0].SharedReadyQueue;
                v142 = StaticRescheduleContext->ProcessorCount;
                do
                {
                  if ( *v141 > v138 && (!v140 || *v141 < v140) )
                  {
                    v140 = *v141;
                  }
                  v141 += 5;
                  --v142;
                }
                while ( v142 );
                if ( !v140 )
                {
LABEL_234:
                  v33 = a2;
                  goto LABEL_235;
                }
                v178 = (volatile signed __int64 **)&StaticRescheduleContext->SharedReadyLockQueues[v139];
                if ( (KiVelocityFlags & 0x200000) != 0 )
                {
                  _m_prefetchw(v178);
                  v179 = (__int64)*v178;
                  if ( *v178 )
                  {
LABEL_331:
                    *v178 = 0LL;
                    v180 = (__int64)v178[1];
                    if ( (((unsigned __int8)v180 ^ (unsigned __int8)_InterlockedExchange64(
                                                                      (volatile __int64 *)(v179 + 8),
                                                                      v180)) & 4) != 0 )
                    {
                      KeWakeAddressAll(v179 + 8);
                    }
                  }
                  else if ( v178 != (volatile signed __int64 **)_InterlockedCompareExchange64(
                                                                  v178[1],
                                                                  0LL,
                                                                  (signed __int64)v178) )
                  {
                    v179 = KxWaitForLockChainValid((__int64 *)&StaticRescheduleContext->SharedReadyLockQueues[v139]);
                    goto LABEL_331;
                  }
                }
                else
                {
                  _InterlockedAnd64(v140, 0LL);
                }
                ++v139;
                v138 = v140;
                continue;
              }
            }
            goto LABEL_153;
          }
          if ( v74 != 3 )
          {
            goto LABEL_153;
          }
          v116 = 0;
          v273 = 0;
          if ( v75 )
          {
            v135 = v285;
            v136 = v75;
            do
            {
              v137 = *(v135 - 1) | v116;
              v135 += 12;
              v273 = v137;
              v116 = *(v135 - 12) | v137;
              v273 = v116;
              --v136;
            }
            while ( v136 );
          }
          v117 = v116 & 1;
          v273 = v117;
          if ( !v117 )
          {
            goto LABEL_153;
          }
          _BitScanReverse((unsigned int *)&v118, v117);
          v276 = v73;
          v274 = v118;
          v263[1] = v118;
          while ( ((v285[12 * v73] | v284[12 * v73 + 10]) & (1 << v118)) == 0 )
          {
            v276 = ++v73;
            if ( v73 >= v75 )
            {
              v73 = 0;
              v276 = 0;
            }
          }
          v119 = 0;
          v120 = &v284[12 * v73];
          v121 = *(_QWORD *)v120;
          v122 = *((_QWORD *)v120 + 1);
          v277 = 0;
          v123 = v120[10];
          if ( _bittest(&v123, (unsigned __int8)v118) )
          {
            v119 = 1;
            v277 = 1;
          }
          v124 = v120[11];
          if ( _bittest(&v124, (unsigned __int8)v118) )
          {
            v119 |= 2u;
            v277 = v119;
          }
          if ( ((unsigned __int8)(v119 - 1) & v119) != 0 )
          {
            LOBYTE(v125) = !_bittest((const signed __int32 *)(v121 + 33756), (unsigned __int8)v118);
          }
          else
          {
            _BitScanForward((unsigned int *)&v125, v119);
            v263[2] = v125;
          }
          v278 = v125;
          if ( (_BYTE)v125 )
          {
            if ( (unsigned __int8)v125 == 1 )
            {
              v126 = (_QWORD *)(v122 + 16 * ((unsigned __int8)v118 + 4LL));
              goto LABEL_201;
            }
          }
          else
          {
            v126 = (_QWORD *)(v121 + 16 * ((unsigned __int8)v118 + 2116LL));
LABEL_201:
            v282 = v126;
          }
          v283 = v282;
          goto LABEL_154;
        }
        break;
      }
      v87 = 0;
      if ( !v75 )
      {
LABEL_147:
        v92 = 0;
        v93 = 0LL;
        v94 = v73;
        do
        {
          v95 = *(_QWORD *)&v284[12 * v94 + 4];
          if ( v95 && (!v93 || *(_DWORD *)(v93 + 124) < *(_DWORD *)(v95 + 124)) )
          {
            v92 = v94;
            v93 = *(_QWORD *)&v284[12 * v94 + 4];
          }
          if ( ++v94 >= v75 )
          {
            v94 = 0;
          }
        }
        while ( v94 != v73 );
        if ( v93 )
        {
          v176 = *(unsigned __int16 *)(v93 + 120);
          v276 = v92;
          v281 = v93;
          v280 = v93;
          v273 = v176;
          if ( *(_DWORD *)(v93 + 124) == v284[12 * v92 + 8] )
          {
            v176 &= v284[12 * v92 + 9];
            v273 = v176;
          }
          if ( !v176 )
          {
            if ( (int)KiAdvanceReadyQueueEnumeratorToNextScb((struct _KI_READY_QUEUE_ENUMERATOR *)&v272) < 0 )
            {
              v73 = v275;
              v75 = v272;
              goto LABEL_153;
            }
            v93 = v280;
            v176 = v273;
          }
          _BitScanReverse(&v177, v176);
          LODWORD(v264) = v177;
          v274 = v177;
          v282 = (_QWORD *)(v93 + 16 * ((unsigned __int8)v177 + 9LL));
          v283 = v282;
          goto LABEL_154;
        }
LABEL_153:
        if ( (unsigned __int8)++v74 < 4u )
        {
          goto LABEL_119;
        }
        goto LABEL_154;
      }
      while ( 2 )
      {
        v88 = v284[12 * v87 + 8];
        if ( v88 )
        {
          v89 = *(_QWORD *)(*(_QWORD *)&v284[12 * v87] + 33848LL);
          if ( (v89 & 1) != 0 )
          {
            if ( v89 != 1 )
            {
              v90 = v89 ^ ((*(_QWORD *)&v284[12 * v87] + 33840LL) | 1);
              goto LABEL_142;
            }
          }
          else
          {
            v90 = *(_QWORD *)(*(_QWORD *)&v284[12 * v87] + 33848LL);
LABEL_142:
            if ( v90 )
            {
              v91 = v90 - 88;
              if ( *(_DWORD *)(v91 + 124) <= v88 )
              {
LABEL_144:
                *(_QWORD *)&v284[12 * v87 + 4] = v91;
                v75 = v272;
                goto LABEL_145;
              }
            }
          }
          v91 = 0LL;
          goto LABEL_144;
        }
LABEL_145:
        if ( ++v87 >= v75 )
        {
          v73 = v275;
          goto LABEL_147;
        }
        continue;
      }
    }
    if ( v37 )
    {
      v228 = 0;
      if ( !StaticRescheduleContext->ProcessorCount )
      {
        goto LABEL_425;
      }
      v229 = a3;
      do
      {
        v230 = StaticRescheduleContext->ProcessorEntries[v228].Prcb;
        v231 = (char *)StaticRescheduleContext + 40 * v228;
        v232 = (struct _KTHREAD *)*((_QWORD *)v231 + 5);
        v233 = (unsigned __int64)&v232[-1].Padding[4] + 7;
        if ( v230 == (_KPRCB *)v10 )
        {
          if ( v233 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v232) )
          {
            if ( (v231[49] & 1) != 0 )
            {
              *(_DWORD *)(v243 + 116) |= 2u;
            }
            *(_BYTE *)(v243 + 565) = 1;
            KiInsertDeferredReadyList((struct _SINGLE_LIST_ENTRY *)a5, v243);
          }
          v234 = v231[48] & 0xFE;
          *((_QWORD *)v231 + 4) = v33;
          v231[48] = v234;
          v235 = (*(_DWORD *)(v33 + 120) & 2) != 0;
          *((_QWORD *)v231 + 5) = v33;
          v231[48] = (v234 & 0xFD ^ (2 * v235)) & 0xC3 | 4;
          v231[49] ^= (v231[49] ^ v229) & 1;
          if ( !KiIsPrcbThread((struct _KTHREAD *)v33) )
          {
            *(_DWORD *)(v33 + 536) = v230->Number;
          }
        }
        else
        {
          v237 = v230->SmtIsolationThread;
          if ( v233 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v232) )
          {
            if ( (v231[49] & 1) != 0 )
            {
              *(_DWORD *)(v244 + 116) |= 2u;
            }
            *(_BYTE *)(v244 + 565) = 1;
            KiInsertDeferredReadyList((struct _SINGLE_LIST_ENTRY *)a5, v244);
          }
          v238 = v231[48] & 0xFE;
          v231[48] = v238;
          *((_QWORD *)v231 + 4) = a2;
          v239 = (v238 & 0xFD ^ (2 * ((*(_DWORD *)(a2 + 120) & 2) != 0))) & 0xE3 | 4;
          v240 = v239 | 0x20;
          v241 = v239 & 0xDF;
          if ( (struct _KTHREAD *)a2 == v237 )
          {
            v240 = v241;
          }
          v231[48] = v240;
          v231[49] &= ~1u;
          *((_QWORD *)v231 + 5) = v237;
          if ( !KiIsPrcbThread(v237) )
          {
            v237->NextProcessor = v230->Number;
          }
          v33 = v242;
        }
        ++v228;
      }
      while ( v228 < StaticRescheduleContext->ProcessorCount );
      v9 = a1;
      StaticRescheduleContext->MaximumThreadIsolationWidth = v236;
    }
    else
    {
      v222 = *(_QWORD *)(v35 + 24);
      v223 = *(_QWORD *)v35;
      if ( (unsigned __int64)(v222 - 1) <= 0xFFFFFFFFFFFFFFFCuLL && *(_UNKNOWN **)(v222 + 544) != &KiInitialProcess )
      {
        if ( (*(_BYTE *)(v35 + 33) & 1) != 0 )
        {
          *(_DWORD *)(v222 + 116) |= 2u;
        }
        *(_BYTE *)(v222 + 565) = 1;
        KiInsertDeferredReadyList((struct _SINGLE_LIST_ENTRY *)a5, v222);
      }
      v224 = *(_BYTE *)(v35 + 32) & 0xFE;
      *(_QWORD *)(v35 + 16) = v33;
      *(_BYTE *)(v35 + 32) = v224;
      v225 = 2 * (*(_DWORD *)(v33 + 120) >> 1);
      *(_QWORD *)(v35 + 24) = v33;
      v226 = v224 ^ (v224 ^ v225) & 2;
      v227 = *(_BYTE *)(v35 + 33);
      *(_BYTE *)(v35 + 32) = v226 & 0xC3 | 4;
      *(_BYTE *)(v35 + 33) = v227 ^ (v227 ^ a3) & 1;
      if ( *(_UNKNOWN **)(v33 + 544) != &KiInitialProcess )
      {
        *(_DWORD *)(v33 + 536) = *(_DWORD *)(v223 + 36);
      }
LABEL_425:
      StaticRescheduleContext->MaximumThreadIsolationWidth = v37;
    }
LABEL_235:
    v143 = 0;
    v144 = 0;
    v145 = 0;
    if ( (WORD2(xmmword_140FC7B10) & 0x400) != 0 )
    {
      v144 = 2;
    }
    if ( StaticRescheduleContext->ProcessorCount )
    {
      do
      {
        v143 |= KiCommitRescheduleContextEntry(
                  (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                        + 32 * v145
                                                        + 8 * v145),
                  v9,
                  v144,
                  (struct _SINGLE_LIST_ENTRY *)a5);
        ++v145;
      }
      while ( v145 < StaticRescheduleContext->ProcessorCount );
      v11 = 0;
    }
    if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
    {
      CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
      v147 = CoreControlBlock->ScanStartIndex + 1;
      CoreControlBlock->ScanStartIndex = v147;
      if ( v147 >= CoreControlBlock->ProcessorCount )
      {
        CoreControlBlock->ScanStartIndex = 0;
      }
    }
    v148 = v262;
    v149 = *v262;
    v150 = *v262 & 0xFFFFFFFFFFFFFFFEuLL;
    v262 = (_QWORD *)v150;
    if ( (v149 & 1) == 0 )
    {
      v151 = &v262;
      v152 = 1;
      goto LABEL_245;
    }
    v151 = (_QWORD **)(*(_QWORD *)(v150 + 36440) + 8LL);
    v152 = **(unsigned __int8 **)(v150 + 36440);
    if ( **(_BYTE **)(v150 + 36440) )
    {
      do
      {
LABEL_245:
        _InterlockedAnd64(v151[--v152] + 6, 0LL);
      }
      while ( v152 );
    }
    *v148 = 0LL;
    *(_QWORD *)(v33 + 64) = 0LL;
    if ( v143 && StaticRescheduleContext->ProcessorCount )
    {
      while ( 2 )
      {
        v56 = StaticRescheduleContext->ProcessorEntries[v11].___u6[0];
        v57 = StaticRescheduleContext->ProcessorEntries[v11].Prcb;
        if ( (v56 & 0x10) != 0 || (v56 & 8) != 0 && v57->IdleHalt )
        {
          TargetType = v9->DeferredDispatchInterrupts.TargetType;
          if ( !TargetType )
          {
            v9->DeferredDispatchInterrupts.TargetType = 1;
            v9->DeferredDispatchInterrupts.SingleTargetIndex = v57->Number;
            goto LABEL_66;
          }
          if ( TargetType == 1 )
          {
            SingleTargetIndex = v9->DeferredDispatchInterrupts.SingleTargetIndex;
            if ( SingleTargetIndex == v57->Number )
            {
              goto LABEL_66;
            }
            p_Count = &v9->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
            v9->DeferredDispatchInterrupts.TargetType = 2;
            KeAddProcessorAffinityEx(&v9->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, SingleTargetIndex);
          }
          else
          {
            p_Count = &v9->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
          }
          KeAddGroupAffinityEx(p_Count, v57->Group, v57->GroupSetMember);
        }
LABEL_66:
        if ( (StaticRescheduleContext->ProcessorEntries[v11].___u6[0] & 2) != 0 )
        {
          NewThread = (__int64)StaticRescheduleContext->ProcessorEntries[v11].NewThread;
          if ( NewThread == v33 )
          {
            v66 = (__int64 *)v269;
          }
          else
          {
            v66 = 0LL;
          }
          EtwTraceScheduleThread(NewThread, v57, v66);
        }
        if ( (StaticRescheduleContext->ProcessorEntries[v11].___u6[0] & 4) != 0 )
        {
          SchedulerAssist = (int *)v57->SchedulerAssist;
          if ( SchedulerAssist )
          {
            if ( v9->SchedulerAssist )
            {
              if ( v9 != v57 )
              {
                v60 = *SchedulerAssist;
                v61 = *SchedulerAssist & 0x40000;
                if ( (v60 & 0x100000) != 0
                  || v61 && (unsigned __int8)v60 < StaticRescheduleContext->ProcessorEntries[v11].KickPriority )
                {
                  v62 = HvlpVirtualProcessorsIdentityMapped == 0;
                  v63 = v9->SchedulerAssist;
                  v63[3] = 2;
                  Number = v57->Number;
                  if ( v62 )
                  {
                    LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                  }
                  v63[2] = Number;
                  if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
                  {
                    EtwTraceXSchedulerPriorityKickSend(v57->Number, 2);
                  }
                  __writemsr(0x400000C2u, (unsigned int)Number);
                }
              }
            }
          }
        }
        if ( (StaticRescheduleContext->ProcessorEntries[v11].___u6[0] & 1) != 0 )
        {
          _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v11].NewThread->KeReferenceCount);
        }
        if ( ++v11 >= (unsigned int)StaticRescheduleContext->ProcessorCount )
        {
          return 1;
        }
        continue;
      }
    }
    return 1;
  }
  return result;
}
