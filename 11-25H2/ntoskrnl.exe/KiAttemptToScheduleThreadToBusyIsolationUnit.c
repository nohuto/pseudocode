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
        __int64 *a5,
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
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rcx
  __int64 NextThread; // r10
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned __int8 v23; // cl
  char v24; // r9
  unsigned __int8 v25; // dl
  unsigned __int8 v26; // cl
  unsigned __int8 v27; // al
  int v28; // r9d
  unsigned int v29; // edx
  __int64 v30; // rbx
  __int64 v31; // rdx
  char v32; // si
  bool result; // al
  __int64 v34; // r13
  unsigned int v35; // ecx
  __int64 v36; // r9
  unsigned int k; // edx
  unsigned int v38; // r10d
  unsigned int v39; // ebx
  char v40; // r11
  __int64 v41; // r10
  _KPRCB *Prcb; // r13
  char *v43; // r9
  __int64 v44; // rcx
  unsigned __int64 v45; // rax
  __int64 IdleThread; // rsi
  char v47; // al
  volatile __int64 *v48; // r8
  int m; // esi
  volatile __int64 *v50; // rbx
  volatile __int64 **p_SharedReadyQueue; // rcx
  __int64 ProcessorCount; // rdx
  _KI_SHARED_READY_QUEUE_LOCK_HANDLE *v53; // rcx
  _QWORD *v54; // rdx
  unsigned __int8 TargetType; // al
  int *v56; // rax
  __int64 v57; // rdx
  __int64 *v58; // r13
  char v59; // al
  __int64 v60; // rsi
  unsigned int SingleTargetIndex; // edx
  unsigned __int16 *p_Count; // r12
  int v63; // edx
  int v64; // eax
  bool v65; // zf
  _DWORD *SchedulerAssist; // rcx
  __int64 v67; // r12
  __int64 NewThread; // rcx
  __int64 *v69; // r8
  char v70; // r9
  __int64 v71; // rax
  char v72; // r8
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rax
  unsigned __int8 v76; // r10
  char v77; // si
  unsigned int v78; // r8d
  int v79; // eax
  unsigned int v80; // eax
  int v81; // r9d
  unsigned __int8 v82; // dl
  _DWORD *v83; // r8
  __int64 v84; // r11
  __int64 v85; // r10
  int v86; // eax
  int v87; // eax
  int v88; // eax
  _QWORD *v89; // rax
  unsigned __int8 v90; // dl
  unsigned int v91; // r9d
  __int64 v92; // r8
  __int64 v93; // rax
  __int64 v94; // rax
  unsigned __int8 v95; // bl
  __int64 v96; // r11
  unsigned __int8 v97; // dl
  __int64 v98; // r9
  _QWORD *v99; // rsi
  __int64 v100; // rsi
  struct _KPRCB *v101; // rbx
  struct _KSHARED_READY_QUEUE *v102; // r9
  __int64 v103; // rdx
  int MaximumThreadIsolationWidth; // ecx
  unsigned int n; // r12d
  _KPRCB *v106; // rax
  char *v107; // r13
  struct _KSHARED_READY_QUEUE *v108; // rcx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rbx
  int v110; // eax
  unsigned int v111; // r8d
  int v112; // edx
  int v113; // r8d
  _KHETERO_PROCESSOR_SET *HeteroSets; // rax
  unsigned __int64 AvailableMask; // r9
  unsigned __int64 IdealMask; // rdx
  __int64 v117; // r8
  unsigned __int64 NonParkedSet; // rdx
  int v119; // eax
  unsigned int v120; // eax
  int v121; // r9d
  unsigned __int8 v122; // dl
  _DWORD *v123; // r8
  __int64 v124; // r10
  __int64 v125; // r11
  int v126; // eax
  int v127; // eax
  int v128; // eax
  _QWORD *v129; // rax
  _OWORD *v130; // rcx
  __int64 v131; // rdx
  int v132; // eax
  __int64 v133; // rax
  __int64 v134; // rcx
  __int64 v135; // rdx
  struct _KSCB *v136; // r12
  int v137; // r8d
  _OWORD *v138; // rcx
  __int64 v139; // rdx
  int v140; // eax
  unsigned __int64 v141; // r8
  int v142; // r13d
  _KSHARED_READY_QUEUE *v143; // rbx
  _KSHARED_READY_QUEUE **v144; // rcx
  __int64 v145; // rdx
  char v146; // r12
  char v147; // si
  unsigned int v148; // ebx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v150; // al
  _QWORD *v151; // r10
  __int64 v152; // rcx
  unsigned __int64 v153; // r9
  _QWORD **v154; // r8
  int v155; // edx
  _KPRCB *v156; // r12
  __int64 v157; // rdx
  char v158; // r13
  struct _KPRCB *v159; // rbx
  _KSHARED_READY_QUEUE *v160; // r9
  _QWORD *v161; // rcx
  _QWORD *v162; // rax
  __int64 v163; // rdx
  __int64 v164; // rcx
  __int64 v165; // r9
  unsigned int kk; // edx
  unsigned int v167; // r10d
  unsigned int v168; // r11d
  _KPRCB *v169; // r13
  char *v170; // r9
  __int64 v171; // rcx
  unsigned __int64 v172; // rax
  __int64 v173; // rbx
  char v174; // al
  int v175; // r11d
  __int64 v176; // rax
  __int64 v177; // rdx
  _QWORD *v178; // rcx
  _QWORD *v179; // rax
  unsigned int v180; // ecx
  unsigned int v181; // eax
  volatile signed __int64 **v182; // rsi
  __int64 v183; // rax
  __int64 v184; // rdx
  char v185; // al
  __int64 v186; // rdx
  char v187; // cl
  unsigned int j; // r13d
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v189; // rcx
  __int64 v190; // rdx
  __int64 v191; // r11
  char v192; // cl
  int v193; // eax
  char v194; // cl
  bool v195; // al
  char *v196; // r8
  unsigned int i; // edx
  char *v198; // r10
  unsigned __int8 *v199; // rcx
  __int64 v200; // rdx
  __int64 v201; // rcx
  char v202; // cl
  int v203; // eax
  unsigned int v204; // ebx
  _KPRCB *v205; // r11
  char *v206; // r9
  __int64 v207; // rcx
  unsigned __int64 v208; // rax
  char v209; // cl
  int v210; // eax
  __int64 v211; // r11
  __int64 SmtIsolationThread; // r13
  char v213; // al
  char v214; // al
  char v215; // cl
  char v216; // al
  __int64 v217; // r11
  unsigned int ii; // ebx
  unsigned int jj; // ebx
  char *v220; // r12
  __int64 v221; // rcx
  __int64 v222; // rcx
  __int64 v223; // rcx
  __int64 v224; // rcx
  __int64 v225; // rcx
  __int64 v226; // rdx
  __int64 v227; // r11
  char v228; // al
  char v229; // cl
  char v230; // cl
  char v231; // al
  unsigned int v232; // ebx
  char v233; // r11
  _KPRCB *v234; // rsi
  char *v235; // r9
  __int64 v236; // rcx
  unsigned __int64 v237; // rax
  char v238; // cl
  bool v239; // al
  __int64 v240; // r13
  char v241; // al
  char v242; // al
  char v243; // cl
  char v244; // al
  __int64 v245; // rdx
  __int64 v246; // rcx
  __int64 v247; // rcx
  __int64 v248; // rcx
  __int64 v249; // r8
  ULONG_PTR v250; // r10
  char v252; // [rsp+31h] [rbp-CFh]
  int v254; // [rsp+40h] [rbp-C0h]
  unsigned int v255; // [rsp+40h] [rbp-C0h]
  struct _KSHARED_READY_QUEUE *v256; // [rsp+40h] [rbp-C0h]
  __int64 v257; // [rsp+48h] [rbp-B8h]
  struct _KPRCB *v258; // [rsp+48h] [rbp-B8h]
  __int64 v259; // [rsp+48h] [rbp-B8h]
  struct _KPRCB *v260; // [rsp+58h] [rbp-A8h]
  struct _KPRCB *v261; // [rsp+58h] [rbp-A8h]
  struct _KPRCB **v263; // [rsp+68h] [rbp-98h]
  __int64 v264; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v265; // [rsp+78h] [rbp-88h] BYREF
  int v266; // [rsp+80h] [rbp-80h]
  int v267; // [rsp+84h] [rbp-7Ch]
  int v268; // [rsp+88h] [rbp-78h]
  int v269; // [rsp+8Ch] [rbp-74h]
  _QWORD *v270; // [rsp+90h] [rbp-70h]
  unsigned __int64 v271; // [rsp+98h] [rbp-68h] BYREF
  __int128 v272; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v273; // [rsp+B0h] [rbp-50h]
  __int64 v274; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v275; // [rsp+C0h] [rbp-40h]
  __int128 v276; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v277; // [rsp+D8h] [rbp-28h]
  unsigned int v278; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v279; // [rsp+E4h] [rbp-1Ch]
  unsigned __int8 v280; // [rsp+E8h] [rbp-18h]
  unsigned __int8 v281; // [rsp+E9h] [rbp-17h]
  unsigned __int8 v282; // [rsp+EAh] [rbp-16h]
  char v283; // [rsp+EBh] [rbp-15h]
  char v284; // [rsp+ECh] [rbp-14h]
  char v285; // [rsp+EDh] [rbp-13h]
  __int64 v286; // [rsp+F0h] [rbp-10h]
  __int64 v287; // [rsp+F8h] [rbp-8h]
  _QWORD *v288; // [rsp+100h] [rbp+0h]
  _QWORD *v289; // [rsp+108h] [rbp+8h]
  _DWORD v290[11]; // [rsp+110h] [rbp+10h] BYREF
  _DWORD v291[37]; // [rsp+13Ch] [rbp+3Ch] BYREF

  v7 = a4;
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v9 = a1;
  v10 = *a4 & 0xFFFFFFFFFFFFFFFEuLL;
  v275 = a6;
  v270 = a7;
  v265 = a4;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  v11 = 0;
  v12 = *v7 & 0xFFFFFFFFFFFFFFFEuLL;
  v13 = *v7 & 1LL;
  v271 = v12;
  v264 = (unsigned int)v13;
  if ( (_DWORD)v13 )
  {
    v14 = (struct _KPRCB **)(*(_QWORD *)(v12 + 36440) + 8LL);
    v263 = v14;
    v15 = **(unsigned __int8 **)(v12 + 36440);
    v254 = v15;
    v16 = 0;
    if ( !**(_BYTE **)(v12 + 36440) )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v14 = (struct _KPRCB **)&v271;
    v15 = 1;
    v263 = (struct _KPRCB **)&v271;
    v16 = 0;
    v254 = 1;
  }
  v17 = &StaticRescheduleContext->ProcessorEntries[0].32;
  v18 = v15;
  v257 = v15;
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
    SharedReadyQueue = v19->SharedReadyQueue;
    if ( SharedReadyQueue )
    {
      if ( (v19->IdleState & 0x10) == 0
        || ((unsigned __int8)KeIsForceParkingEnabled(SharedReadyQueue, v19->SchedulerSubNode)
         && (v19->IdleState & 0x20) != 0
          ? (v75 = ~*(_QWORD *)(v73 + 104))
          : (v75 = *(_QWORD *)(v73 + 80)),
            (v75 & *(_QWORD *)(v74 + 712)) == 0) )
      {
        *(_QWORD *)&v17[-12].0 = v19->SharedReadyQueue;
      }
    }
    NextThread = (__int64)v19->NextThread;
    *(_QWORD *)&v17[-8].0 = NextThread;
    if ( !NextThread )
    {
      NextThread = (__int64)v19->CurrentThread;
      *(_QWORD *)&v17[-8].0 = NextThread;
    }
    if ( v19->NextThread == (_KTHREAD *)NextThread )
    {
      v17->AllCompareThreadStateFlags |= 4u;
    }
    else
    {
      AllCompareThreadStateFlags = v17->AllCompareThreadStateFlags;
      if ( v19 == KeGetCurrentPrcb() )
      {
        v23 = AllCompareThreadStateFlags | 4;
      }
      else
      {
        v23 = AllCompareThreadStateFlags & 0xFB;
      }
      v17->AllCompareThreadStateFlags = v23;
    }
    v24 = 0;
    v252 = 0;
    if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0 )
    {
      if ( NextThread != a2 )
      {
        if ( _interlockedbittestandset64((volatile signed __int32 *)(NextThread + 64), 0LL) )
        {
          goto LABEL_12;
        }
        v24 = 1;
        v252 = 1;
      }
      v248 = NextThread;
      v261 = (struct _KPRCB *)NextThread;
      if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0 )
      {
        if ( KiIsThreadStateControlledByProcessor(NextThread, (__int64)v19) )
        {
          KiUpdateVPBackingThreadPriority(v250, (__int64)v19, v249, 1);
          v14 = v263;
          v24 = v252;
        }
        v248 = (__int64)v261;
        v18 = v257;
      }
      if ( v24 )
      {
        *(_QWORD *)(v248 + 64) = 0LL;
      }
    }
