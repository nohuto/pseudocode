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
  int v49; // esi
  volatile __int64 *v50; // rbx
  volatile __int64 **p_SharedReadyQueue; // rcx
  __int64 ProcessorCount; // rdx
  _KI_SHARED_READY_QUEUE_LOCK_HANDLE *v53; // rcx
  _QWORD *v54; // rdx
  unsigned __int8 TargetType; // al
  int *v56; // rax
  char v57; // al
  __int64 v58; // rsi
  unsigned int SingleTargetIndex; // edx
  unsigned __int16 *p_Count; // r12
  int v61; // edx
  int v62; // eax
  bool v63; // zf
  _DWORD *SchedulerAssist; // rcx
  __int64 v65; // r12
  __int64 NewThread; // rcx
  __int64 *v67; // r8
  char v68; // r9
  __int64 v69; // rax
  char v70; // r8
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  unsigned __int8 v74; // r10
  char v75; // si
  unsigned int v76; // r8d
  int v77; // eax
  unsigned int v78; // eax
  int v79; // r9d
  unsigned __int8 v80; // dl
  _DWORD *v81; // r8
  __int64 v82; // r11
  __int64 v83; // r10
  int v84; // eax
  int v85; // eax
  int v86; // eax
  _QWORD *v87; // rax
  unsigned __int8 v88; // dl
  unsigned int v89; // r9d
  __int64 v90; // r8
  __int64 v91; // rax
  __int64 v92; // rax
  unsigned __int8 v93; // bl
  __int64 v94; // r11
  unsigned __int8 v95; // dl
  __int64 v96; // r9
  _QWORD *v97; // rsi
  __int64 v98; // rsi
  struct _KPRCB *v99; // rbx
  struct _KSHARED_READY_QUEUE *v100; // r9
  __int64 v101; // rdx
  int MaximumThreadIsolationWidth; // ecx
  unsigned int m; // r12d
  _KPRCB *v104; // rax
  char *v105; // r13
  struct _KSHARED_READY_QUEUE *v106; // rcx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rbx
  int v108; // eax
  unsigned int v109; // r8d
  int v110; // edx
  int v111; // r8d
  _KHETERO_PROCESSOR_SET *HeteroSets; // rax
  unsigned __int64 AvailableMask; // r9
  unsigned __int64 IdealMask; // rdx
  __int64 v115; // r8
  unsigned __int64 NonParkedSet; // rdx
  int v117; // eax
  unsigned int v118; // eax
  int v119; // r9d
  unsigned __int8 v120; // dl
  _DWORD *v121; // r8
  __int64 v122; // r10
  __int64 v123; // r11
  int v124; // eax
  int v125; // eax
  int v126; // eax
  _QWORD *v127; // rax
  _OWORD *v128; // rcx
  __int64 v129; // rdx
  int v130; // eax
  __int64 v131; // rax
  __int64 v132; // rcx
  __int64 v133; // rdx
  struct _KSCB *v134; // r12
  int v135; // r8d
  _OWORD *v136; // rcx
  __int64 v137; // rdx
  int v138; // eax
  volatile signed __int64 *v139; // r8
  int v140; // r12d
  volatile signed __int64 *v141; // rbx
  volatile signed __int64 **v142; // rcx
  __int64 v143; // rdx
  char v144; // r12
  char v145; // si
  unsigned int v146; // ebx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v148; // al
  _QWORD *v149; // r10
  __int64 v150; // rcx
  unsigned __int64 v151; // r9
  _QWORD **v152; // r8
  int v153; // edx
  _KPRCB *v154; // r12
  __int64 v155; // rdx
  char v156; // r13
  struct _KPRCB *v157; // rbx
  _KSHARED_READY_QUEUE *v158; // r9
  _QWORD *v159; // rcx
  _QWORD *v160; // rax
  __int64 v161; // rdx
  __int64 v162; // rcx
  __int64 v163; // r9
  unsigned int jj; // edx
  unsigned int v165; // r10d
  unsigned int v166; // ebx
  _KPRCB *v167; // r13
  char *v168; // r9
  __int64 v169; // rcx
  unsigned __int64 v170; // rax
  __int64 v171; // r11
  char v172; // al
  __int64 v173; // r11
  __int64 v174; // rax
  __int64 v175; // rdx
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
  __int64 v205; // rcx
  unsigned __int64 v206; // rax
  char v207; // cl
  int v208; // eax
  __int64 v209; // r11
  __int64 SmtIsolationThread; // r13
  char v211; // al
  char v212; // al
  char v213; // cl
  char v214; // al
  __int64 v215; // r11
  unsigned int n; // ebx
  unsigned int ii; // ebx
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
  __int64 v234; // rcx
  unsigned __int64 v235; // rax
  char v236; // cl
  bool v237; // al
  _KISOLATION_WIDTH v238; // r10d
  __int64 v239; // r13
  char v240; // al
  char v241; // al
  char v242; // cl
  char v243; // al
  __int64 v244; // rdx
  __int64 v245; // rcx
  __int64 v246; // rcx
  __int64 v247; // rcx
  __int64 v248; // r8
  ULONG_PTR v249; // r10
  char v251; // [rsp+31h] [rbp-CFh]
  int v253; // [rsp+40h] [rbp-C0h]
  unsigned int v254; // [rsp+40h] [rbp-C0h]
  struct _KSHARED_READY_QUEUE *v255; // [rsp+40h] [rbp-C0h]
  __int64 v256; // [rsp+48h] [rbp-B8h]
  struct _KPRCB *v257; // [rsp+48h] [rbp-B8h]
  __int64 v258; // [rsp+48h] [rbp-B8h]
  struct _KPRCB *v259; // [rsp+58h] [rbp-A8h]
  struct _KPRCB *v260; // [rsp+58h] [rbp-A8h]
  struct _KPRCB **v262; // [rsp+68h] [rbp-98h]
  __int64 v263; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v264; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v265[6]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v266; // [rsp+98h] [rbp-68h]
  unsigned __int64 v267; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v268; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v269; // [rsp+B8h] [rbp-48h]
  __int64 v270; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v271; // [rsp+C8h] [rbp-38h]
  __int128 v272; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v273; // [rsp+E0h] [rbp-20h]
  unsigned int v274; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v275; // [rsp+F4h] [rbp-Ch]
  unsigned __int8 v276; // [rsp+F8h] [rbp-8h]
  unsigned __int8 v277; // [rsp+F9h] [rbp-7h]
  unsigned __int8 v278; // [rsp+FAh] [rbp-6h]
  char v279; // [rsp+FBh] [rbp-5h]
  char v280; // [rsp+FCh] [rbp-4h]
  char v281; // [rsp+FDh] [rbp-3h]
  __int64 v282; // [rsp+100h] [rbp+0h]
  __int64 v283; // [rsp+108h] [rbp+8h]
  _QWORD *v284; // [rsp+110h] [rbp+10h]
  _QWORD *v285; // [rsp+118h] [rbp+18h]
  _DWORD v286[11]; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v287[37]; // [rsp+14Ch] [rbp+4Ch] BYREF

  v7 = a4;
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v9 = a1;
  v10 = *a4 & 0xFFFFFFFFFFFFFFFEuLL;
  v271 = a6;
  v266 = a7;
  v264 = a4;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  v11 = 0;
  v12 = *v7 & 0xFFFFFFFFFFFFFFFEuLL;
  v13 = *v7 & 1LL;
  v267 = v12;
  v263 = (unsigned int)v13;
  if ( (_DWORD)v13 )
  {
    v14 = (struct _KPRCB **)(*(_QWORD *)(v12 + 36440) + 8LL);
    v262 = v14;
    v15 = **(unsigned __int8 **)(v12 + 36440);
    v253 = v15;
    v16 = 0;
    if ( !**(_BYTE **)(v12 + 36440) )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v14 = (struct _KPRCB **)&v267;
    v15 = 1;
    v262 = (struct _KPRCB **)&v267;
    v16 = 0;
    v253 = 1;
  }
  v17 = &StaticRescheduleContext->ProcessorEntries[0].32;
  v18 = v15;
  v256 = v15;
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
          ? (v73 = ~*(_QWORD *)(v71 + 104))
          : (v73 = *(_QWORD *)(v71 + 80)),
            (v73 & *(_QWORD *)(v72 + 712)) == 0) )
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
    v251 = 0;
    if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0 )
    {
      if ( NextThread != a2 )
      {
        if ( _interlockedbittestandset64((volatile signed __int32 *)(NextThread + 64), 0LL) )
        {
          goto LABEL_12;
        }
        v24 = 1;
        v251 = 1;
      }
      v247 = NextThread;
      v260 = (struct _KPRCB *)NextThread;
      if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0 )
      {
        if ( KiIsThreadStateControlledByProcessor(NextThread, (__int64)v19) )
        {
          KiUpdateVPBackingThreadPriority(v249, (__int64)v19, v248, 1);
          v14 = v262;
          v24 = v251;
        }
        v247 = (__int64)v260;
        v18 = v256;
      }
      if ( v24 )
      {
        *(_QWORD *)(v247 + 64) = 0LL;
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
    v262 = v14;
    v256 = --v18;
  }
  while ( v18 );
  v12 = v267;
  v9 = a1;
  LODWORD(v13) = v263;
  v15 = v253;
  v7 = v264;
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
  v263 = 0LL;
  if ( KiGroupSchedulingEnabled )
  {
    result = KiEvaluateGroupSchedulingPreemption((__int64 *)v30, a2, v32, &v263);
    v31 = v263;
  }
  else
  {
    v68 = *(_BYTE *)(v30 + 32);
    v69 = *(_QWORD *)(v30 + 16);
    if ( (v68 & 1) != 0 )
    {
      result = 1;
    }
    else
    {
      v70 = *(_BYTE *)(a2 + 195);
      result = v70 > *(char *)(v69 + 195)
            || v70 == *(_BYTE *)(v69 + 195) && ((v68 & 0x18) != 0 || (v32 & 1) != 0)
            || (v68 & 0x10) != 0 && v70;
    }
  }
  if ( v266 )
  {
    *v266 = v31;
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
        v187 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * j + 8 * j);
        if ( v187 != (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)v30 )
        {
          result = KiDoesThreadDominateRescheduleContextEntry(v187, (struct _KTHREAD *)a2, v32, 0LL);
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
    v254 = v38;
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
                *(_DWORD *)(v219 + 116) |= 2u;
              }
              *(_BYTE *)(v219 + 565) = 1;
              KiInsertDeferredReadyList(a5, v219);
            }
            v192 = v43[48] & 0xFE;
            *((_QWORD *)v43 + 4) = v41;
            v43[48] = v192;
            v193 = (*(_DWORD *)(v41 + 120) & 2) != 0;
            *((_QWORD *)v43 + 5) = v41;
            v43[48] = (v192 & 0xFD ^ (2 * v193)) & 0xC3 | 4;
            v43[49] ^= (v43[49] ^ v40) & 1;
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
                *(_DWORD *)(v199 + 116) |= 2u;
              }
              *(_BYTE *)(v199 + 565) = 1;
              KiInsertDeferredReadyList(a5, v199);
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
        v38 = v254;
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = v38;
      v48 = 0LL;
      v49 = 0;
      while ( 1 )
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
        v53 = &StaticRescheduleContext->SharedReadyLockQueues[v49];
        if ( (KiVelocityFlags & 0x200000) != 0 )
        {
          v53->Queue.Lock = (unsigned __int64 *volatile)v50;
          v53->Queue.Next = 0LL;
          v54 = (_QWORD *)_InterlockedExchange64(v50, (__int64)v53);
          if ( v54 )
          {
            KxWaitForLockOwnerShip((__int64)v53, v54);
            ++v49;
            v48 = v50;
            continue;
          }
        }
        else
        {
          v265[0] = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v50, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(v265);
            }
            while ( *v50 );
          }
        }
        ++v49;
        v48 = v50;
      }
