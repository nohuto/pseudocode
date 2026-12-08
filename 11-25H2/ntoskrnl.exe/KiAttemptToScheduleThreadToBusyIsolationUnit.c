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
        struct _SINGLE_LIST_ENTRY *a5,
        __int64 a6,
        _QWORD *a7)
{
  _QWORD *v7; // rbx
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r14
  struct _KPRCB *v9; // r15
  unsigned __int64 v10; // r12
  unsigned int v11; // edi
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
  int m; // esi
  volatile __int64 *v49; // rbx
  volatile __int64 **p_SharedReadyQueue; // rcx
  __int64 ProcessorCount; // rdx
  _KI_SHARED_READY_QUEUE_LOCK_HANDLE *v52; // rcx
  _QWORD *v53; // rdx
  unsigned __int8 TargetType; // al
  int *SchedulerAssist; // rax
  __int64 v56; // rdx
  __int64 *v57; // r13
  char v58; // al
  struct _KPRCB *v59; // rsi
  unsigned int SingleTargetIndex; // edx
  unsigned __int16 *p_Count; // r12
  int v62; // edx
  int v63; // eax
  bool v64; // zf
  _DWORD *v65; // rcx
  __int64 Number; // r12
  __int64 NewThread; // rcx
  __int64 *v68; // r8
  unsigned __int8 v69; // r9
  _KTHREAD *CompareThread; // rax
  char v71; // r8
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  unsigned __int8 v75; // r10
  char v76; // si
  unsigned int v77; // r8d
  int v78; // eax
  unsigned int v79; // eax
  int v80; // r9d
  unsigned __int8 v81; // dl
  _DWORD *v82; // r8
  __int64 v83; // r11
  __int64 v84; // r10
  int v85; // eax
  int v86; // eax
  int v87; // eax
  _QWORD *v88; // rax
  unsigned __int8 v89; // dl
  unsigned int v90; // r9d
  __int64 v91; // r8
  __int64 v92; // rax
  __int64 v93; // rax
  unsigned __int8 v94; // bl
  __int64 v95; // r11
  unsigned __int8 v96; // dl
  __int64 v97; // r9
  _QWORD *v98; // rsi
  __int64 v99; // rsi
  struct _KPRCB *v100; // rbx
  struct _KSHARED_READY_QUEUE *v101; // r9
  __int64 v102; // rdx
  int MaximumThreadIsolationWidth; // ecx
  unsigned int n; // r12d
  _KPRCB *v105; // rax
  char *v106; // r13
  struct _KSHARED_READY_QUEUE *v107; // rcx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rbx
  int v109; // eax
  unsigned int v110; // r8d
  int v111; // edx
  int v112; // r8d
  _KHETERO_PROCESSOR_SET *HeteroSets; // rax
  unsigned __int64 AvailableMask; // r9
  unsigned __int64 IdealMask; // rdx
  __int64 v116; // r8
  unsigned __int64 NonParkedSet; // rdx
  int v118; // eax
  unsigned int v119; // eax
  int v120; // r9d
  unsigned __int8 v121; // dl
  _DWORD *v122; // r8
  __int64 v123; // r10
  __int64 v124; // r11
  int v125; // eax
  int v126; // eax
  int v127; // eax
  _QWORD *v128; // rax
  _DWORD *v129; // rcx
  __int64 v130; // rdx
  int v131; // eax
  __int64 v132; // rax
  __int64 v133; // rcx
  __int64 v134; // rdx
  struct _KSCB *v135; // r12
  int v136; // r8d
  _DWORD *v137; // rcx
  __int64 v138; // rdx
  int v139; // eax
  unsigned __int64 v140; // r8
  int v141; // r13d
  _KSHARED_READY_QUEUE *v142; // rbx
  _KSHARED_READY_QUEUE **v143; // rcx
  __int64 v144; // rdx
  char v145; // r12
  char v146; // si
  unsigned int v147; // ebx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v149; // al
  _QWORD *v150; // r10
  __int64 v151; // rcx
  unsigned __int64 v152; // r9
  _QWORD **v153; // r8
  int v154; // edx
  _KPRCB *v155; // r12
  __int64 v156; // rdx
  char v157; // r13
  struct _KPRCB *v158; // rbx
  _KSHARED_READY_QUEUE *SharedReadyQueue; // r9
  _QWORD *v160; // rcx
  _QWORD *v161; // rax
  __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // r9
  unsigned int kk; // edx
  unsigned int v166; // r10d
  unsigned int v167; // r11d
  _KPRCB *v168; // r13
  char *v169; // r9
  struct _KTHREAD *v170; // rcx
  unsigned __int64 v171; // rax
  _KTHREAD *v172; // rbx
  __int64 v173; // rax
  int v174; // r11d
  struct _KSCB *v175; // rdx
  _QWORD *v176; // rcx
  _QWORD *v177; // rax
  unsigned int v178; // ecx
  unsigned int v179; // eax
  volatile signed __int64 **v180; // rsi
  __int64 v181; // rax
  __int64 v182; // rdx
  char v183; // al
  __int64 v184; // rdx
  char v185; // cl
  unsigned int j; // r13d
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v187; // rcx
  __int64 v188; // rdx
  __int64 v189; // r11
  char v190; // cl
  int v191; // eax
  char v192; // cl
  bool v193; // al
  char *v194; // r8
  unsigned int i; // edx
  char *v196; // r10
  unsigned __int8 *v197; // rcx
  __int64 v198; // rdx
  __int64 v199; // rcx
  char v200; // cl
  int v201; // eax
  unsigned int v202; // ebx
  _KPRCB *v203; // r11
  char *v204; // r9
  struct _KTHREAD *v205; // rcx
  unsigned __int64 v206; // rax
  char v207; // cl
  int v208; // eax
  __int64 v209; // r11
  struct _KTHREAD *SmtIsolationThread; // r13
  char v211; // al
  char v212; // al
  char v213; // cl
  char v214; // al
  __int64 v215; // r11
  unsigned int ii; // ebx
  unsigned int jj; // ebx
  char *v218; // r12
  __int64 v219; // rcx
  __int64 v220; // rcx
  __int64 v221; // rcx
  __int64 v222; // rcx
  __int64 v223; // rcx
  __int64 v224; // rdx
  __int64 v225; // r11
  char v226; // al
  char v227; // cl
  char v228; // cl
  char v229; // al
  unsigned int v230; // ebx
  char v231; // r11
  _KPRCB *v232; // rsi
  char *v233; // r9
  struct _KTHREAD *v234; // rcx
  unsigned __int64 v235; // rax
  char v236; // cl
  bool v237; // al
  struct _KTHREAD *v238; // r13
  char v239; // al
  char v240; // al
  char v241; // cl
  char v242; // al
  __int64 v243; // rdx
  __int64 v244; // rcx
  __int64 v245; // rcx
  struct _KPRCB *v246; // rcx
  __int64 v247; // r8
  ULONG_PTR v248; // r10
  char v250; // [rsp+31h] [rbp-CFh]
  int v252; // [rsp+40h] [rbp-C0h]
  unsigned int v253; // [rsp+40h] [rbp-C0h]
  struct _KSHARED_READY_QUEUE *v254; // [rsp+40h] [rbp-C0h]
  __int64 v255; // [rsp+48h] [rbp-B8h]
  struct _KPRCB *v256; // [rsp+48h] [rbp-B8h]
  __int64 v257; // [rsp+48h] [rbp-B8h]
  struct _KPRCB *v258; // [rsp+58h] [rbp-A8h]
  struct _KPRCB *v259; // [rsp+58h] [rbp-A8h]
  struct _KPRCB **v261; // [rsp+68h] [rbp-98h]
  __int64 v262; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v263; // [rsp+78h] [rbp-88h] BYREF
  int v264; // [rsp+80h] [rbp-80h]
  int v265; // [rsp+84h] [rbp-7Ch]
  int v266; // [rsp+88h] [rbp-78h]
  int v267; // [rsp+8Ch] [rbp-74h]
  _QWORD *v268; // [rsp+90h] [rbp-70h]
  unsigned __int64 v269; // [rsp+98h] [rbp-68h] BYREF
  __int128 v270; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v271; // [rsp+B0h] [rbp-50h]
  __int64 v272; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v273; // [rsp+C0h] [rbp-40h]
  __int128 v274; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v275; // [rsp+D8h] [rbp-28h]
  unsigned int v276; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v277; // [rsp+E4h] [rbp-1Ch]
  unsigned __int8 v278; // [rsp+E8h] [rbp-18h]
  unsigned __int8 v279; // [rsp+E9h] [rbp-17h]
  unsigned __int8 v280; // [rsp+EAh] [rbp-16h]
  char v281; // [rsp+EBh] [rbp-15h]
  char v282; // [rsp+ECh] [rbp-14h]
  char v283; // [rsp+EDh] [rbp-13h]
  __int64 v284; // [rsp+F0h] [rbp-10h]
  __int64 v285; // [rsp+F8h] [rbp-8h]
  _QWORD *v286; // [rsp+100h] [rbp+0h]
  _QWORD *v287; // [rsp+108h] [rbp+8h]
  _DWORD v288[11]; // [rsp+110h] [rbp+10h] BYREF
  _DWORD v289[37]; // [rsp+13Ch] [rbp+3Ch] BYREF

  v7 = a4;
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v9 = a1;
  v10 = *a4 & 0xFFFFFFFFFFFFFFFEuLL;
  v273 = a6;
  v268 = a7;
  v263 = a4;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  v11 = 0;
  v12 = *v7 & 0xFFFFFFFFFFFFFFFEuLL;
  v13 = *v7 & 1LL;
  v269 = v12;
  v262 = (unsigned int)v13;
  if ( (_DWORD)v13 )
  {
    v14 = (struct _KPRCB **)(*(_QWORD *)(v12 + 36440) + 8LL);
    v261 = v14;
    v15 = **(unsigned __int8 **)(v12 + 36440);
    v252 = v15;
    v16 = 0;
    if ( !**(_BYTE **)(v12 + 36440) )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v14 = (struct _KPRCB **)&v269;
    v15 = 1;
    v261 = (struct _KPRCB **)&v269;
    v16 = 0;
    v252 = 1;
  }
  v17 = &StaticRescheduleContext->ProcessorEntries[0].32;
  v18 = v15;
  v255 = v15;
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
          ? (v74 = ~*(_QWORD *)(v72 + 104))
          : (v74 = *(_QWORD *)(v72 + 80)),
            (v74 & *(_QWORD *)(v73 + 712)) == 0) )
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
    v250 = 0;
    if ( (*((_DWORD *)&NextThread->0 + 1) & 0x400000) != 0 )
    {
      if ( NextThread != (_KTHREAD *)a2 )
      {
        if ( _interlockedbittestandset64((volatile signed __int32 *)&NextThread->ThreadLock, 0LL) )
        {
          goto LABEL_12;
        }
        v23 = 1;
        v250 = 1;
      }
      v246 = (struct _KPRCB *)NextThread;
      v259 = (struct _KPRCB *)NextThread;
      if ( (*((_DWORD *)&NextThread->0 + 1) & 0x400000) != 0 )
      {
        if ( KiIsThreadStateControlledByProcessor(NextThread, v19) )
        {
          KiUpdateVPBackingThreadPriority(v248, (__int64)v19, v247, 1);
          v14 = v261;
          v23 = v250;
        }
        v246 = v259;
        v18 = v255;
      }
      if ( v23 )
      {
        *(_QWORD *)&v246->CpuType = 0LL;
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
    v261 = v14;
    v255 = --v18;
  }
  while ( v18 );
  v12 = v269;
  v9 = a1;
  LODWORD(v13) = v262;
  v15 = v252;
  v7 = v263;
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
    v194 = 0LL;
    for ( i = 0; i < v15; ++i )
    {
      v196 = (char *)StaticRescheduleContext + 40 * i;
      if ( *((_QWORD *)v196 + 4) != *(_QWORD *)(*((_QWORD *)v196 + 2) + 36480LL) )
      {
        v194 = v196 + 16;
        break;
      }
    }
    if ( v15 )
    {
      v197 = (unsigned __int8 *)&StaticRescheduleContext->ProcessorEntries[0].32;
      v198 = v15;
      do
      {
        if ( v197 - 32 != (unsigned __int8 *)v194 )
        {
          *((_QWORD *)v197 - 2) = *((_QWORD *)v194 + 2);
          *v197 = v194[32] | 0x20;
        }
        v197 += 40;
        --v198;
      }
      while ( v198 );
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
  v262 = 0LL;
  if ( KiGroupSchedulingEnabled )
  {
    result = KiEvaluateGroupSchedulingPreemption(v29, (struct _KTHREAD *)a2, v31, &v262);
    v30 = v262;
  }
  else
  {
    v69 = v29->AllCompareThreadStateFlags;
    CompareThread = v29->CompareThread;
    if ( (v69 & 1) != 0 )
    {
      result = 1;
    }
    else
    {
      v71 = *(_BYTE *)(a2 + 195);
      result = v71 > CompareThread->Priority
            || v71 == CompareThread->Priority && ((v69 & 0x18) != 0 || v31)
            || (v69 & 0x10) != 0 && v71;
    }
  }
  if ( v268 )
  {
    *v268 = v30;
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
        v187 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * j + 8 * j);
        if ( v187 != v29 )
        {
          result = KiDoesThreadDominateRescheduleContextEntry(v187, (struct _KTHREAD *)a2, v31, 0LL);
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
    v253 = v37;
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
                *(_DWORD *)(v219 + 116) |= 2u;
              }
              *(_BYTE *)(v219 + 565) = 1;
              KiInsertDeferredReadyList(a5, v219);
            }
            v192 = v42[48] & 0xFE;
            *((_QWORD *)v42 + 4) = v40;
            v42[48] = v192;
            v193 = (*(_DWORD *)(v40 + 120) & 2) != 0;
            *((_QWORD *)v42 + 5) = v40;
            v42[48] = (v192 & 0xFD ^ (2 * v193)) & 0xC3 | 4;
            v42[49] ^= (v39 ^ v42[49]) & 1;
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
                *(_DWORD *)(v199 + 116) |= 2u;
              }
              *(_BYTE *)(v199 + 565) = 1;
              KiInsertDeferredReadyList(a5, v199);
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
        v37 = v253;
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = v37;
      v47 = 0LL;
      for ( m = 0; ; ++m )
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
        v52 = &StaticRescheduleContext->SharedReadyLockQueues[m];
        v52->Queue.Lock = (unsigned __int64 *volatile)v49;
        v52->Queue.Next = 0LL;
        v53 = (_QWORD *)_InterlockedExchange64(v49, (__int64)v52);
        if ( v53 )
        {
          KxWaitForLockOwnerShip((__int64)v52, v53);
        }
        v47 = v49;
      }