LABEL_12:
    v25 = ((v19->IdleState & 1) == 0) | v17->AllCompareThreadStateFlags & 0xFE;
    v17->AllCompareThreadStateFlags = v25;
    v26 = v25 ^ (v25 ^ (v19->PriorityState->AllFields >> 6)) & 2;
    v17->AllCompareThreadStateFlags = v26;
    if ( ((v26 >> 1) & 1) > v16 )
    {
      v16 = (v26 >> 1) & 1;
    }
    ++v14;
    v17 += 20;
    v263 = v14;
    v257 = --v18;
  }
  while ( v18 );
  v12 = v271;
  v9 = a1;
  LODWORD(v13) = v264;
  v15 = v254;
  v7 = v265;
LABEL_16:
  StaticRescheduleContext->MaximumThreadIsolationWidth = v16;
  StaticRescheduleContext->IsolationWidth = v13;
  StaticRescheduleContext->ProcessorCount = v15;
  if ( (_DWORD)v13 )
  {
    v27 = *(_BYTE *)(*(_QWORD *)(v12 + 36440) + 1LL);
  }
  else
  {
    v27 = 0;
  }
  StaticRescheduleContext->ScanStart = v27;
  if ( v16 )
  {
    v196 = 0LL;
    for ( i = 0; i < v15; ++i )
    {
      v198 = (char *)StaticRescheduleContext + 40 * i;
      if ( *((_QWORD *)v198 + 4) != *(_QWORD *)(*((_QWORD *)v198 + 2) + 36480LL) )
      {
        v196 = v198 + 16;
        break;
      }
    }
    if ( v15 )
    {
      v199 = (unsigned __int8 *)&StaticRescheduleContext->ProcessorEntries[0].32;
      v200 = v15;
      do
      {
        if ( v199 - 32 != (unsigned __int8 *)v196 )
        {
          *((_QWORD *)v199 - 2) = *((_QWORD *)v196 + 2);
          *v199 = v196[32] | 0x20;
        }
        v199 += 40;
        --v200;
      }
      while ( v200 );
    }
  }
  v28 = *((_DWORD *)v7 + 3);
  v29 = 0;
  v30 = 0LL;
  while ( v29 < StaticRescheduleContext->ProcessorCount )
  {
    if ( StaticRescheduleContext->ProcessorEntries[v29].Prcb == (_KPRCB *)v10 )
    {
      v30 = (__int64)&StaticRescheduleContext->ProcessorEntries[v29];
      break;
    }
    ++v29;
  }
  v31 = 0LL;
  v32 = v28 != 0;
  v264 = 0LL;
  if ( KiGroupSchedulingEnabled )
  {
    result = KiEvaluateGroupSchedulingPreemption((__int64 *)v30, a2, v32, &v264);
    v31 = v264;
  }
  else
  {
    v70 = *(_BYTE *)(v30 + 32);
    v71 = *(_QWORD *)(v30 + 16);
    if ( (v70 & 1) != 0 )
    {
      result = 1;
    }
    else
    {
      v72 = *(_BYTE *)(a2 + 195);
      result = v72 > *(char *)(v71 + 195)
            || v72 == *(_BYTE *)(v71 + 195) && ((v70 & 0x18) != 0 || (v32 & 1) != 0)
            || (v70 & 0x10) != 0 && v72;
    }
  }
  if ( v270 )
  {
    *v270 = v31;
  }
  if ( result )
  {
    v34 = a2;
    v35 = (*(_DWORD *)(a2 + 120) >> 1) & 1;
    if ( v35 < ((*(unsigned __int8 *)(v30 + 32) >> 1) & 1u) )
    {
      v35 = (*(unsigned __int8 *)(v30 + 32) >> 1) & 1;
    }
    if ( v35 == 1 )
    {
      for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
      {
        v189 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * j + 8 * j);
        if ( v189 != (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)v30 )
        {
          result = KiDoesThreadDominateRescheduleContextEntry(v189, (struct _KTHREAD *)a2, v32, 0LL);
          if ( !result )
          {
            return result;
          }
        }
      }
      v34 = a2;
    }
    v36 = 0LL;
    for ( k = 0; k < StaticRescheduleContext->ProcessorCount; ++k )
    {
      if ( StaticRescheduleContext->ProcessorEntries[k].Prcb == (_KPRCB *)v10 )
      {
        v36 = (__int64)&StaticRescheduleContext->ProcessorEntries[k];
        break;
      }
    }
    v38 = (*(_DWORD *)(v34 + 120) >> 1) & 1;
    v255 = v38;
    if ( v38 < ((*(unsigned __int8 *)(v36 + 32) >> 1) & 1u) )
    {
      v39 = 0;
      if ( StaticRescheduleContext->ProcessorCount )
      {
        v40 = a3;
        v41 = a2;
        do
        {
          Prcb = StaticRescheduleContext->ProcessorEntries[v39].Prcb;
          v43 = (char *)StaticRescheduleContext + 40 * v39;
          v44 = *((_QWORD *)v43 + 5);
          v45 = v44 - 1;
          if ( Prcb == (_KPRCB *)v10 )
          {
            if ( v45 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v44) )
            {
              if ( (v43[49] & 1) != 0 )
              {
                *(_DWORD *)(v221 + 116) |= 2u;
              }
              *(_BYTE *)(v221 + 565) = 1;
              KiInsertDeferredReadyList(a5, v221);
            }
            v194 = v43[48] & 0xFE;
            *((_QWORD *)v43 + 4) = v41;
            v43[48] = v194;
            v195 = (*(_DWORD *)(v41 + 120) & 2) != 0;
            *((_QWORD *)v43 + 5) = v41;
            v43[48] = (v194 & 0xFD ^ (2 * v195)) & 0xC3 | 4;
            v43[49] ^= (v40 ^ v43[49]) & 1;
            if ( !KiIsPrcbThread(v41) )
            {
              *(_DWORD *)(v41 + 536) = Prcb->Number;
            }
          }
          else
          {
            IdleThread = (__int64)Prcb->IdleThread;
            if ( v45 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v44) )
            {
              if ( (v43[49] & 1) != 0 )
              {
                *(_DWORD *)(v201 + 116) |= 2u;
              }
              *(_BYTE *)(v201 + 565) = 1;
              KiInsertDeferredReadyList(a5, v201);
            }
            v47 = v43[48] | 1;
            *((_QWORD *)v43 + 4) = IdleThread;
            v43[48] = v47;
            v43[48] = (v47 & 0xFD ^ (2 * ((*(_DWORD *)(IdleThread + 120) & 2) != 0))) & 0xC3 | 4;
            v43[49] &= ~1u;
            *((_QWORD *)v43 + 5) = IdleThread;
            if ( !KiIsPrcbThread(IdleThread) )
            {
              *(_DWORD *)(IdleThread + 536) = Prcb->Number;
            }
          }
          ++v39;
        }
        while ( v39 < StaticRescheduleContext->ProcessorCount );
        v9 = a1;
        v38 = v255;
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = v38;
      v48 = 0LL;
      for ( m = 0; ; ++m )
      {
        v50 = 0LL;
        if ( !StaticRescheduleContext->ProcessorCount )
        {
          break;
        }
        p_SharedReadyQueue = (volatile __int64 **)&StaticRescheduleContext->ProcessorEntries[0].SharedReadyQueue;
        ProcessorCount = StaticRescheduleContext->ProcessorCount;
        do
        {
          if ( *p_SharedReadyQueue > v48 && (!v50 || *p_SharedReadyQueue < v50) )
          {
            v50 = *p_SharedReadyQueue;
          }
          p_SharedReadyQueue += 5;
          --ProcessorCount;
        }
        while ( ProcessorCount );
        if ( !v50 )
        {
          break;
        }
        v53 = &StaticRescheduleContext->SharedReadyLockQueues[m];
        v53->Queue.Lock = (unsigned __int64 *volatile)v50;
        v53->Queue.Next = 0LL;
        v54 = (_QWORD *)_InterlockedExchange64(v50, (__int64)v53);
        if ( v54 )
        {
          KxWaitForLockOwnerShip((__int64)v53, v54);
        }
        v48 = v50;
      }