LABEL_115:
      memset_0(&v274, 0, 0xF0uLL);
      KiStartReadyQueueEnumeratorForRescheduleContext((__int64)&v274, &StaticRescheduleContext->ProcessorCount);
LABEL_116:
      while ( 2 )
      {
        if ( v281 == 4 )
        {
          goto LABEL_225;
        }
        if ( v281 )
        {
          goto LABEL_155;
        }
        v74 = v277;
        v75 = 1;
        v76 = v274;
LABEL_119:
        if ( v75 != 2 )
        {
          if ( v75 == 1 )
          {
            v77 = 0;
            v275 = 0;
            if ( v76 )
            {
              v128 = v287;
              v129 = v76;
              do
              {
                v130 = *((_DWORD *)v128 - 1) | v77;
                v128 += 3;
                v275 = v130;
                v77 = *((_DWORD *)v128 - 12) | v130;
                v275 = v77;
                --v129;
              }
              while ( v129 );
            }
            v78 = v77 & 0xFFFFFFFE;
            v275 = v78;
            if ( v78 )
            {
              _BitScanReverse((unsigned int *)&v79, v78);
              v278 = v74;
              v276 = v79;
              v265[3] = v79;
              while ( ((1 << v79) & (v287[12 * v74] | v286[12 * v74 + 10])) == 0 )
              {
                v278 = ++v74;
                if ( v74 >= v76 )
                {
                  v74 = 0;
                  v278 = 0;
                }
              }
              v80 = 0;
              v81 = &v286[12 * v74];
              v82 = *(_QWORD *)v81;
              v83 = *((_QWORD *)v81 + 1);
              v279 = 0;
              v84 = v81[10];
              if ( _bittest(&v84, (unsigned __int8)v79) )
              {
                v80 = 1;
                v279 = 1;
              }
              v85 = v81[11];
              if ( _bittest(&v85, (unsigned __int8)v79) )
              {
                v80 |= 2u;
                v279 = v80;
              }
              if ( ((unsigned __int8)(v80 - 1) & v80) != 0 )
              {
                LOBYTE(v86) = !_bittest((const signed __int32 *)(v82 + 33756), (unsigned __int8)v79);
              }
              else
              {
                _BitScanForward((unsigned int *)&v86, v80);
                v265[4] = v86;
              }
              v280 = v86;
              if ( (_BYTE)v86 )
              {
                if ( (unsigned __int8)v86 == 1 )
                {
                  v87 = (_QWORD *)(v83 + 16 * ((unsigned __int8)v79 + 4LL));
                  goto LABEL_136;
                }
              }
              else
              {
                v87 = (_QWORD *)(v82 + 16 * ((unsigned __int8)v79 + 2116LL));
LABEL_136:
                v284 = v87;
              }
              v285 = v284;
LABEL_154:
              v281 = v75;
              if ( v75 != 4 )
              {
LABEL_155:
                while ( 1 )
                {
                  v97 = (_QWORD *)*v285;
                  v285 = v97;
                  if ( v97 != v284 )
                  {
                    break;
                  }
                  if ( (int)KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v274) < 0 )
                  {
                    goto LABEL_225;
                  }
                }
                v98 = (__int64)(v97 - 27);
                v99 = *(struct _KPRCB **)&v286[12 * v278];
                v259 = v99;
                if ( v281 == 2 )
                {
                  v101 = v282;
                  v100 = 0LL;
                  v255 = 0LL;
                }
                else
                {
                  if ( v280 == 1 )
                  {
                    v100 = *(struct _KSHARED_READY_QUEUE **)&v286[12 * v278 + 2];
                  }
                  else
                  {
                    v100 = 0LL;
                  }
                  v255 = v100;
                  v101 = 0LL;
                }
                if ( *(_QWORD *)(v98 + 568) != KiCpuSetSequence && (*(_DWORD *)(v98 + 116) & 8) == 0 )
                {
                  KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)&v274, v98);
                  KiEnterDeferredReadyState(v98);
                  *(_QWORD *)(v98 + 216) = *a5;
                  *a5 = v98 + 216;
                  continue;
                }
                if ( !v101 )
                {
                  v131 = *(_QWORD *)(v98 + 104);
                  if ( v131 )
                  {
                    v132 = v131 + v99->ScbOffset;
                    if ( v132 )
                    {
                      if ( *(char *)(v98 + 195) < 16
                        && (*(_DWORD *)(v98 + 120) & 0x200) == 0
                        && !*(_DWORD *)(v98 + 484)
                        && *(_BYTE *)(v98 + 390) != 1 )
                      {
                        v133 = v131 + v99->ScbOffset;
                        v134 = (struct _KSCB *)v133;
                        do
                        {
                          if ( (*(_BYTE *)(v133 + 112) & 2) != 0 )
                          {
                            goto LABEL_218;
                          }
                          v133 = *(_QWORD *)(v133 + 416);
                        }
                        while ( v133 );
                        do
                        {
                          v135 = *(_DWORD *)(v132 + 124);
                          if ( v135 )
                          {
                            break;
                          }
                          v132 = *(_QWORD *)(v132 + 416);
                        }
                        while ( v132 );
                        if ( v135 )
                        {
LABEL_218:
                          KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)&v274, v98);
                          *(_DWORD *)(v98 + 536) = v99->Number;
                          KiAddThreadToScbQueue(v99, v134, v98, 0);
                          if ( (WORD2(xmmword_140FC7B10) & 0x800) != 0 )
                          {
                            EtwTraceReadyQueueInsertion(v98, v99->Number, 2, 0LL);
                          }
                          continue;
                        }
                      }
                    }
                  }
                }
                MaximumThreadIsolationWidth = (*(_DWORD *)(v98 + 120) >> 1) & 1;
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
                    v104 = StaticRescheduleContext->ProcessorEntries[m].Prcb;
                    v105 = (char *)StaticRescheduleContext + 40 * m;
                    v257 = v104;
                    if ( KiForceParkingConfiguration && (v104->IdleState & 0x20) != 0 )
                    {
                      if ( !KiIsThreadExemptFromForcePark(v98) )
                      {
                        goto LABEL_179;
                      }
                      v104 = v257;
                    }
                    if ( !v100 && v104 == v99 )
                    {
                      goto LABEL_177;
                    }
                    v106 = (struct _KSHARED_READY_QUEUE *)*((_QWORD *)v105 + 3);
                    if ( v106 && v106 == v100 )
                    {
                      SchedulerSubNode = v104->SchedulerSubNode;
                      v108 = KiComputeThreadQos(v98);
                      v109 = *(_DWORD *)(v98 + 80);
                      v110 = 0;
                      if ( v109 <= *(_DWORD *)(v98 + 84) )
                      {
                        v109 = *(_DWORD *)(v98 + 84);
                      }
                      LOBYTE(v110) = v109 >= KiDynamicHeteroCpuPolicyExpectedCycles;
                      v111 = SchedulerSubNode->WorkloadClasses * (v110 + 2 * v108);
                      HeteroSets = SchedulerSubNode->HeteroSets;
                      AvailableMask = HeteroSets[(unsigned int)*(unsigned __int8 *)(v98 + 517) + v111].AvailableMask;
                      IdealMask = HeteroSets[(unsigned int)*(unsigned __int8 *)(v98 + 517) + v111].IdealMask;
                      v115 = AvailableMask & HeteroSets[(unsigned int)*(unsigned __int8 *)(v98 + 517) + v111].PreferredMask;
                      *(_QWORD *)&v268 = v115 & IdealMask;
                      NonParkedSet = SchedulerSubNode->NonParkedSet;
                      *((_QWORD *)&v268 + 1) = v115;
                      v269 = AvailableMask;
                      v272 = v268;
                      v273 = AvailableMask;
                      if ( ((AvailableMask & v257->GroupSetMember) != 0
                         || (NonParkedSet & v255->Affinity & AvailableMask) == 0)
                        && (v257 == v259
                         || (v174 = *(_QWORD *)(v98 + 104)) == 0
                         || !KiIsThreadConstrainedBySchedulingGroup(v98, v174 + v257->ScbOffset)
                         || !KiCheckForMaxOverQuotaScb(v175)
                         || KiShouldPreemptionBeDeferred(v98)) )
                      {
LABEL_177:
                        v270 = 0LL;
                        if ( KiGroupSchedulingEnabled )
                        {
                          if ( KiEvaluateGroupSchedulingPreemption((__int64 *)v105 + 2, v98, 0, &v270) )
                          {
                            goto LABEL_249;
                          }
                        }
                        else
                        {
                          v183 = v105[48];
                          v184 = *((_QWORD *)v105 + 4);
                          if ( (v183 & 1) != 0
                            || (v185 = *(_BYTE *)(v98 + 195), v185 > *(char *)(v184 + 195))
                            || v185 == *(_BYTE *)(v184 + 195) && (v183 & 0x18) != 0
                            || (v183 & 0x10) != 0 && v185 )
                          {
LABEL_249:
                            v154 = (_KPRCB *)*((_QWORD *)v105 + 2);
                            goto LABEL_250;
                          }
                        }
                      }
                    }