LABEL_118:
      memset_0(&v276, 0, 0xF0uLL);
      KiStartReadyQueueEnumeratorForRescheduleContext((__int64)&v276, &StaticRescheduleContext->ProcessorCount);
LABEL_119:
      while ( 2 )
      {
        if ( v283 == 4 )
        {
          goto LABEL_224;
        }
        if ( v283 )
        {
          goto LABEL_158;
        }
        v75 = v279;
        v76 = 1;
        v77 = v276;
LABEL_122:
        if ( v76 != 2 )
        {
          if ( v76 == 1 )
          {
            v78 = 0;
            v277 = 0;
            if ( v77 )
            {
              v129 = v289;
              v130 = v77;
              do
              {
                v131 = *(v129 - 1) | v78;
                v129 += 12;
                v277 = v131;
                v78 = *(v129 - 12) | v131;
                v277 = v78;
                --v130;
              }
              while ( v130 );
            }
            v79 = v78 & 0xFFFFFFFE;
            v277 = v79;
            if ( v79 )
            {
              _BitScanReverse((unsigned int *)&v80, v79);
              v280 = v75;
              v278 = v80;
              v266 = v80;
              while ( ((v289[12 * v75] | v288[12 * v75 + 10]) & (1 << v80)) == 0 )
              {
                v280 = ++v75;
                if ( v75 >= v77 )
                {
                  v75 = 0;
                  v280 = 0;
                }
              }
              v81 = 0;
              v82 = &v288[12 * v75];
              v83 = *(_QWORD *)v82;
              v84 = *((_QWORD *)v82 + 1);
              v281 = 0;
              v85 = v82[10];
              if ( _bittest(&v85, (unsigned __int8)v80) )
              {
                v81 = 1;
                v281 = 1;
              }
              v86 = v82[11];
              if ( _bittest(&v86, (unsigned __int8)v80) )
              {
                v81 |= 2u;
                v281 = v81;
              }
              if ( ((unsigned __int8)(v81 - 1) & v81) != 0 )
              {
                LOBYTE(v87) = !_bittest((const signed __int32 *)(v83 + 33756), (unsigned __int8)v80);
              }
              else
              {
                _BitScanForward((unsigned int *)&v87, v81);
                v267 = v87;
              }
              v282 = v87;
              if ( (_BYTE)v87 )
              {
                if ( (unsigned __int8)v87 == 1 )
                {
                  v88 = (_QWORD *)(v84 + 16 * ((unsigned __int8)v80 + 4LL));
                  goto LABEL_139;
                }
              }
              else
              {
                v88 = (_QWORD *)(v83 + 16 * ((unsigned __int8)v80 + 2116LL));
LABEL_139:
                v286 = v88;
              }
              v287 = v286;
LABEL_157:
              v283 = v76;
              if ( v76 != 4 )
              {
LABEL_158:
                while ( 1 )
                {
                  v98 = (_QWORD *)*v287;
                  v287 = v98;
                  if ( v98 != v286 )
                  {
                    break;
                  }
                  if ( (int)KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v276) < 0 )
                  {
                    goto LABEL_224;
                  }
                }
                v99 = (__int64)(v98 - 27);
                v100 = *(struct _KPRCB **)&v288[12 * v280];
                v258 = v100;
                if ( v283 == 2 )
                {
                  v102 = v284;
                  v101 = 0LL;
                  v254 = 0LL;
                }
                else
                {
                  if ( v282 == 1 )
                  {
                    v101 = *(struct _KSHARED_READY_QUEUE **)&v288[12 * v280 + 2];
                  }
                  else
                  {
                    v101 = 0LL;
                  }
                  v254 = v101;
                  v102 = 0LL;
                }
                if ( *(_QWORD *)(v99 + 568) != KiCpuSetSequence && (*(_DWORD *)(v99 + 116) & 8) == 0 )
                {
                  KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)&v276, v99);
                  KiEnterDeferredReadyState(v99);
                  *(struct _SINGLE_LIST_ENTRY *)(v99 + 216) = (struct _SINGLE_LIST_ENTRY)a5->Next;
                  a5->Next = (struct _SINGLE_LIST_ENTRY *)(v99 + 216);
                  continue;
                }
                if ( !v102 )
                {
                  v132 = *(_QWORD *)(v99 + 104);
                  if ( v132 )
                  {
                    v133 = v132 + v100->ScbOffset;
                    if ( v133 )
                    {
                      if ( *(char *)(v99 + 195) < 16
                        && (*(_DWORD *)(v99 + 120) & 0x200) == 0
                        && !*(_DWORD *)(v99 + 484)
                        && *(_BYTE *)(v99 + 390) != 1 )
                      {
                        v134 = v132 + v100->ScbOffset;
                        v135 = (struct _KSCB *)v134;
                        do
                        {
                          if ( (*(_BYTE *)(v134 + 112) & 2) != 0 )
                          {
                            goto LABEL_218;
                          }
                          v134 = *(_QWORD *)(v134 + 416);
                        }
                        while ( v134 );
                        do
                        {
                          v136 = *(_DWORD *)(v133 + 124);
                          if ( v136 )
                          {
                            break;
                          }
                          v133 = *(_QWORD *)(v133 + 416);
                        }
                        while ( v133 );
                        if ( v136 )
                        {
LABEL_218:
                          KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)&v276, v99);
                          *(_DWORD *)(v99 + 536) = v100->Number;
                          KiAddThreadToScbQueue(v100, v135, v99, 0);
                          if ( (WORD2(xmmword_140FC7B50) & 0x800) != 0 )
                          {
                            EtwTraceReadyQueueInsertion(v99, v100->Number, 2, 0LL);
                          }
                          continue;
                        }
                      }
                    }
                  }
                }
                MaximumThreadIsolationWidth = (*(_DWORD *)(v99 + 120) >> 1) & 1;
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
                  for ( n = 0; ; ++n )
                  {
                    if ( n >= StaticRescheduleContext->ProcessorCount )
                    {
                      goto LABEL_119;
                    }
                    v105 = StaticRescheduleContext->ProcessorEntries[n].Prcb;
                    v106 = (char *)StaticRescheduleContext + 40 * n;
                    v256 = v105;
                    if ( KiForceParkingConfiguration && (v105->IdleState & 0x20) != 0 )
                    {
                      if ( !KiIsThreadExemptFromForcePark(v99) )
                      {
                        goto LABEL_182;
                      }
                      v105 = v256;
                    }
                    if ( !v101 && v105 == v100 )
                    {
                      goto LABEL_180;
                    }
                    v107 = (struct _KSHARED_READY_QUEUE *)*((_QWORD *)v106 + 3);
                    if ( v107 && v107 == v101 )
                    {
                      SchedulerSubNode = v105->SchedulerSubNode;
                      v109 = KiComputeThreadQos(v99);
                      v110 = *(_DWORD *)(v99 + 80);
                      v111 = 0;
                      if ( v110 <= *(_DWORD *)(v99 + 84) )
                      {
                        v110 = *(_DWORD *)(v99 + 84);
                      }
                      LOBYTE(v111) = v110 >= KiDynamicHeteroCpuPolicyExpectedCycles;
                      v112 = SchedulerSubNode->WorkloadClasses * (v111 + 2 * v109);
                      HeteroSets = SchedulerSubNode->HeteroSets;
                      AvailableMask = HeteroSets[(unsigned int)*(unsigned __int8 *)(v99 + 517) + v112].AvailableMask;
                      IdealMask = HeteroSets[(unsigned int)*(unsigned __int8 *)(v99 + 517) + v112].IdealMask;
                      v116 = AvailableMask & HeteroSets[(unsigned int)*(unsigned __int8 *)(v99 + 517) + v112].PreferredMask;
                      *(_QWORD *)&v270 = v116 & IdealMask;
                      NonParkedSet = SchedulerSubNode->NonParkedSet;
                      *((_QWORD *)&v270 + 1) = v116;
                      v271 = AvailableMask;
                      v274 = v270;
                      v275 = AvailableMask;
                      if ( ((AvailableMask & v256->GroupSetMember) != 0
                         || (NonParkedSet & v254->Affinity & AvailableMask) == 0)
                        && (v256 == v258
                         || !*(_QWORD *)(v99 + 104)
                         || !KiIsThreadConstrainedBySchedulingGroup((_KTHREAD *)v99)
                         || !KiCheckForMaxOverQuotaScb(v175)
                         || KiShouldPreemptionBeDeferred(v99)) )
                      {
LABEL_180:
                        v272 = 0LL;
                        if ( KiGroupSchedulingEnabled )
                        {
                          if ( KiEvaluateGroupSchedulingPreemption(
                                 (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)(v106 + 16),
                                 (struct _KTHREAD *)v99,
                                 0,
                                 &v272) )
                          {
                            goto LABEL_247;
                          }
                        }
                        else
                        {
                          v183 = v106[48];
                          v184 = *((_QWORD *)v106 + 4);
                          if ( (v183 & 1) != 0
                            || (v185 = *(_BYTE *)(v99 + 195), v185 > *(char *)(v184 + 195))
                            || v185 == *(_BYTE *)(v184 + 195) && (v183 & 0x18) != 0
                            || (v183 & 0x10) != 0 && v185 )
                          {
LABEL_247:
                            v155 = (_KPRCB *)*((_QWORD *)v106 + 2);
                            goto LABEL_248;
                          }
                        }
                      }
                    }
LABEL_182:
                    v101 = v254;
                    v100 = v258;
                  }
                }
                for ( ii = 0; ii < StaticRescheduleContext->ProcessorCount; ++ii )
                {
                  if ( !KiDoesThreadDominateRescheduleContextEntry(
                          (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                                + 32 * ii
                                                                + 8 * ii),
                          (struct _KTHREAD *)v99,
                          0,
                          0LL) )
                  {
                    goto LABEL_119;
                  }
                }
                for ( jj = 0; ; ++jj )
                {
                  if ( jj >= StaticRescheduleContext->ProcessorCount )
                  {
                    goto LABEL_119;
                  }
                  v218 = (char *)StaticRescheduleContext + 40 * jj;
                  if ( KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry(
                         (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)(v218 + 16),
                         v99,
                         v258,
                         v254) )
                  {
                    break;
                  }
                }
                v155 = (_KPRCB *)*((_QWORD *)v218 + 2);