LABEL_118:
      memset_0(&v278, 0, 0xF0uLL);
      KiStartReadyQueueEnumeratorForRescheduleContext((__int64)&v278, &StaticRescheduleContext->ProcessorCount);
LABEL_119:
      while ( 2 )
      {
        if ( v285 == 4 )
        {
          goto LABEL_224;
        }
        if ( v285 )
        {
          goto LABEL_158;
        }
        v76 = v281;
        v77 = 1;
        v78 = v278;
LABEL_122:
        if ( v77 != 2 )
        {
          if ( v77 == 1 )
          {
            v79 = 0;
            v279 = 0;
            if ( v78 )
            {
              v130 = v291;
              v131 = v78;
              do
              {
                v132 = *((_DWORD *)v130 - 1) | v79;
                v130 += 3;
                v279 = v132;
                v79 = *((_DWORD *)v130 - 12) | v132;
                v279 = v79;
                --v131;
              }
              while ( v131 );
            }
            v80 = v79 & 0xFFFFFFFE;
            v279 = v80;
            if ( v80 )
            {
              _BitScanReverse((unsigned int *)&v81, v80);
              v282 = v76;
              v280 = v81;
              v268 = v81;
              while ( ((v291[12 * v76] | v290[12 * v76 + 10]) & (1 << v81)) == 0 )
              {
                v282 = ++v76;
                if ( v76 >= v78 )
                {
                  v76 = 0;
                  v282 = 0;
                }
              }
              v82 = 0;
              v83 = &v290[12 * v76];
              v84 = *(_QWORD *)v83;
              v85 = *((_QWORD *)v83 + 1);
              v283 = 0;
              v86 = v83[10];
              if ( _bittest(&v86, (unsigned __int8)v81) )
              {
                v82 = 1;
                v283 = 1;
              }
              v87 = v83[11];
              if ( _bittest(&v87, (unsigned __int8)v81) )
              {
                v82 |= 2u;
                v283 = v82;
              }
              if ( ((unsigned __int8)(v82 - 1) & v82) != 0 )
              {
                LOBYTE(v88) = !_bittest((const signed __int32 *)(v84 + 33756), (unsigned __int8)v81);
              }
              else
              {
                _BitScanForward((unsigned int *)&v88, v82);
                v269 = v88;
              }
              v284 = v88;
              if ( (_BYTE)v88 )
              {
                if ( (unsigned __int8)v88 == 1 )
                {
                  v89 = (_QWORD *)(v85 + 16 * ((unsigned __int8)v81 + 4LL));
                  goto LABEL_139;
                }
              }
              else
              {
                v89 = (_QWORD *)(v84 + 16 * ((unsigned __int8)v81 + 2116LL));
LABEL_139:
                v288 = v89;
              }
              v289 = v288;
LABEL_157:
              v285 = v77;
              if ( v77 != 4 )
              {
LABEL_158:
                while ( 1 )
                {
                  v99 = (_QWORD *)*v289;
                  v289 = v99;
                  if ( v99 != v288 )
                  {
                    break;
                  }
                  if ( (int)KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v278) < 0 )
                  {
                    goto LABEL_224;
                  }
                }
                v100 = (__int64)(v99 - 27);
                v101 = *(struct _KPRCB **)&v290[12 * v282];
                v260 = v101;
                if ( v285 == 2 )
                {
                  v103 = v286;
                  v102 = 0LL;
                  v256 = 0LL;
                }
                else
                {
                  if ( v284 == 1 )
                  {
                    v102 = *(struct _KSHARED_READY_QUEUE **)&v290[12 * v282 + 2];
                  }
                  else
                  {
                    v102 = 0LL;
                  }
                  v256 = v102;
                  v103 = 0LL;
                }
                if ( *(_QWORD *)(v100 + 568) != KiCpuSetSequence && (*(_DWORD *)(v100 + 116) & 8) == 0 )
                {
                  KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)&v278, v100);
                  KiEnterDeferredReadyState(v100);
                  *(_QWORD *)(v100 + 216) = *a5;
                  *a5 = v100 + 216;
                  continue;
                }
                if ( !v103 )
                {
                  v133 = *(_QWORD *)(v100 + 104);
                  if ( v133 )
                  {
                    v134 = v133 + v101->ScbOffset;
                    if ( v134 )
                    {
                      if ( *(char *)(v100 + 195) < 16
                        && (*(_DWORD *)(v100 + 120) & 0x200) == 0
                        && !*(_DWORD *)(v100 + 484)
                        && *(_BYTE *)(v100 + 390) != 1 )
                      {
                        v135 = v133 + v101->ScbOffset;
                        v136 = (struct _KSCB *)v135;
                        do
                        {
                          if ( (*(_BYTE *)(v135 + 112) & 2) != 0 )
                          {
                            goto LABEL_218;
                          }
                          v135 = *(_QWORD *)(v135 + 416);
                        }
                        while ( v135 );
                        do
                        {
                          v137 = *(_DWORD *)(v134 + 124);
                          if ( v137 )
                          {
                            break;
                          }
                          v134 = *(_QWORD *)(v134 + 416);
                        }
                        while ( v134 );
                        if ( v137 )
                        {
LABEL_218:
                          KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)&v278, v100);
                          *(_DWORD *)(v100 + 536) = v101->Number;
                          KiAddThreadToScbQueue(v101, v136, v100, 0);
                          if ( (WORD2(xmmword_140FC7B50) & 0x800) != 0 )
                          {
                            EtwTraceReadyQueueInsertion(v100, v101->Number, 2, 0LL);
                          }
                          continue;
                        }
                      }
                    }
                  }
                }
                MaximumThreadIsolationWidth = (*(_DWORD *)(v100 + 120) >> 1) & 1;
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
                    v106 = StaticRescheduleContext->ProcessorEntries[n].Prcb;
                    v107 = (char *)StaticRescheduleContext + 40 * n;
                    v258 = v106;
                    if ( KiForceParkingConfiguration && (v106->IdleState & 0x20) != 0 )
                    {
                      if ( !KiIsThreadExemptFromForcePark(v100) )
                      {
                        goto LABEL_182;
                      }
                      v106 = v258;
                    }
                    if ( !v102 && v106 == v101 )
                    {
                      goto LABEL_180;
                    }
                    v108 = (struct _KSHARED_READY_QUEUE *)*((_QWORD *)v107 + 3);
                    if ( v108 && v108 == v102 )
                    {
                      SchedulerSubNode = v106->SchedulerSubNode;
                      v110 = KiComputeThreadQos(v100);
                      v111 = *(_DWORD *)(v100 + 80);
                      v112 = 0;
                      if ( v111 <= *(_DWORD *)(v100 + 84) )
                      {
                        v111 = *(_DWORD *)(v100 + 84);
                      }
                      LOBYTE(v112) = v111 >= KiDynamicHeteroCpuPolicyExpectedCycles;
                      v113 = SchedulerSubNode->WorkloadClasses * (v112 + 2 * v110);
                      HeteroSets = SchedulerSubNode->HeteroSets;
                      AvailableMask = HeteroSets[(unsigned int)*(unsigned __int8 *)(v100 + 517) + v113].AvailableMask;
                      IdealMask = HeteroSets[(unsigned int)*(unsigned __int8 *)(v100 + 517) + v113].IdealMask;
                      v117 = AvailableMask & HeteroSets[(unsigned int)*(unsigned __int8 *)(v100 + 517) + v113].PreferredMask;
                      *(_QWORD *)&v272 = v117 & IdealMask;
                      NonParkedSet = SchedulerSubNode->NonParkedSet;
                      *((_QWORD *)&v272 + 1) = v117;
                      v273 = AvailableMask;
                      v276 = v272;
                      v277 = AvailableMask;
                      if ( ((AvailableMask & v258->GroupSetMember) != 0
                         || (NonParkedSet & v256->Affinity & AvailableMask) == 0)
                        && (v258 == v260
                         || (v176 = *(_QWORD *)(v100 + 104)) == 0
                         || !KiIsThreadConstrainedBySchedulingGroup(v100, v176 + v258->ScbOffset)
                         || !KiCheckForMaxOverQuotaScb(v177)
                         || KiShouldPreemptionBeDeferred(v100)) )
                      {
LABEL_180:
                        v274 = 0LL;
                        if ( KiGroupSchedulingEnabled )
                        {
                          if ( KiEvaluateGroupSchedulingPreemption((__int64 *)v107 + 2, v100, 0, &v274) )
                          {
                            goto LABEL_247;
                          }
                        }
                        else
                        {
                          v185 = v107[48];
                          v186 = *((_QWORD *)v107 + 4);
                          if ( (v185 & 1) != 0
                            || (v187 = *(_BYTE *)(v100 + 195), v187 > *(char *)(v186 + 195))
                            || v187 == *(_BYTE *)(v186 + 195) && (v185 & 0x18) != 0
                            || (v185 & 0x10) != 0 && v187 )
                          {
LABEL_247:
                            v156 = (_KPRCB *)*((_QWORD *)v107 + 2);
                            goto LABEL_248;
                          }
                        }
                      }
                    }