LABEL_179:
                    v100 = v255;
                    v99 = v259;
                  }
                }
                for ( n = 0; n < StaticRescheduleContext->ProcessorCount; ++n )
                {
                  if ( !KiDoesThreadDominateRescheduleContextEntry(
                          (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                                + 32 * n
                                                                + 8 * n),
                          (struct _KTHREAD *)v98,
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
                  v218 = (char *)StaticRescheduleContext + 40 * ii;
                  if ( KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry(
                         (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)(v218 + 16),
                         v98,
                         v259,
                         v255) )
                  {
                    break;
                  }
                }
                v154 = (_KPRCB *)*((_QWORD *)v218 + 2);
LABEL_250:
                if ( !v154 )
                {
                  continue;
                }
                v155 = v98 + 216;
                v156 = v276;
                v157 = *(struct _KPRCB **)&v286[12 * v278];
                if ( v281 == 2 )
                {
                  v258 = v282;
                  if ( *(_QWORD **)v155 == v284 && *(_QWORD **)(v98 + 224) == v284 )
                  {
                    KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v274);
                  }
                  else
                  {
                    v285 = (_QWORD *)v285[1];
                  }
                  KiRemoveThreadFromScbQueue(v157, v258, v98, v156);
                }
                else
                {
                  v285 = (_QWORD *)v285[1];
                  if ( v280 )
                  {
                    if ( v280 == 1 )
                    {
                      if ( ((unsigned __int8)(v279 - 1) & (unsigned __int8)v279) != 0 )
                      {
                        _bittestandset(&v157->AffinitizedSelectionMask, v276);
                      }
                      v158 = v157->SharedReadyQueue;
                      if ( (*(_DWORD *)(v98 + 120) & 0x400000) != 0 )
                      {
                        _InterlockedAnd(*(volatile signed __int32 **)(v98 + 968), 0xFFFBFFFF);
                        v156 = v276;
                      }
                      v159 = *(_QWORD **)v155;
                      v160 = *(_QWORD **)(v98 + 224);
                      if ( *(_QWORD *)(*(_QWORD *)v155 + 8LL) != v155 || *v160 != v155 )
                      {
                        goto LABEL_260;
                      }
                      *v160 = v159;
                      v159[1] = v160;
                      if ( v160 == v159 )
                      {
                        v158->ReadySummary ^= 1 << v156;
                      }
                      v63 = v158->ReadyThreadCount-- == 1;
                      if ( v63 )
                      {
                        _InterlockedAnd64(
                          (volatile signed __int64 *)&v158->SubNode->StealableSharedReadyQueues,
                          ~v158->Affinity);
                      }
                      v161 = v98;
                      v158->ReadyQueueExpectedRunTime -= *(unsigned int *)(v98 + 1784);
                      v162 = (__int64)v158;
                      goto LABEL_264;
                    }
                  }
                  else
                  {
                    if ( ((unsigned __int8)(v279 - 1) & (unsigned __int8)v279) != 0 )
                    {
                      _bittestandreset(&v157->AffinitizedSelectionMask, v276);
                    }
                    if ( (*(_DWORD *)(v98 + 120) & 0x400000) != 0 )
                    {
                      _InterlockedAnd(*(volatile signed __int32 **)(v98 + 968), 0xFFFBFFFF);
                      v156 = v276;
                    }
                    v176 = *(_QWORD **)v155;
                    v177 = *(_QWORD **)(v98 + 224);
                    if ( *(_QWORD *)(*(_QWORD *)v155 + 8LL) != v155 || *v177 != v155 )
                    {
LABEL_260:
                      __fastfail(3u);
                    }
                    *v177 = v176;
                    v176[1] = v177;
                    if ( v177 == v176 )
                    {
                      v157->ReadySummary ^= 1 << v156;
                    }
                    v63 = v157->ReadyThreadCount-- == 1;
                    if ( v63 && !v157->ScbQueue.Root )
                    {
                      _InterlockedAnd64(
                        (volatile signed __int64 *)&v157->SchedulerSubNode->StealableLocalReadyQueues,
                        ~v157->GroupSetMember);
                    }
                    v157->ReadyQueueExpectedRunTime -= *(unsigned int *)(v98 + 1784);
                    v162 = (__int64)v157->SharedReadyQueue;
                    v161 = v98;
LABEL_264:
                    KiUpdateSoftParkElectionStatisticsOnRemoval(v162, v161, 0);
                  }
                }
                v163 = 0LL;
                for ( jj = 0; jj < StaticRescheduleContext->ProcessorCount; ++jj )
                {
                  if ( StaticRescheduleContext->ProcessorEntries[jj].Prcb == v154 )
                  {
                    v163 = (__int64)&StaticRescheduleContext->ProcessorEntries[jj];
                    break;
                  }
                }
                v165 = (*(_DWORD *)(v98 + 120) >> 1) & 1;
                if ( v165 >= ((*(unsigned __int8 *)(v163 + 32) >> 1) & 1u) )
                {
                  if ( v165 )
                  {
                    v202 = 0;
                    if ( StaticRescheduleContext->ProcessorCount )
                    {
                      do
                      {
                        v203 = StaticRescheduleContext->ProcessorEntries[v202].Prcb;
                        v204 = (char *)StaticRescheduleContext + 40 * v202;
                        v205 = *((_QWORD *)v204 + 5);
                        v206 = v205 - 1;
                        if ( v203 == v154 )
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
                          *((_QWORD *)v204 + 4) = v98;
                          v204[48] = v207;
                          v208 = *(_DWORD *)(v98 + 120);
                          v204[49] &= ~1u;
                          *((_QWORD *)v204 + 5) = v98;
                          v204[48] = (v207 & 0xFD ^ (2 * ((v208 & 2) != 0))) & 0xC3 | 4;
                          if ( !KiIsPrcbThread(v98) )
                          {
                            *(_DWORD *)(v98 + 536) = *(_DWORD *)(v209 + 36);
                          }
                        }
                        else
                        {
                          SmtIsolationThread = (__int64)v203->SmtIsolationThread;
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
                          *((_QWORD *)v204 + 4) = v98;
                          v204[48] = v211;
                          v212 = (v211 & 0xFD ^ (2 * ((*(_DWORD *)(v98 + 120) & 2) != 0))) & 0xE3 | 4;
                          v213 = v212 | 0x20;
                          v214 = v212 & 0xDF;
                          if ( v98 == SmtIsolationThread )
                          {
                            v213 = v214;
                          }
                          v204[48] = v213;
                          v204[49] &= ~1u;
                          *((_QWORD *)v204 + 5) = SmtIsolationThread;
                          if ( !KiIsPrcbThread(SmtIsolationThread) )
                          {
                            *(_DWORD *)(SmtIsolationThread + 536) = *(_DWORD *)(v215 + 36);
                          }
                        }
                        ++v202;
                      }
                      while ( v202 < StaticRescheduleContext->ProcessorCount );
LABEL_277:
                      v9 = a1;
                    }
                  }
                  else
                  {
                    v188 = *(_QWORD *)(v163 + 24);
                    v189 = *(_QWORD *)v163;
                    if ( (unsigned __int64)(v188 - 1) <= 0xFFFFFFFFFFFFFFFCuLL
                      && *(_UNKNOWN **)(v188 + 544) != &KiInitialProcess )
                    {
                      if ( (*(_BYTE *)(v163 + 33) & 1) != 0 )
                      {
                        *(_DWORD *)(v188 + 116) |= 2u;
                      }
                      *(_BYTE *)(v188 + 565) = 1;
                      KiInsertDeferredReadyList(a5, v188);
                    }
                    v190 = *(_BYTE *)(v163 + 32) & 0xFE;
                    *(_QWORD *)(v163 + 16) = v98;
                    *(_BYTE *)(v163 + 32) = v190;
                    v191 = *(_DWORD *)(v98 + 120);
                    *(_BYTE *)(v163 + 33) &= ~1u;
                    *(_QWORD *)(v163 + 24) = v98;
                    *(_BYTE *)(v163 + 32) = (v190 & 0xFD ^ (2 * ((v191 & 2) != 0))) & 0xC3 | 4;
                    if ( *(_UNKNOWN **)(v98 + 544) != &KiInitialProcess )
                    {
                      *(_DWORD *)(v98 + 536) = *(_DWORD *)(v189 + 36);
                    }
                  }
                }
                else
                {
                  v166 = 0;
                  if ( StaticRescheduleContext->ProcessorCount )
                  {
                    do
                    {
                      v167 = StaticRescheduleContext->ProcessorEntries[v166].Prcb;
                      v168 = (char *)StaticRescheduleContext + 40 * v166;
                      v169 = *((_QWORD *)v168 + 5);
                      v170 = v169 - 1;
                      if ( v167 == v154 )
                      {
                        if ( v170 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v169) )
                        {
                          if ( (v168[49] & 1) != 0 )
                          {
                            *(_DWORD *)(v221 + 116) |= 2u;
                          }
                          *(_BYTE *)(v221 + 565) = 1;
                          KiInsertDeferredReadyList(a5, v221);
                        }
                        v200 = v168[48] & 0xFE;
                        *((_QWORD *)v168 + 4) = v98;
                        v168[48] = v200;
                        v201 = *(_DWORD *)(v98 + 120);
                        v168[49] &= ~1u;
                        *((_QWORD *)v168 + 5) = v98;
                        v168[48] = (v200 & 0xFD ^ (2 * ((v201 & 2) != 0))) & 0xC3 | 4;
                        if ( !KiIsPrcbThread(v98) )
                        {
                          *(_DWORD *)(v98 + 536) = v167->Number;
                        }
                      }
                      else
                      {
                        v171 = (__int64)v167->IdleThread;
                        if ( v170 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v169) )
                        {
                          if ( (v168[49] & 1) != 0 )
                          {
                            *(_DWORD *)(v220 + 116) |= 2u;
                          }
                          *(_BYTE *)(v220 + 565) = 1;
                          KiInsertDeferredReadyList(a5, v220);
                        }
                        v172 = v168[48] | 1;
                        *((_QWORD *)v168 + 4) = v171;
                        v168[48] = v172;
                        v168[48] = (v172 & 0xFD ^ (2 * ((*(_DWORD *)(v171 + 120) & 2) != 0))) & 0xC3 | 4;
                        v168[49] &= ~1u;
                        *((_QWORD *)v168 + 5) = v171;
                        if ( !KiIsPrcbThread(v171) )
                        {
                          *(_DWORD *)(v173 + 536) = v167->Number;
                        }
                      }
                      ++v166;
                    }
                    while ( v166 < StaticRescheduleContext->ProcessorCount );
                    goto LABEL_277;
                  }
                }
                StaticRescheduleContext->MaximumThreadIsolationWidth = v165;
                goto LABEL_115;
              }