LABEL_248:
                if ( !v155 )
                {
                  continue;
                }
                v156 = v99 + 216;
                v157 = v278;
                v158 = *(struct _KPRCB **)&v288[12 * v280];
                if ( v283 == 2 )
                {
                  v257 = v284;
                  if ( *(_QWORD **)v156 == v286 && *(_QWORD **)(v99 + 224) == v286 )
                  {
                    KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v276);
                  }
                  else
                  {
                    v287 = (_QWORD *)v287[1];
                  }
                  KiRemoveThreadFromScbQueue(v158, v257, v99, v157);
                }
                else
                {
                  v287 = (_QWORD *)v287[1];
                  if ( v282 )
                  {
                    if ( v282 == 1 )
                    {
                      if ( ((unsigned __int8)(v281 - 1) & (unsigned __int8)v281) != 0 )
                      {
                        _bittestandset(&v158->AffinitizedSelectionMask, v278);
                      }
                      SharedReadyQueue = v158->SharedReadyQueue;
                      if ( (*(_DWORD *)(v99 + 120) & 0x400000) != 0 )
                      {
                        _InterlockedAnd(*(volatile signed __int32 **)(v99 + 968), 0xFFFBFFFF);
                        v157 = v278;
                      }
                      v160 = *(_QWORD **)v156;
                      v161 = *(_QWORD **)(v99 + 224);
                      if ( *(_QWORD *)(*(_QWORD *)v156 + 8LL) != v156 || *v161 != v156 )
                      {
                        goto LABEL_258;
                      }
                      *v161 = v160;
                      v160[1] = v161;
                      if ( v161 == v160 )
                      {
                        SharedReadyQueue->ReadySummary ^= 1 << v157;
                      }
                      v64 = SharedReadyQueue->ReadyThreadCount-- == 1;
                      if ( v64 )
                      {
                        _InterlockedAnd64(
                          (volatile signed __int64 *)&SharedReadyQueue->SubNode->StealableSharedReadyQueues,
                          ~SharedReadyQueue->Affinity);
                      }
                      v162 = v99;
                      SharedReadyQueue->ReadyQueueExpectedRunTime -= *(unsigned int *)(v99 + 1784);
                      v163 = (__int64)SharedReadyQueue;
                      goto LABEL_262;
                    }
                  }
                  else
                  {
                    if ( ((unsigned __int8)(v281 - 1) & (unsigned __int8)v281) != 0 )
                    {
                      _bittestandreset(&v158->AffinitizedSelectionMask, v278);
                    }
                    if ( (*(_DWORD *)(v99 + 120) & 0x400000) != 0 )
                    {
                      _InterlockedAnd(*(volatile signed __int32 **)(v99 + 968), 0xFFFBFFFF);
                      v157 = v278;
                    }
                    v176 = *(_QWORD **)v156;
                    v177 = *(_QWORD **)(v99 + 224);
                    if ( *(_QWORD *)(*(_QWORD *)v156 + 8LL) != v156 || *v177 != v156 )
                    {
LABEL_258:
                      __fastfail(3u);
                    }
                    *v177 = v176;
                    v176[1] = v177;
                    if ( v177 == v176 )
                    {
                      v158->ReadySummary ^= 1 << v157;
                    }
                    v64 = v158->ReadyThreadCount-- == 1;
                    if ( v64 && !v158->ScbQueue.Root )
                    {
                      _InterlockedAnd64(
                        (volatile signed __int64 *)&v158->SchedulerSubNode->StealableLocalReadyQueues,
                        ~v158->GroupSetMember);
                    }
                    v158->ReadyQueueExpectedRunTime -= *(unsigned int *)(v99 + 1784);
                    v163 = (__int64)v158->SharedReadyQueue;
                    v162 = v99;
LABEL_262:
                    KiUpdateSoftParkElectionStatisticsOnRemoval(v163, v162, 0);
                  }
                }
                v164 = 0LL;
                for ( kk = 0; kk < StaticRescheduleContext->ProcessorCount; ++kk )
                {
                  if ( StaticRescheduleContext->ProcessorEntries[kk].Prcb == v155 )
                  {
                    v164 = (__int64)&StaticRescheduleContext->ProcessorEntries[kk];
                    break;
                  }
                }
                v166 = (*(_DWORD *)(v99 + 120) >> 1) & 1;
                if ( v166 >= ((*(unsigned __int8 *)(v164 + 32) >> 1) & 1u) )
                {
                  if ( v166 )
                  {
                    v202 = 0;
                    if ( StaticRescheduleContext->ProcessorCount )
                    {
                      do
                      {
                        v203 = StaticRescheduleContext->ProcessorEntries[v202].Prcb;
                        v204 = (char *)StaticRescheduleContext + 40 * v202;
                        v205 = (struct _KTHREAD *)*((_QWORD *)v204 + 5);
                        v206 = (unsigned __int64)&v205[-1].Padding[4] + 7;
                        if ( v203 == v155 )
                        {
                          if ( v206 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v205) )
                          {
                            if ( (v204[49] & 1) != 0 )
                            {
                              *(_DWORD *)(v222 + 116) |= 2u;
                            }
                            *(_BYTE *)(v222 + 565) = 1;
                            KiInsertDeferredReadyList(a5, v222);
                          }
                          v207 = v204[48] & 0xFE;
                          *((_QWORD *)v204 + 4) = v99;
                          v204[48] = v207;
                          v208 = *(_DWORD *)(v99 + 120);
                          v204[49] &= ~1u;
                          *((_QWORD *)v204 + 5) = v99;
                          v204[48] = (v207 & 0xFD ^ (2 * ((v208 & 2) != 0))) & 0xC3 | 4;
                          if ( !KiIsPrcbThread((struct _KTHREAD *)v99) )
                          {
                            *(_DWORD *)(v99 + 536) = *(_DWORD *)(v209 + 36);
                          }
                        }
                        else
                        {
                          SmtIsolationThread = v203->SmtIsolationThread;
                          if ( v206 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v205) )
                          {
                            if ( (v204[49] & 1) != 0 )
                            {
                              *(_DWORD *)(v223 + 116) |= 2u;
                            }
                            *(_BYTE *)(v223 + 565) = 1;
                            KiInsertDeferredReadyList(a5, v223);
                          }
                          v211 = v204[48] & 0xFE;
                          *((_QWORD *)v204 + 4) = v99;
                          v204[48] = v211;
                          v212 = (v211 & 0xFD ^ (2 * ((*(_DWORD *)(v99 + 120) & 2) != 0))) & 0xE3 | 4;
                          v213 = v212 | 0x20;
                          v214 = v212 & 0xDF;
                          if ( (struct _KTHREAD *)v99 == SmtIsolationThread )
                          {
                            v213 = v214;
                          }
                          v204[48] = v213;
                          v204[49] &= ~1u;
                          *((_QWORD *)v204 + 5) = SmtIsolationThread;
                          if ( !KiIsPrcbThread(SmtIsolationThread) )
                          {
                            SmtIsolationThread->NextProcessor = *(_DWORD *)(v215 + 36);
                          }
                        }
                        ++v202;
                      }
                      while ( v202 < StaticRescheduleContext->ProcessorCount );
LABEL_275:
                      v9 = a1;
                    }
                  }
                  else
                  {
                    v188 = *(_QWORD *)(v164 + 24);
                    v189 = *(_QWORD *)v164;
                    if ( (unsigned __int64)(v188 - 1) <= 0xFFFFFFFFFFFFFFFCuLL
                      && *(_UNKNOWN **)(v188 + 544) != &KiInitialProcess )
                    {
                      if ( (*(_BYTE *)(v164 + 33) & 1) != 0 )
                      {
                        *(_DWORD *)(v188 + 116) |= 2u;
                      }
                      *(_BYTE *)(v188 + 565) = 1;
                      KiInsertDeferredReadyList(a5, v188);
                    }
                    v190 = *(_BYTE *)(v164 + 32) & 0xFE;
                    *(_QWORD *)(v164 + 16) = v99;
                    *(_BYTE *)(v164 + 32) = v190;
                    v191 = *(_DWORD *)(v99 + 120);
                    *(_BYTE *)(v164 + 33) &= ~1u;
                    *(_QWORD *)(v164 + 24) = v99;
                    *(_BYTE *)(v164 + 32) = (v190 & 0xFD ^ (2 * ((v191 & 2) != 0))) & 0xC3 | 4;
                    if ( *(_UNKNOWN **)(v99 + 544) != &KiInitialProcess )
                    {
                      *(_DWORD *)(v99 + 536) = *(_DWORD *)(v189 + 36);
                    }
                  }
                }
                else
                {
                  v167 = 0;
                  if ( StaticRescheduleContext->ProcessorCount )
                  {
                    do
                    {
                      v168 = StaticRescheduleContext->ProcessorEntries[v167].Prcb;
                      v169 = (char *)StaticRescheduleContext + 40 * v167;
                      v170 = (struct _KTHREAD *)*((_QWORD *)v169 + 5);
                      v171 = (unsigned __int64)&v170[-1].Padding[4] + 7;
                      if ( v168 == v155 )
                      {
                        if ( v171 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v170) )
                        {
                          if ( (v169[49] & 1) != 0 )
                          {
                            *(_DWORD *)(v221 + 116) |= 2u;
                          }
                          *(_BYTE *)(v221 + 565) = 1;
                          KiInsertDeferredReadyList(a5, v221);
                        }
                        v200 = v169[48] & 0xFE;
                        *((_QWORD *)v169 + 4) = v99;
                        v169[48] = v200;
                        v201 = *(_DWORD *)(v99 + 120);
                        v169[49] &= ~1u;
                        *((_QWORD *)v169 + 5) = v99;
                        v169[48] = (v200 & 0xFD ^ (2 * ((v201 & 2) != 0))) & 0xC3 | 4;
                        if ( !KiIsPrcbThread((struct _KTHREAD *)v99) )
                        {
                          *(_DWORD *)(v99 + 536) = v168->Number;
                        }
                      }
                      else
                      {
                        v172 = v168->IdleThread;
                        if ( v171 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v170) )
                        {
                          if ( (v169[49] & 1) != 0 )
                          {
                            *(_DWORD *)(v220 + 116) |= 2u;
                          }
                          *(_BYTE *)(v220 + 565) = 1;
                          KiInsertDeferredReadyList(a5, v220);
                        }
                        v173 = (unsigned __int8)v169[48] | 1u;
                        *((_QWORD *)v169 + 4) = v172;
                        v169[48] = v173;
                        v169[48] = (v173 & 0xFD ^ (2 * ((*((_DWORD *)&v172->0 + 1) & 2) != 0))) & 0xC3 | 4;
                        v169[49] &= ~1u;
                        *((_QWORD *)v169 + 5) = v172;
                        if ( !KiIsPrcbThread(v172) )
                        {
                          v172->NextProcessor = v168->Number;
                        }
                      }
                      v167 = v174 + 1;
                    }
                    while ( v167 < StaticRescheduleContext->ProcessorCount );
                    goto LABEL_275;
                  }
                }
                StaticRescheduleContext->MaximumThreadIsolationWidth = v166;
                goto LABEL_118;
              }