LABEL_182:
                    v102 = v256;
                    v101 = v260;
                  }
                }
                for ( ii = 0; ii < StaticRescheduleContext->ProcessorCount; ++ii )
                {
                  if ( !KiDoesThreadDominateRescheduleContextEntry(
                          (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                                + 32 * ii
                                                                + 8 * ii),
                          (struct _KTHREAD *)v100,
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
                  v220 = (char *)StaticRescheduleContext + 40 * jj;
                  if ( KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry(
                         (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)(v220 + 16),
                         v100,
                         v260,
                         v256) )
                  {
                    break;
                  }
                }
                v156 = (_KPRCB *)*((_QWORD *)v220 + 2);
LABEL_248:
                if ( !v156 )
                {
                  continue;
                }
                v157 = v100 + 216;
                v158 = v280;
                v159 = *(struct _KPRCB **)&v290[12 * v282];
                if ( v285 == 2 )
                {
                  v259 = v286;
                  if ( *(_QWORD **)v157 == v288 && *(_QWORD **)(v100 + 224) == v288 )
                  {
                    KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v278);
                  }
                  else
                  {
                    v289 = (_QWORD *)v289[1];
                  }
                  KiRemoveThreadFromScbQueue(v159, v259, v100, v158);
                }
                else
                {
                  v289 = (_QWORD *)v289[1];
                  if ( v284 )
                  {
                    if ( v284 == 1 )
                    {
                      if ( ((unsigned __int8)(v283 - 1) & (unsigned __int8)v283) != 0 )
                      {
                        _bittestandset(&v159->AffinitizedSelectionMask, v280);
                      }
                      v160 = v159->SharedReadyQueue;
                      if ( (*(_DWORD *)(v100 + 120) & 0x400000) != 0 )
                      {
                        _InterlockedAnd(*(volatile signed __int32 **)(v100 + 968), 0xFFFBFFFF);
                        v158 = v280;
                      }
                      v161 = *(_QWORD **)v157;
                      v162 = *(_QWORD **)(v100 + 224);
                      if ( *(_QWORD *)(*(_QWORD *)v157 + 8LL) != v157 || *v162 != v157 )
                      {
                        goto LABEL_258;
                      }
                      *v162 = v161;
                      v161[1] = v162;
                      if ( v162 == v161 )
                      {
                        v160->ReadySummary ^= 1 << v158;
                      }
                      v65 = v160->ReadyThreadCount-- == 1;
                      if ( v65 )
                      {
                        _InterlockedAnd64(
                          (volatile signed __int64 *)&v160->SubNode->StealableSharedReadyQueues,
                          ~v160->Affinity);
                      }
                      v163 = v100;
                      v160->ReadyQueueExpectedRunTime -= *(unsigned int *)(v100 + 1784);
                      v164 = (__int64)v160;
                      goto LABEL_262;
                    }
                  }
                  else
                  {
                    if ( ((unsigned __int8)(v283 - 1) & (unsigned __int8)v283) != 0 )
                    {
                      _bittestandreset(&v159->AffinitizedSelectionMask, v280);
                    }
                    if ( (*(_DWORD *)(v100 + 120) & 0x400000) != 0 )
                    {
                      _InterlockedAnd(*(volatile signed __int32 **)(v100 + 968), 0xFFFBFFFF);
                      v158 = v280;
                    }
                    v178 = *(_QWORD **)v157;
                    v179 = *(_QWORD **)(v100 + 224);
                    if ( *(_QWORD *)(*(_QWORD *)v157 + 8LL) != v157 || *v179 != v157 )
                    {
LABEL_258:
                      __fastfail(3u);
                    }
                    *v179 = v178;
                    v178[1] = v179;
                    if ( v179 == v178 )
                    {
                      v159->ReadySummary ^= 1 << v158;
                    }
                    v65 = v159->ReadyThreadCount-- == 1;
                    if ( v65 && !v159->ScbQueue.Root )
                    {
                      _InterlockedAnd64(
                        (volatile signed __int64 *)&v159->SchedulerSubNode->StealableLocalReadyQueues,
                        ~v159->GroupSetMember);
                    }
                    v159->ReadyQueueExpectedRunTime -= *(unsigned int *)(v100 + 1784);
                    v164 = (__int64)v159->SharedReadyQueue;
                    v163 = v100;
LABEL_262:
                    KiUpdateSoftParkElectionStatisticsOnRemoval(v164, v163, 0);
                  }
                }
                v165 = 0LL;
                for ( kk = 0; kk < StaticRescheduleContext->ProcessorCount; ++kk )
                {
                  if ( StaticRescheduleContext->ProcessorEntries[kk].Prcb == v156 )
                  {
                    v165 = (__int64)&StaticRescheduleContext->ProcessorEntries[kk];
                    break;
                  }
                }
                v167 = (*(_DWORD *)(v100 + 120) >> 1) & 1;
                if ( v167 >= ((*(unsigned __int8 *)(v165 + 32) >> 1) & 1u) )
                {
                  if ( v167 )
                  {
                    v204 = 0;
                    if ( StaticRescheduleContext->ProcessorCount )
                    {
                      do
                      {
                        v205 = StaticRescheduleContext->ProcessorEntries[v204].Prcb;
                        v206 = (char *)StaticRescheduleContext + 40 * v204;
                        v207 = *((_QWORD *)v206 + 5);
                        v208 = v207 - 1;
                        if ( v205 == v156 )
                        {
                          if ( v208 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v207) )
                          {
                            if ( (v206[49] & 1) != 0 )
                            {
                              *(_DWORD *)(v224 + 116) |= 2u;
                            }
                            *(_BYTE *)(v224 + 565) = 1;
                            KiInsertDeferredReadyList(a5, v224);
                          }
                          v209 = v206[48] & 0xFE;
                          *((_QWORD *)v206 + 4) = v100;
                          v206[48] = v209;
                          v210 = *(_DWORD *)(v100 + 120);
                          v206[49] &= ~1u;
                          *((_QWORD *)v206 + 5) = v100;
                          v206[48] = (v209 & 0xFD ^ (2 * ((v210 & 2) != 0))) & 0xC3 | 4;
                          if ( !KiIsPrcbThread(v100) )
                          {
                            *(_DWORD *)(v100 + 536) = *(_DWORD *)(v211 + 36);
                          }
                        }
                        else
                        {
                          SmtIsolationThread = (__int64)v205->SmtIsolationThread;
                          if ( v208 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v207) )
                          {
                            if ( (v206[49] & 1) != 0 )
                            {
                              *(_DWORD *)(v225 + 116) |= 2u;
                            }
                            *(_BYTE *)(v225 + 565) = 1;
                            KiInsertDeferredReadyList(a5, v225);
                          }
                          v213 = v206[48] & 0xFE;
                          *((_QWORD *)v206 + 4) = v100;
                          v206[48] = v213;
                          v214 = (v213 & 0xFD ^ (2 * ((*(_DWORD *)(v100 + 120) & 2) != 0))) & 0xE3 | 4;
                          v215 = v214 | 0x20;
                          v216 = v214 & 0xDF;
                          if ( v100 == SmtIsolationThread )
                          {
                            v215 = v216;
                          }
                          v206[48] = v215;
                          v206[49] &= ~1u;
                          *((_QWORD *)v206 + 5) = SmtIsolationThread;
                          if ( !KiIsPrcbThread(SmtIsolationThread) )
                          {
                            *(_DWORD *)(SmtIsolationThread + 536) = *(_DWORD *)(v217 + 36);
                          }
                        }
                        ++v204;
                      }
                      while ( v204 < StaticRescheduleContext->ProcessorCount );
LABEL_275:
                      v9 = a1;
                    }
                  }
                  else
                  {
                    v190 = *(_QWORD *)(v165 + 24);
                    v191 = *(_QWORD *)v165;
                    if ( (unsigned __int64)(v190 - 1) <= 0xFFFFFFFFFFFFFFFCuLL
                      && *(_UNKNOWN **)(v190 + 544) != &KiInitialProcess )
                    {
                      if ( (*(_BYTE *)(v165 + 33) & 1) != 0 )
                      {
                        *(_DWORD *)(v190 + 116) |= 2u;
                      }
                      *(_BYTE *)(v190 + 565) = 1;
                      KiInsertDeferredReadyList(a5, v190);
                    }
                    v192 = *(_BYTE *)(v165 + 32) & 0xFE;
                    *(_QWORD *)(v165 + 16) = v100;
                    *(_BYTE *)(v165 + 32) = v192;
                    v193 = *(_DWORD *)(v100 + 120);
                    *(_BYTE *)(v165 + 33) &= ~1u;
                    *(_QWORD *)(v165 + 24) = v100;
                    *(_BYTE *)(v165 + 32) = (v192 & 0xFD ^ (2 * ((v193 & 2) != 0))) & 0xC3 | 4;
                    if ( *(_UNKNOWN **)(v100 + 544) != &KiInitialProcess )
                    {
                      *(_DWORD *)(v100 + 536) = *(_DWORD *)(v191 + 36);
                    }
                  }
                }
                else
                {
                  v168 = 0;
                  if ( StaticRescheduleContext->ProcessorCount )
                  {
                    do
                    {
                      v169 = StaticRescheduleContext->ProcessorEntries[v168].Prcb;
                      v170 = (char *)StaticRescheduleContext + 40 * v168;
                      v171 = *((_QWORD *)v170 + 5);
                      v172 = v171 - 1;
                      if ( v169 == v156 )
                      {
                        if ( v172 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v171) )
                        {
                          if ( (v170[49] & 1) != 0 )
                          {
                            *(_DWORD *)(v223 + 116) |= 2u;
                          }
                          *(_BYTE *)(v223 + 565) = 1;
                          KiInsertDeferredReadyList(a5, v223);
                        }
                        v202 = v170[48] & 0xFE;
                        *((_QWORD *)v170 + 4) = v100;
                        v170[48] = v202;
                        v203 = *(_DWORD *)(v100 + 120);
                        v170[49] &= ~1u;
                        *((_QWORD *)v170 + 5) = v100;
                        v170[48] = (v202 & 0xFD ^ (2 * ((v203 & 2) != 0))) & 0xC3 | 4;
                        if ( !KiIsPrcbThread(v100) )
                        {
                          *(_DWORD *)(v100 + 536) = v169->Number;
                        }
                      }
                      else
                      {
                        v173 = (__int64)v169->IdleThread;
                        if ( v172 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v171) )
                        {
                          if ( (v170[49] & 1) != 0 )
                          {
                            *(_DWORD *)(v222 + 116) |= 2u;
                          }
                          *(_BYTE *)(v222 + 565) = 1;
                          KiInsertDeferredReadyList(a5, v222);
                        }
                        v174 = v170[48] | 1;
                        *((_QWORD *)v170 + 4) = v173;
                        v170[48] = v174;
                        v170[48] = (v174 & 0xFD ^ (2 * ((*(_DWORD *)(v173 + 120) & 2) != 0))) & 0xC3 | 4;
                        v170[49] &= ~1u;
                        *((_QWORD *)v170 + 5) = v173;
                        if ( !KiIsPrcbThread(v173) )
                        {
                          *(_DWORD *)(v173 + 536) = v169->Number;
                        }
                      }
                      v168 = v175 + 1;
                    }
                    while ( v168 < StaticRescheduleContext->ProcessorCount );
                    goto LABEL_275;
                  }
                }
                StaticRescheduleContext->MaximumThreadIsolationWidth = v167;
                goto LABEL_118;
              }