LABEL_225:
              v139 = 0LL;
              v140 = 0;
              while ( 2 )
              {
                v141 = 0LL;
                if ( !StaticRescheduleContext->ProcessorCount )
                {
                  goto LABEL_234;
                }
                v142 = (volatile signed __int64 **)&StaticRescheduleContext->ProcessorEntries[0].SharedReadyQueue;
                v143 = StaticRescheduleContext->ProcessorCount;
                do
                {
                  if ( *v142 > v139 && (!v141 || *v142 < v141) )
                  {
                    v141 = *v142;
                  }
                  v142 += 5;
                  --v143;
                }
                while ( v143 );
                if ( !v141 )
                {
LABEL_234:
                  v34 = a2;
                  goto LABEL_235;
                }
                v180 = (volatile signed __int64 **)&StaticRescheduleContext->SharedReadyLockQueues[v140];
                if ( (KiVelocityFlags & 0x200000) != 0 )
                {
                  _m_prefetchw(v180);
                  v181 = (__int64)*v180;
                  if ( *v180 )
                  {
LABEL_331:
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
                    v181 = KxWaitForLockChainValid((__int64 *)&StaticRescheduleContext->SharedReadyLockQueues[v140]);
                    goto LABEL_331;
                  }
                }
                else
                {
                  _InterlockedAnd64(v141, 0LL);
                }
                ++v140;
                v139 = v141;
                continue;
              }
            }
            goto LABEL_153;
          }
          if ( v75 != 3 )
          {
            goto LABEL_153;
          }
          v117 = 0;
          v275 = 0;
          if ( v76 )
          {
            v136 = v287;
            v137 = v76;
            do
            {
              v138 = *((_DWORD *)v136 - 1) | v117;
              v136 += 3;
              v275 = v138;
              v117 = *((_DWORD *)v136 - 12) | v138;
              v275 = v117;
              --v137;
            }
            while ( v137 );
          }
          v118 = v117 & 1;
          v275 = v118;
          if ( !v118 )
          {
            goto LABEL_153;
          }
          _BitScanReverse((unsigned int *)&v119, v118);
          v278 = v74;
          v276 = v119;
          v265[1] = v119;
          while ( ((v287[12 * v74] | v286[12 * v74 + 10]) & (1 << v119)) == 0 )
          {
            v278 = ++v74;
            if ( v74 >= v76 )
            {
              v74 = 0;
              v278 = 0;
            }
          }
          v120 = 0;
          v121 = &v286[12 * v74];
          v122 = *(_QWORD *)v121;
          v123 = *((_QWORD *)v121 + 1);
          v279 = 0;
          v124 = v121[10];
          if ( _bittest(&v124, (unsigned __int8)v119) )
          {
            v120 = 1;
            v279 = 1;
          }
          v125 = v121[11];
          if ( _bittest(&v125, (unsigned __int8)v119) )
          {
            v120 |= 2u;
            v279 = v120;
          }
          if ( ((unsigned __int8)(v120 - 1) & v120) != 0 )
          {
            LOBYTE(v126) = !_bittest((const signed __int32 *)(v122 + 33756), (unsigned __int8)v119);
          }
          else
          {
            _BitScanForward((unsigned int *)&v126, v120);
            v265[2] = v126;
          }
          v280 = v126;
          if ( (_BYTE)v126 )
          {
            if ( (unsigned __int8)v126 == 1 )
            {
              v127 = (_QWORD *)(v123 + 16 * ((unsigned __int8)v119 + 4LL));
              goto LABEL_201;
            }
          }
          else
          {
            v127 = (_QWORD *)(v122 + 16 * ((unsigned __int8)v119 + 2116LL));
LABEL_201:
            v284 = v127;
          }
          v285 = v284;
          goto LABEL_154;
        }
        break;
      }
      v88 = 0;
      if ( !v76 )
      {
LABEL_147:
        v93 = 0;
        v94 = 0LL;
        v95 = v74;
        do
        {
          v96 = *(_QWORD *)&v286[12 * v95 + 4];
          if ( v96 && (!v94 || *(_DWORD *)(v94 + 124) < *(_DWORD *)(v96 + 124)) )
          {
            v93 = v95;
            v94 = *(_QWORD *)&v286[12 * v95 + 4];
          }
          if ( ++v95 >= v76 )
          {
            v95 = 0;
          }
        }
        while ( v95 != v74 );
        if ( v94 )
        {
          v178 = *(unsigned __int16 *)(v94 + 120);
          v278 = v93;
          v283 = v94;
          v282 = v94;
          v275 = v178;
          if ( *(_DWORD *)(v94 + 124) == v286[12 * v93 + 8] )
          {
            v178 &= v286[12 * v93 + 9];
            v275 = v178;
          }
          if ( !v178 )
          {
            if ( (int)KiAdvanceReadyQueueEnumeratorToNextScb((struct _KI_READY_QUEUE_ENUMERATOR *)&v274) < 0 )
            {
              v74 = v277;
              v76 = v274;
              goto LABEL_153;
            }
            v94 = v282;
            v178 = v275;
          }
          _BitScanReverse(&v179, v178);
          LODWORD(v266) = v179;
          v276 = v179;
          v284 = (_QWORD *)(v94 + 16 * ((unsigned __int8)v179 + 9LL));
          v285 = v284;
          goto LABEL_154;
        }
LABEL_153:
        if ( (unsigned __int8)++v75 < 4u )
        {
          goto LABEL_119;
        }
        goto LABEL_154;
      }
      while ( 2 )
      {
        v89 = v286[12 * v88 + 8];
        if ( v89 )
        {
          v90 = *(_QWORD *)(*(_QWORD *)&v286[12 * v88] + 33848LL);
          if ( (v90 & 1) != 0 )
          {
            if ( v90 != 1 )
            {
              v91 = v90 ^ ((*(_QWORD *)&v286[12 * v88] + 33840LL) | 1);
              goto LABEL_142;
            }
          }
          else
          {
            v91 = *(_QWORD *)(*(_QWORD *)&v286[12 * v88] + 33848LL);
LABEL_142:
            if ( v91 )
            {
              v92 = v91 - 88;
              if ( *(_DWORD *)(v92 + 124) <= v89 )
              {
LABEL_144:
                *(_QWORD *)&v286[12 * v88 + 4] = v92;
                v76 = v274;
                goto LABEL_145;
              }
            }
          }
          v92 = 0LL;
          goto LABEL_144;
        }
LABEL_145:
        if ( ++v88 >= v76 )
        {
          v74 = v277;
          goto LABEL_147;
        }
        continue;
      }
    }
    if ( v38 )
    {
      v230 = 0;
      if ( !StaticRescheduleContext->ProcessorCount )
      {
        goto LABEL_425;
      }
      v231 = a3;
      do
      {
        v232 = StaticRescheduleContext->ProcessorEntries[v230].Prcb;
        v233 = (char *)StaticRescheduleContext + 40 * v230;
        v234 = *((_QWORD *)v233 + 5);
        v235 = v234 - 1;
        if ( v232 == (_KPRCB *)v10 )
        {
          if ( v235 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v234) )
          {
            if ( (v233[49] & 1) != 0 )
            {
              *(_DWORD *)(v245 + 116) |= 2u;
            }
            *(_BYTE *)(v245 + 565) = 1;
            KiInsertDeferredReadyList(a5, v245);
          }
          v236 = v233[48] & 0xFE;
          *((_QWORD *)v233 + 4) = v34;
          v233[48] = v236;
          v237 = (*(_DWORD *)(v34 + 120) & 2) != 0;
          *((_QWORD *)v233 + 5) = v34;
          v233[48] = (v236 & 0xFD ^ (2 * v237)) & 0xC3 | 4;
          v233[49] ^= (v233[49] ^ v231) & 1;
          if ( !KiIsPrcbThread(v34) )
          {
            *(_DWORD *)(v34 + 536) = v232->Number;
          }
        }
        else
        {
          v239 = (__int64)v232->SmtIsolationThread;
          if ( v235 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v234) )
          {
            if ( (v233[49] & 1) != 0 )
            {
              *(_DWORD *)(v246 + 116) |= 2u;
            }
            *(_BYTE *)(v246 + 565) = 1;
            KiInsertDeferredReadyList(a5, v246);
          }
          v240 = v233[48] & 0xFE;
          v233[48] = v240;
          *((_QWORD *)v233 + 4) = a2;
          v241 = (v240 & 0xFD ^ (2 * ((*(_DWORD *)(a2 + 120) & 2) != 0))) & 0xE3 | 4;
          v242 = v241 | 0x20;
          v243 = v241 & 0xDF;
          if ( a2 == v239 )
          {
            v242 = v243;
          }
          v233[48] = v242;
          v233[49] &= ~1u;
          *((_QWORD *)v233 + 5) = v239;
          if ( !KiIsPrcbThread(v239) )
          {
            *(_DWORD *)(v239 + 536) = v232->Number;
          }
          v34 = v244;
        }
        ++v230;
      }
      while ( v230 < StaticRescheduleContext->ProcessorCount );
      v9 = a1;
      StaticRescheduleContext->MaximumThreadIsolationWidth = v238;
    }
    else
    {
      v224 = *(_QWORD *)(v36 + 24);
      v225 = *(_QWORD *)v36;
      if ( (unsigned __int64)(v224 - 1) <= 0xFFFFFFFFFFFFFFFCuLL && *(_UNKNOWN **)(v224 + 544) != &KiInitialProcess )
      {
        if ( (*(_BYTE *)(v36 + 33) & 1) != 0 )
        {
          *(_DWORD *)(v224 + 116) |= 2u;
        }
        *(_BYTE *)(v224 + 565) = 1;
        KiInsertDeferredReadyList(a5, v224);
      }
      v226 = *(_BYTE *)(v36 + 32) & 0xFE;
      *(_QWORD *)(v36 + 16) = v34;
      *(_BYTE *)(v36 + 32) = v226;
      v227 = 2 * (*(_DWORD *)(v34 + 120) >> 1);
      *(_QWORD *)(v36 + 24) = v34;
      v228 = v226 ^ (v226 ^ v227) & 2;
      v229 = *(_BYTE *)(v36 + 33);
      *(_BYTE *)(v36 + 32) = v228 & 0xC3 | 4;
      *(_BYTE *)(v36 + 33) = v229 ^ (v229 ^ a3) & 1;
      if ( *(_UNKNOWN **)(v34 + 544) != &KiInitialProcess )
      {
        *(_DWORD *)(v34 + 536) = *(_DWORD *)(v225 + 36);
      }
LABEL_425:
      StaticRescheduleContext->MaximumThreadIsolationWidth = v38;
    }