LABEL_224:
              v140 = 0LL;
              v141 = 0;
              while ( 2 )
              {
                v142 = 0LL;
                if ( !StaticRescheduleContext->ProcessorCount )
                {
                  goto LABEL_233;
                }
                v143 = &StaticRescheduleContext->ProcessorEntries[0].SharedReadyQueue;
                v144 = StaticRescheduleContext->ProcessorCount;
                do
                {
                  if ( (unsigned __int64)*v143 > v140 && (!v142 || *v143 < v142) )
                  {
                    v142 = *v143;
                  }
                  v143 += 5;
                  --v144;
                }
                while ( v144 );
                if ( !v142 )
                {
                  goto LABEL_233;
                }
                v180 = (volatile signed __int64 **)&StaticRescheduleContext->SharedReadyLockQueues[v141];
                _m_prefetchw(v180);
                v181 = (__int64)*v180;
                if ( *v180 )
                {
LABEL_328:
                  *v180 = 0LL;
                  v182 = (__int64)v180[1];
                  if ( (((unsigned __int8)v182 ^ (unsigned __int8)_InterlockedExchange64(
                                                                    (volatile __int64 *)(v181 + 8),
                                                                    v182)) & 4) != 0 )
                  {
                    KeWakeAddressAll(v181 + 8);
                  }
                }
                else if ( v180 != (volatile signed __int64 **)_InterlockedCompareExchange64(
                                                                v180[1],
                                                                0LL,
                                                                (signed __int64)v180) )
                {
                  v181 = KxWaitForLockChainValid((__int64 *)&StaticRescheduleContext->SharedReadyLockQueues[v141]);
                  goto LABEL_328;
                }
                ++v141;
                v140 = (unsigned __int64)v142;
                continue;
              }
            }
            goto LABEL_156;
          }
          if ( v76 != 3 )
          {
            goto LABEL_156;
          }
          v118 = 0;
          v277 = 0;
          if ( v77 )
          {
            v137 = v289;
            v138 = v77;
            do
            {
              v139 = *(v137 - 1) | v118;
              v137 += 12;
              v277 = v139;
              v118 = *(v137 - 12) | v139;
              v277 = v118;
              --v138;
            }
            while ( v138 );
          }
          v119 = v118 & 1;
          v277 = v119;
          if ( !v119 )
          {
            goto LABEL_156;
          }
          _BitScanReverse((unsigned int *)&v120, v119);
          v280 = v75;
          v278 = v120;
          v264 = v120;
          while ( ((1 << v120) & (v289[12 * v75] | v288[12 * v75 + 10])) == 0 )
          {
            v280 = ++v75;
            if ( v75 >= v77 )
            {
              v75 = 0;
              v280 = 0;
            }
          }
          v121 = 0;
          v122 = &v288[12 * v75];
          v123 = *(_QWORD *)v122;
          v124 = *((_QWORD *)v122 + 1);
          v281 = 0;
          v125 = v122[10];
          if ( _bittest(&v125, (unsigned __int8)v120) )
          {
            v121 = 1;
            v281 = 1;
          }
          v126 = v122[11];
          if ( _bittest(&v126, (unsigned __int8)v120) )
          {
            v121 |= 2u;
            v281 = v121;
          }
          if ( ((unsigned __int8)(v121 - 1) & v121) != 0 )
          {
            LOBYTE(v127) = !_bittest((const signed __int32 *)(v123 + 33756), (unsigned __int8)v120);
          }
          else
          {
            _BitScanForward((unsigned int *)&v127, v121);
            v265 = v127;
          }
          v282 = v127;
          if ( (_BYTE)v127 )
          {
            if ( (unsigned __int8)v127 == 1 )
            {
              v128 = (_QWORD *)(v124 + 16 * ((unsigned __int8)v120 + 4LL));
              goto LABEL_201;
            }
          }
          else
          {
            v128 = (_QWORD *)(v123 + 16 * ((unsigned __int8)v120 + 2116LL));
LABEL_201:
            v286 = v128;
          }
          v287 = v286;
          goto LABEL_157;
        }
        break;
      }
      v89 = 0;
      if ( !v77 )
      {
LABEL_150:
        v94 = 0;
        v95 = 0LL;
        v96 = v75;
        do
        {
          v97 = *(_QWORD *)&v288[12 * v96 + 4];
          if ( v97 && (!v95 || *(_DWORD *)(v95 + 124) < *(_DWORD *)(v97 + 124)) )
          {
            v94 = v96;
            v95 = *(_QWORD *)&v288[12 * v96 + 4];
          }
          if ( ++v96 >= v77 )
          {
            v96 = 0;
          }
        }
        while ( v96 != v75 );
        if ( v95 )
        {
          v178 = *(unsigned __int16 *)(v95 + 120);
          v280 = v94;
          v285 = v95;
          v284 = v95;
          v277 = v178;
          if ( *(_DWORD *)(v95 + 124) == v288[12 * v94 + 8] )
          {
            v178 &= v288[12 * v94 + 9];
            v277 = v178;
          }
          if ( !v178 )
          {
            if ( (int)KiAdvanceReadyQueueEnumeratorToNextScb((struct _KI_READY_QUEUE_ENUMERATOR *)&v276) < 0 )
            {
              v75 = v279;
              v77 = v276;
              goto LABEL_156;
            }
            v95 = v284;
            v178 = v277;
          }
          _BitScanReverse(&v179, v178);
          LODWORD(v268) = v179;
          v278 = v179;
          v286 = (_QWORD *)(v95 + 16 * ((unsigned __int8)v179 + 9LL));
          v287 = v286;
          goto LABEL_157;
        }
LABEL_156:
        if ( (unsigned __int8)++v76 < 4u )
        {
          goto LABEL_122;
        }
        goto LABEL_157;
      }
      while ( 2 )
      {
        v90 = v288[12 * v89 + 8];
        if ( v90 )
        {
          v91 = *(_QWORD *)(*(_QWORD *)&v288[12 * v89] + 33848LL);
          if ( (v91 & 1) != 0 )
          {
            if ( v91 != 1 )
            {
              v92 = v91 ^ ((*(_QWORD *)&v288[12 * v89] + 33840LL) | 1);
              goto LABEL_145;
            }
          }
          else
          {
            v92 = *(_QWORD *)(*(_QWORD *)&v288[12 * v89] + 33848LL);
LABEL_145:
            if ( v92 )
            {
              v93 = v92 - 88;
              if ( *(_DWORD *)(v93 + 124) <= v90 )
              {
LABEL_147:
                *(_QWORD *)&v288[12 * v89 + 4] = v93;
                v77 = v276;
                goto LABEL_148;
              }
            }
          }
          v93 = 0LL;
          goto LABEL_147;
        }
LABEL_148:
        if ( ++v89 >= v77 )
        {
          v75 = v279;
          goto LABEL_150;
        }
        continue;
      }
    }
    if ( v37 )
    {
      v230 = 0;
      if ( StaticRescheduleContext->ProcessorCount )
      {
        v231 = a3;
        do
        {
          v232 = StaticRescheduleContext->ProcessorEntries[v230].Prcb;
          v233 = (char *)StaticRescheduleContext + 40 * v230;
          v234 = (struct _KTHREAD *)*((_QWORD *)v233 + 5);
          v235 = (unsigned __int64)&v234[-1].Padding[4] + 7;
          if ( v232 == (_KPRCB *)v10 )
          {
            if ( v235 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v234) )
            {
              if ( (v233[49] & 1) != 0 )
              {
                *(_DWORD *)(v244 + 116) |= 2u;
              }
              *(_BYTE *)(v244 + 565) = 1;
              KiInsertDeferredReadyList(a5, v244);
            }
            v236 = v233[48] & 0xFE;
            *((_QWORD *)v233 + 4) = v33;
            v233[48] = v236;
            v237 = (*(_DWORD *)(v33 + 120) & 2) != 0;
            *((_QWORD *)v233 + 5) = v33;
            v233[48] = (v236 & 0xFD ^ (2 * v237)) & 0xC3 | 4;
            v233[49] ^= (v233[49] ^ v231) & 1;
            if ( !KiIsPrcbThread((struct _KTHREAD *)v33) )
            {
              *(_DWORD *)(v33 + 536) = v232->Number;
            }
          }
          else
          {
            v238 = v232->SmtIsolationThread;
            if ( v235 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v234) )
            {
              if ( (v233[49] & 1) != 0 )
              {
                *(_DWORD *)(v245 + 116) |= 2u;
              }
              *(_BYTE *)(v245 + 565) = 1;
              KiInsertDeferredReadyList(a5, v245);
            }
            v239 = v233[48] & 0xFE;
            v233[48] = v239;
            *((_QWORD *)v233 + 4) = a2;
            v240 = (v239 & 0xFD ^ (2 * ((*(_DWORD *)(a2 + 120) & 2) != 0))) & 0xE3 | 4;
            v241 = v240 | 0x20;
            v242 = v240 & 0xDF;
            if ( (struct _KTHREAD *)a2 == v238 )
            {
              v241 = v242;
            }
            v233[48] = v241;
            v233[49] &= ~1u;
            *((_QWORD *)v233 + 5) = v238;
            if ( !KiIsPrcbThread(v238) )
            {
              v238->NextProcessor = v232->Number;
            }
            v33 = v243;
          }
          ++v230;
        }
        while ( v230 < StaticRescheduleContext->ProcessorCount );
        v9 = a1;
      }
    }
    else
    {
      v224 = *(_QWORD *)(v35 + 24);
      v225 = *(_QWORD *)v35;
      if ( (unsigned __int64)(v224 - 1) <= 0xFFFFFFFFFFFFFFFCuLL && *(_UNKNOWN **)(v224 + 544) != &KiInitialProcess )
      {
        if ( (*(_BYTE *)(v35 + 33) & 1) != 0 )
        {
          *(_DWORD *)(v224 + 116) |= 2u;
        }
        *(_BYTE *)(v224 + 565) = 1;
        KiInsertDeferredReadyList(a5, v224);
      }
      v226 = *(_BYTE *)(v35 + 32) & 0xFE;
      *(_QWORD *)(v35 + 16) = v33;
      *(_BYTE *)(v35 + 32) = v226;
      v227 = 2 * (*(_DWORD *)(v33 + 120) >> 1);
      *(_QWORD *)(v35 + 24) = v33;
      v228 = v226 ^ (v226 ^ v227) & 2;
      v229 = *(_BYTE *)(v35 + 33);
      *(_BYTE *)(v35 + 32) = v228 & 0xC3 | 4;
      *(_BYTE *)(v35 + 33) = v229 ^ (v229 ^ a3) & 1;
      if ( *(_UNKNOWN **)(v33 + 544) != &KiInitialProcess )
      {
        *(_DWORD *)(v33 + 536) = *(_DWORD *)(v225 + 36);
      }
    }
    StaticRescheduleContext->MaximumThreadIsolationWidth = v37;