LABEL_224:
              v141 = 0LL;
              v142 = 0;
              while ( 2 )
              {
                v143 = 0LL;
                if ( !StaticRescheduleContext->ProcessorCount )
                {
                  goto LABEL_233;
                }
                v144 = &StaticRescheduleContext->ProcessorEntries[0].SharedReadyQueue;
                v145 = StaticRescheduleContext->ProcessorCount;
                do
                {
                  if ( (unsigned __int64)*v144 > v141 && (!v143 || *v144 < v143) )
                  {
                    v143 = *v144;
                  }
                  v144 += 5;
                  --v145;
                }
                while ( v145 );
                if ( !v143 )
                {
                  goto LABEL_233;
                }
                v182 = (volatile signed __int64 **)&StaticRescheduleContext->SharedReadyLockQueues[v142];
                _m_prefetchw(v182);
                v183 = (__int64)*v182;
                if ( *v182 )
                {
LABEL_328:
                  *v182 = 0LL;
                  v184 = (__int64)v182[1];
                  if ( (((unsigned __int8)v184 ^ (unsigned __int8)_InterlockedExchange64(
                                                                    (volatile __int64 *)(v183 + 8),
                                                                    v184)) & 4) != 0 )
                  {
                    KeWakeAddressAll(v183 + 8);
                  }
                }
                else if ( v182 != (volatile signed __int64 **)_InterlockedCompareExchange64(
                                                                v182[1],
                                                                0LL,
                                                                (signed __int64)v182) )
                {
                  v183 = KxWaitForLockChainValid((__int64 *)&StaticRescheduleContext->SharedReadyLockQueues[v142]);
                  goto LABEL_328;
                }
                ++v142;
                v141 = (unsigned __int64)v143;
                continue;
              }
            }
            goto LABEL_156;
          }
          if ( v77 != 3 )
          {
            goto LABEL_156;
          }
          v119 = 0;
          v279 = 0;
          if ( v78 )
          {
            v138 = v291;
            v139 = v78;
            do
            {
              v140 = *((_DWORD *)v138 - 1) | v119;
              v138 += 3;
              v279 = v140;
              v119 = *((_DWORD *)v138 - 12) | v140;
              v279 = v119;
              --v139;
            }
            while ( v139 );
          }
          v120 = v119 & 1;
          v279 = v120;
          if ( !v120 )
          {
            goto LABEL_156;
          }
          _BitScanReverse((unsigned int *)&v121, v120);
          v282 = v76;
          v280 = v121;
          v266 = v121;
          while ( ((1 << v121) & (v291[12 * v76] | v290[12 * v76 + 10])) == 0 )
          {
            v282 = ++v76;
            if ( v76 >= v78 )
            {
              v76 = 0;
              v282 = 0;
            }
          }
          v122 = 0;
          v123 = &v290[12 * v76];
          v124 = *(_QWORD *)v123;
          v125 = *((_QWORD *)v123 + 1);
          v283 = 0;
          v126 = v123[10];
          if ( _bittest(&v126, (unsigned __int8)v121) )
          {
            v122 = 1;
            v283 = 1;
          }
          v127 = v123[11];
          if ( _bittest(&v127, (unsigned __int8)v121) )
          {
            v122 |= 2u;
            v283 = v122;
          }
          if ( ((unsigned __int8)(v122 - 1) & v122) != 0 )
          {
            LOBYTE(v128) = !_bittest((const signed __int32 *)(v124 + 33756), (unsigned __int8)v121);
          }
          else
          {
            _BitScanForward((unsigned int *)&v128, v122);
            v267 = v128;
          }
          v284 = v128;
          if ( (_BYTE)v128 )
          {
            if ( (unsigned __int8)v128 == 1 )
            {
              v129 = (_QWORD *)(v125 + 16 * ((unsigned __int8)v121 + 4LL));
              goto LABEL_201;
            }
          }
          else
          {
            v129 = (_QWORD *)(v124 + 16 * ((unsigned __int8)v121 + 2116LL));
LABEL_201:
            v288 = v129;
          }
          v289 = v288;
          goto LABEL_157;
        }
        break;
      }
      v90 = 0;
      if ( !v78 )
      {
LABEL_150:
        v95 = 0;
        v96 = 0LL;
        v97 = v76;
        do
        {
          v98 = *(_QWORD *)&v290[12 * v97 + 4];
          if ( v98 && (!v96 || *(_DWORD *)(v96 + 124) < *(_DWORD *)(v98 + 124)) )
          {
            v95 = v97;
            v96 = *(_QWORD *)&v290[12 * v97 + 4];
          }
          if ( ++v97 >= v78 )
          {
            v97 = 0;
          }
        }
        while ( v97 != v76 );
        if ( v96 )
        {
          v180 = *(unsigned __int16 *)(v96 + 120);
          v282 = v95;
          v287 = v96;
          v286 = v96;
          v279 = v180;
          if ( *(_DWORD *)(v96 + 124) == v290[12 * v95 + 8] )
          {
            v180 &= v290[12 * v95 + 9];
            v279 = v180;
          }
          if ( !v180 )
          {
            if ( (int)KiAdvanceReadyQueueEnumeratorToNextScb((struct _KI_READY_QUEUE_ENUMERATOR *)&v278) < 0 )
            {
              v76 = v281;
              v78 = v278;
              goto LABEL_156;
            }
            v96 = v286;
            v180 = v279;
          }
          _BitScanReverse(&v181, v180);
          LODWORD(v270) = v181;
          v280 = v181;
          v288 = (_QWORD *)(v96 + 16 * ((unsigned __int8)v181 + 9LL));
          v289 = v288;
          goto LABEL_157;
        }
LABEL_156:
        if ( (unsigned __int8)++v77 < 4u )
        {
          goto LABEL_122;
        }
        goto LABEL_157;
      }
      while ( 2 )
      {
        v91 = v290[12 * v90 + 8];
        if ( v91 )
        {
          v92 = *(_QWORD *)(*(_QWORD *)&v290[12 * v90] + 33848LL);
          if ( (v92 & 1) != 0 )
          {
            if ( v92 != 1 )
            {
              v93 = v92 ^ ((*(_QWORD *)&v290[12 * v90] + 33840LL) | 1);
              goto LABEL_145;
            }
          }
          else
          {
            v93 = *(_QWORD *)(*(_QWORD *)&v290[12 * v90] + 33848LL);
LABEL_145:
            if ( v93 )
            {
              v94 = v93 - 88;
              if ( *(_DWORD *)(v94 + 124) <= v91 )
              {
LABEL_147:
                *(_QWORD *)&v290[12 * v90 + 4] = v94;
                v78 = v278;
                goto LABEL_148;
              }
            }
          }
          v94 = 0LL;
          goto LABEL_147;
        }
LABEL_148:
        if ( ++v90 >= v78 )
        {
          v76 = v281;
          goto LABEL_150;
        }
        continue;
      }
    }
    if ( v38 )
    {
      v232 = 0;
      if ( StaticRescheduleContext->ProcessorCount )
      {
        v233 = a3;
        do
        {
          v234 = StaticRescheduleContext->ProcessorEntries[v232].Prcb;
          v235 = (char *)StaticRescheduleContext + 40 * v232;
          v236 = *((_QWORD *)v235 + 5);
          v237 = v236 - 1;
          if ( v234 == (_KPRCB *)v10 )
          {
            if ( v237 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v236) )
            {
              if ( (v235[49] & 1) != 0 )
              {
                *(_DWORD *)(v246 + 116) |= 2u;
              }
              *(_BYTE *)(v246 + 565) = 1;
              KiInsertDeferredReadyList(a5, v246);
            }
            v238 = v235[48] & 0xFE;
            *((_QWORD *)v235 + 4) = v34;
            v235[48] = v238;
            v239 = (*(_DWORD *)(v34 + 120) & 2) != 0;
            *((_QWORD *)v235 + 5) = v34;
            v235[48] = (v238 & 0xFD ^ (2 * v239)) & 0xC3 | 4;
            v235[49] ^= (v235[49] ^ v233) & 1;
            if ( !KiIsPrcbThread(v34) )
            {
              *(_DWORD *)(v34 + 536) = v234->Number;
            }
          }
          else
          {
            v240 = (__int64)v234->SmtIsolationThread;
            if ( v237 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v236) )
            {
              if ( (v235[49] & 1) != 0 )
              {
                *(_DWORD *)(v247 + 116) |= 2u;
              }
              *(_BYTE *)(v247 + 565) = 1;
              KiInsertDeferredReadyList(a5, v247);
            }
            v241 = v235[48] & 0xFE;
            v235[48] = v241;
            *((_QWORD *)v235 + 4) = a2;
            v242 = (v241 & 0xFD ^ (2 * ((*(_DWORD *)(a2 + 120) & 2) != 0))) & 0xE3 | 4;
            v243 = v242 | 0x20;
            v244 = v242 & 0xDF;
            if ( a2 == v240 )
            {
              v243 = v244;
            }
            v235[48] = v243;
            v235[49] &= ~1u;
            *((_QWORD *)v235 + 5) = v240;
            if ( !KiIsPrcbThread(v240) )
            {
              *(_DWORD *)(v240 + 536) = v234->Number;
            }
            v34 = v245;
          }
          ++v232;
        }
        while ( v232 < StaticRescheduleContext->ProcessorCount );
        v9 = a1;
      }
    }
    else
    {
      v226 = *(_QWORD *)(v36 + 24);
      v227 = *(_QWORD *)v36;
      if ( (unsigned __int64)(v226 - 1) <= 0xFFFFFFFFFFFFFFFCuLL && *(_UNKNOWN **)(v226 + 544) != &KiInitialProcess )
      {
        if ( (*(_BYTE *)(v36 + 33) & 1) != 0 )
        {
          *(_DWORD *)(v226 + 116) |= 2u;
        }
        *(_BYTE *)(v226 + 565) = 1;
        KiInsertDeferredReadyList(a5, v226);
      }
      v228 = *(_BYTE *)(v36 + 32) & 0xFE;
      *(_QWORD *)(v36 + 16) = v34;
      *(_BYTE *)(v36 + 32) = v228;
      v229 = 2 * (*(_DWORD *)(v34 + 120) >> 1);
      *(_QWORD *)(v36 + 24) = v34;
      v230 = v228 ^ (v228 ^ v229) & 2;
      v231 = *(_BYTE *)(v36 + 33);
      *(_BYTE *)(v36 + 32) = v230 & 0xC3 | 4;
      *(_BYTE *)(v36 + 33) = v231 ^ (v231 ^ a3) & 1;
      if ( *(_UNKNOWN **)(v34 + 544) != &KiInitialProcess )
      {
        *(_DWORD *)(v34 + 536) = *(_DWORD *)(v227 + 36);
      }
    }
    StaticRescheduleContext->MaximumThreadIsolationWidth = v38;