LABEL_235:
    v144 = 0;
    v145 = 0;
    v146 = 0;
    if ( (WORD2(xmmword_140FC7B10) & 0x400) != 0 )
    {
      v145 = 2;
    }
    if ( StaticRescheduleContext->ProcessorCount )
    {
      do
      {
        v144 |= KiCommitRescheduleContextEntry(
                  (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                        + 32 * v146
                                                        + 8 * v146),
                  v9,
                  v145,
                  (struct _SINGLE_LIST_ENTRY *)a5);
        ++v146;
      }
      while ( v146 < StaticRescheduleContext->ProcessorCount );
      v11 = 0;
    }
    if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
    {
      CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
      v148 = CoreControlBlock->ScanStartIndex + 1;
      CoreControlBlock->ScanStartIndex = v148;
      if ( v148 >= CoreControlBlock->ProcessorCount )
      {
        CoreControlBlock->ScanStartIndex = 0;
      }
    }
    v149 = v264;
    v150 = *v264;
    v151 = *v264 & 0xFFFFFFFFFFFFFFFEuLL;
    v264 = (_QWORD *)v151;
    if ( (v150 & 1) == 0 )
    {
      v152 = &v264;
      v153 = 1;
      goto LABEL_245;
    }
    v152 = (_QWORD **)(*(_QWORD *)(v151 + 36440) + 8LL);
    v153 = **(unsigned __int8 **)(v151 + 36440);
    if ( **(_BYTE **)(v151 + 36440) )
    {
      do
      {
LABEL_245:
        _InterlockedAnd64(v152[--v153] + 6, 0LL);
      }
      while ( v153 );
    }
    *v149 = 0LL;
    *(_QWORD *)(v34 + 64) = 0LL;
    if ( v144 && StaticRescheduleContext->ProcessorCount )
    {
      while ( 2 )
      {
        v57 = StaticRescheduleContext->ProcessorEntries[v11].___u6[0];
        v58 = (__int64)StaticRescheduleContext->ProcessorEntries[v11].Prcb;
        if ( (v57 & 0x10) != 0 || (v57 & 8) != 0 && *(_BYTE *)(v58 + 7) )
        {
          TargetType = v9->DeferredDispatchInterrupts.TargetType;
          if ( !TargetType )
          {
            v9->DeferredDispatchInterrupts.TargetType = 1;
            v9->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v58 + 36);
            goto LABEL_66;
          }
          if ( TargetType == 1 )
          {
            SingleTargetIndex = v9->DeferredDispatchInterrupts.SingleTargetIndex;
            if ( SingleTargetIndex == *(_DWORD *)(v58 + 36) )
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
          KeAddGroupAffinityEx(p_Count, *(unsigned __int8 *)(v58 + 208), *(_QWORD *)(v58 + 200));
        }
LABEL_66:
        if ( (StaticRescheduleContext->ProcessorEntries[v11].___u6[0] & 2) != 0 )
        {
          NewThread = (__int64)StaticRescheduleContext->ProcessorEntries[v11].NewThread;
          if ( NewThread == v34 )
          {
            v67 = (__int64 *)v271;
          }
          else
          {
            v67 = 0LL;
          }
          EtwTraceScheduleThread(NewThread, v58, v67);
        }
        if ( (StaticRescheduleContext->ProcessorEntries[v11].___u6[0] & 4) != 0 )
        {
          v56 = *(int **)(v58 + 36536);
          if ( v56 )
          {
            if ( v9->SchedulerAssist )
            {
              if ( v9 != (struct _KPRCB *)v58 )
              {
                v61 = *v56;
                v62 = *v56 & 0x40000;
                if ( (v61 & 0x100000) != 0
                  || v62 && (unsigned __int8)v61 < StaticRescheduleContext->ProcessorEntries[v11].KickPriority )
                {
                  v63 = HvlpVirtualProcessorsIdentityMapped == 0;
                  SchedulerAssist = v9->SchedulerAssist;
                  SchedulerAssist[3] = 2;
                  v65 = *(unsigned int *)(v58 + 36);
                  if ( v63 )
                  {
                    LODWORD(v65) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)v65 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v65] << 6);
                  }
                  SchedulerAssist[2] = v65;
                  if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
                  {
                    EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v58 + 36), 2);
                  }
                  __writemsr(0x400000C2u, (unsigned int)v65);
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