LABEL_233:
    v145 = 0;
    v146 = 0;
    v147 = 0;
    if ( (WORD2(xmmword_140FC7B50) & 0x400) != 0 )
    {
      v146 = 2;
    }
    if ( StaticRescheduleContext->ProcessorCount )
    {
      do
      {
        v145 |= KiCommitRescheduleContextEntry(
                  (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                        + 32 * v147
                                                        + 8 * v147),
                  v9,
                  v146,
                  a5);
        ++v147;
      }
      while ( v147 < StaticRescheduleContext->ProcessorCount );
      v11 = 0;
    }
    if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
    {
      CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
      v149 = CoreControlBlock->ScanStartIndex + 1;
      CoreControlBlock->ScanStartIndex = v149;
      if ( v149 >= CoreControlBlock->ProcessorCount )
      {
        CoreControlBlock->ScanStartIndex = 0;
      }
    }
    v150 = v263;
    v151 = *v263;
    v152 = *v263 & 0xFFFFFFFFFFFFFFFEuLL;
    v263 = (_QWORD *)v152;
    if ( (v151 & 1) == 0 )
    {
      v153 = &v263;
      v154 = 1;
      goto LABEL_243;
    }
    v153 = (_QWORD **)(*(_QWORD *)(v152 + 36440) + 8LL);
    v154 = **(unsigned __int8 **)(v152 + 36440);
    if ( **(_BYTE **)(v152 + 36440) )
    {
      do
      {
LABEL_243:
        _InterlockedAnd64(v153[--v154] + 6, 0LL);
      }
      while ( v154 );
    }
    v56 = a2;
    *v150 = 0LL;
    *(_QWORD *)(a2 + 64) = 0LL;
    if ( v145 && StaticRescheduleContext->ProcessorCount )
    {
      v57 = (__int64 *)v273;
      do
      {
        v58 = StaticRescheduleContext->ProcessorEntries[v11].___u6[0];
        v59 = StaticRescheduleContext->ProcessorEntries[v11].Prcb;
        if ( (v58 & 0x10) != 0 )
        {
          TargetType = v9->DeferredDispatchInterrupts.TargetType;
          if ( TargetType )
          {
            goto LABEL_82;
          }
        }
        else
        {
          if ( (v58 & 8) == 0 || !v59->IdleHalt )
          {
            goto LABEL_66;
          }
          TargetType = v9->DeferredDispatchInterrupts.TargetType;
          if ( TargetType )
          {
LABEL_82:
            if ( TargetType == 1 )
            {
              SingleTargetIndex = v9->DeferredDispatchInterrupts.SingleTargetIndex;
              if ( SingleTargetIndex == v59->Number )
              {
LABEL_84:
                v56 = a2;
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
            KeAddGroupAffinityEx(p_Count, v59->Group, v59->GroupSetMember);
            goto LABEL_84;
          }
        }
        v9->DeferredDispatchInterrupts.TargetType = 1;
        v9->DeferredDispatchInterrupts.SingleTargetIndex = v59->Number;
LABEL_66:
        if ( (StaticRescheduleContext->ProcessorEntries[v11].___u6[0] & 2) != 0 )
        {
          NewThread = (__int64)StaticRescheduleContext->ProcessorEntries[v11].NewThread;
          if ( NewThread == v56 )
          {
            v68 = v57;
          }
          else
          {
            v68 = 0LL;
          }
          EtwTraceScheduleThread(NewThread, v59, v68);
        }
        if ( (StaticRescheduleContext->ProcessorEntries[v11].___u6[0] & 4) != 0 )
        {
          SchedulerAssist = (int *)v59->SchedulerAssist;
          if ( SchedulerAssist )
          {
            if ( v9->SchedulerAssist )
            {
              if ( v9 != v59 )
              {
                v62 = *SchedulerAssist;
                v63 = *SchedulerAssist & 0x40000;
                if ( (v62 & 0x100000) != 0
                  || v63 && (unsigned __int8)v62 < StaticRescheduleContext->ProcessorEntries[v11].KickPriority )
                {
                  v64 = HvlpVirtualProcessorsIdentityMapped == 0;
                  v65 = v9->SchedulerAssist;
                  v65[3] = 2;
                  Number = v59->Number;
                  if ( v64 )
                  {
                    LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                  }
                  v65[2] = Number;
                  if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
                  {
                    EtwTraceXSchedulerPriorityKickSend(v59->Number, 2);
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
        ++v11;
        v56 = a2;
      }
      while ( v11 < StaticRescheduleContext->ProcessorCount );
    }
    return 1;
  }
  return result;
}