LABEL_233:
    v146 = 0;
    v147 = 0;
    v148 = 0;
    if ( (WORD2(xmmword_140FC7B50) & 0x400) != 0 )
    {
      v147 = 2;
    }
    if ( StaticRescheduleContext->ProcessorCount )
    {
      do
      {
        v146 |= KiCommitRescheduleContextEntry(
                  (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                        + 32 * v148
                                                        + 8 * v148),
                  v9,
                  v147,
                  (struct _SINGLE_LIST_ENTRY *)a5);
        ++v148;
      }
      while ( v148 < StaticRescheduleContext->ProcessorCount );
      v11 = 0;
    }
    if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
    {
      CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
      v150 = CoreControlBlock->ScanStartIndex + 1;
      CoreControlBlock->ScanStartIndex = v150;
      if ( v150 >= CoreControlBlock->ProcessorCount )
      {
        CoreControlBlock->ScanStartIndex = 0;
      }
    }
    v151 = v265;
    v152 = *v265;
    v153 = *v265 & 0xFFFFFFFFFFFFFFFEuLL;
    v265 = (_QWORD *)v153;
    if ( (v152 & 1) == 0 )
    {
      v154 = &v265;
      v155 = 1;
      goto LABEL_243;
    }
    v154 = (_QWORD **)(*(_QWORD *)(v153 + 36440) + 8LL);
    v155 = **(unsigned __int8 **)(v153 + 36440);
    if ( **(_BYTE **)(v153 + 36440) )
    {
      do
      {
LABEL_243:
        _InterlockedAnd64(v154[--v155] + 6, 0LL);
      }
      while ( v155 );
    }
    v57 = a2;
    *v151 = 0LL;
    *(_QWORD *)(a2 + 64) = 0LL;
    if ( v146 && StaticRescheduleContext->ProcessorCount )
    {
      v58 = (__int64 *)v275;
      do
      {
        v59 = StaticRescheduleContext->ProcessorEntries[v11].___u6[0];
        v60 = (__int64)StaticRescheduleContext->ProcessorEntries[v11].Prcb;
        if ( (v59 & 0x10) != 0 )
        {
          TargetType = v9->DeferredDispatchInterrupts.TargetType;
          if ( TargetType )
          {
            goto LABEL_82;
          }
        }
        else
        {
          if ( (v59 & 8) == 0 || !*(_BYTE *)(v60 + 7) )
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
              if ( SingleTargetIndex == *(_DWORD *)(v60 + 36) )
              {
LABEL_84:
                v57 = a2;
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
            KeAddGroupAffinityEx(p_Count, *(unsigned __int8 *)(v60 + 208), *(_QWORD *)(v60 + 200));
            goto LABEL_84;
          }
        }
        v9->DeferredDispatchInterrupts.TargetType = 1;
        v9->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v60 + 36);
LABEL_66:
        if ( (StaticRescheduleContext->ProcessorEntries[v11].___u6[0] & 2) != 0 )
        {
          NewThread = (__int64)StaticRescheduleContext->ProcessorEntries[v11].NewThread;
          if ( NewThread == v57 )
          {
            v69 = v58;
          }
          else
          {
            v69 = 0LL;
          }
          EtwTraceScheduleThread(NewThread, v60, v69);
        }
        if ( (StaticRescheduleContext->ProcessorEntries[v11].___u6[0] & 4) != 0 )
        {
          v56 = *(int **)(v60 + 36536);
          if ( v56 )
          {
            if ( v9->SchedulerAssist )
            {
              if ( v9 != (struct _KPRCB *)v60 )
              {
                v63 = *v56;
                v64 = *v56 & 0x40000;
                if ( (v63 & 0x100000) != 0
                  || v64 && (unsigned __int8)v63 < StaticRescheduleContext->ProcessorEntries[v11].KickPriority )
                {
                  v65 = HvlpVirtualProcessorsIdentityMapped == 0;
                  SchedulerAssist = v9->SchedulerAssist;
                  SchedulerAssist[3] = 2;
                  v67 = *(unsigned int *)(v60 + 36);
                  if ( v65 )
                  {
                    LODWORD(v67) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)v67 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v67] << 6);
                  }
                  SchedulerAssist[2] = v67;
                  if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
                  {
                    EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v60 + 36), 2);
                  }
                  __writemsr(0x400000C2u, (unsigned int)v67);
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
        v57 = a2;
      }
      while ( v11 < StaticRescheduleContext->ProcessorCount );
    }
    return 1;
  }
  return result;
}
