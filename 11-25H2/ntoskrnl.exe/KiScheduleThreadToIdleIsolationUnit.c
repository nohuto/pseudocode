/*
 * XREFs of KiScheduleThreadToIdleIsolationUnit
 * Callers:
 *     KiDeferredReadySingleThread
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     KeAddGroupAffinityEx
 *     KeAddProcessorAffinityEx
 *     KeIsForceParkingEnabled
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiIsThreadStateControlledByProcessor
 *     KiUpdateVPBackingThreadPriority
 *     memset_0
 */

__int64 __fastcall KiScheduleThreadToIdleIsolationUnit(
        struct _KPRCB *a1,
        unsigned __int64 a2,
        char a3,
        _QWORD *a4,
        struct _SINGLE_LIST_ENTRY *a5,
        __int64 *a6)
{
  char v6; // si
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r14
  struct _KPRCB *v8; // rbp
  unsigned __int64 v9; // rbx
  __int64 v11; // r13
  int v12; // edi
  unsigned __int64 v13; // rcx
  _KISOLATION_WIDTH v14; // r13d
  struct _KPRCB **v15; // r10
  unsigned int v16; // r12d
  int v17; // r8d
  unsigned __int64 v18; // rbp
  $481575FC553D42CEEECB8744D3D7E9EA *v19; // rbx
  __int64 v20; // r11
  struct _KPRCB *v21; // r15
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rcx
  ULONG_PTR NextThread; // rsi
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned __int8 v25; // cl
  char v26; // r9
  unsigned __int8 v27; // dl
  unsigned __int8 v28; // cl
  unsigned __int8 v29; // al
  __int64 v30; // r9
  unsigned int j; // edx
  __int64 v32; // r13
  __int64 *v33; // r15
  unsigned int v34; // r10d
  unsigned int v35; // r11d
  char v36; // r12
  _KPRCB *v37; // rsi
  char *v38; // r9
  __int64 v39; // rcx
  unsigned __int64 v40; // rax
  __int64 IdleThread; // r13
  char v42; // al
  int v43; // r11d
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r11
  char v49; // cl
  bool v50; // al
  char v51; // r12
  char v52; // si
  unsigned int v53; // ebx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v55; // al
  _QWORD *v56; // r10
  __int64 v57; // rcx
  unsigned __int64 v58; // r9
  unsigned __int64 *v59; // r8
  int v60; // edx
  __int64 result; // rax
  char v62; // al
  __int64 v63; // rsi
  unsigned __int8 TargetType; // al
  int *v65; // rax
  unsigned int SingleTargetIndex; // edx
  unsigned __int16 *p_Count; // r15
  void **p_SchedulerAssist; // rdx
  int v69; // r8d
  void **v70; // r9
  int v71; // eax
  bool v72; // zf
  _DWORD *v73; // rcx
  __int64 v74; // r15
  __int64 NewThread; // rcx
  __int64 *v76; // r8
  char v77; // cl
  bool v78; // al
  unsigned int v79; // r11d
  char v80; // r12
  _KPRCB *Prcb; // rsi
  char *v82; // r9
  __int64 v83; // rcx
  unsigned __int64 v84; // rax
  char v85; // cl
  bool v86; // al
  int v87; // r11d
  __int64 SmtIsolationThread; // r13
  unsigned __int64 v89; // rdx
  char v90; // al
  char v91; // al
  char v92; // cl
  char v93; // al
  char *v94; // r8
  unsigned int i; // edx
  char *v96; // r9
  unsigned __int8 *v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // rcx
  __int64 v102; // rcx
  __int64 v103; // r8
  char v104; // [rsp+20h] [rbp-78h]
  int v105; // [rsp+24h] [rbp-74h]
  struct _KPRCB **v106; // [rsp+28h] [rbp-70h]
  __int64 v107; // [rsp+30h] [rbp-68h]
  unsigned __int64 v108; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v109; // [rsp+40h] [rbp-58h]
  unsigned __int64 v111; // [rsp+A8h] [rbp+10h] BYREF
  char v112; // [rsp+B0h] [rbp+18h]
  _QWORD *v113; // [rsp+B8h] [rbp+20h]

  v113 = a4;
  v112 = a3;
  v111 = a2;
  v6 = a3;
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v8 = a1;
  v9 = *a4 & 0xFFFFFFFFFFFFFFFEuLL;
  v109 = v9;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  v11 = *a4;
  v12 = 0;
  v13 = *a4 & 0xFFFFFFFFFFFFFFFEuLL;
  v108 = v13;
  v14 = v11 & 1;
  if ( v14 )
  {
    v15 = (struct _KPRCB **)(*(_QWORD *)(v13 + 36440) + 8LL);
    v106 = v15;
    v16 = **(unsigned __int8 **)(v13 + 36440);
    v105 = 0;
    v17 = 0;
    if ( !**(_BYTE **)(v13 + 36440) )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v15 = (struct _KPRCB **)&v108;
    v105 = 0;
    v106 = (struct _KPRCB **)&v108;
    v16 = 1;
    v17 = 0;
  }
  v18 = v111;
  v19 = &StaticRescheduleContext->ProcessorEntries[0].32;
  v20 = v16;
  v107 = v16;
  do
  {
    *(_OWORD *)&v19[-16].0 = 0LL;
    *(_OWORD *)&v19[-8].0 = 0LL;
    *(_QWORD *)&v19->0 = 0LL;
    *(_QWORD *)&v19[-4].0 = -1LL;
    v19[2].AllCompareThreadStateFlags = 63;
    v21 = *v15;
    *(_QWORD *)&v19[-16].0 = *v15;
    *(_QWORD *)&v19[-12].0 = 0LL;
    SharedReadyQueue = v21->SharedReadyQueue;
    if ( SharedReadyQueue )
    {
      if ( (v21->IdleState & 0x10) == 0
        || ((unsigned __int8)KeIsForceParkingEnabled(SharedReadyQueue, v21->SchedulerSubNode)
         && (v21->IdleState & 0x20) != 0
          ? (v46 = ~*(_QWORD *)(v44 + 104))
          : (v46 = *(_QWORD *)(v44 + 80)),
            (v46 & *(_QWORD *)(v45 + 712)) == 0) )
      {
        *(_QWORD *)&v19[-12].0 = v21->SharedReadyQueue;
      }
    }
    NextThread = (ULONG_PTR)v21->NextThread;
    *(_QWORD *)&v19[-8].0 = NextThread;
    if ( !NextThread )
    {
      NextThread = (ULONG_PTR)v21->CurrentThread;
      *(_QWORD *)&v19[-8].0 = NextThread;
    }
    if ( v21->NextThread == (_KTHREAD *)NextThread )
    {
      v19->AllCompareThreadStateFlags |= 4u;
    }
    else
    {
      AllCompareThreadStateFlags = v19->AllCompareThreadStateFlags;
      if ( v21 == KeGetCurrentPrcb() )
      {
        v25 = AllCompareThreadStateFlags | 4;
      }
      else
      {
        v25 = AllCompareThreadStateFlags & 0xFB;
      }
      v19->AllCompareThreadStateFlags = v25;
    }
    v26 = 0;
    v104 = 0;
    if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0 )
    {
      if ( NextThread != v18 )
      {
        if ( _interlockedbittestandset64((volatile signed __int32 *)(NextThread + 64), 0LL) )
        {
          goto LABEL_12;
        }
        v26 = 1;
        v104 = 1;
      }
      if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0
        && KiIsThreadStateControlledByProcessor(NextThread, (__int64)v21) )
      {
        KiUpdateVPBackingThreadPriority(NextThread, (__int64)v21, v103, 1);
        v26 = v104;
        v15 = v106;
        v20 = v107;
      }
      v17 = v105;
      if ( v26 )
      {
        *(_QWORD *)(NextThread + 64) = 0LL;
      }
    }
LABEL_12:
    v27 = ((v21->IdleState & 1) == 0) | v19->AllCompareThreadStateFlags & 0xFE;
    v19->AllCompareThreadStateFlags = v27;
    v28 = v27 ^ (v27 ^ (v21->PriorityState->AllFields >> 6)) & 2;
    v19->AllCompareThreadStateFlags = v28;
    if ( ((v28 >> 1) & 1) > v17 )
    {
      v17 = (v28 >> 1) & 1;
    }
    ++v15;
    v19 += 20;
    v105 = v17;
    --v20;
    v106 = v15;
    v107 = v20;
  }
  while ( v20 );
  v13 = v108;
  v8 = a1;
  v9 = v109;
  v6 = v112;
LABEL_16:
  StaticRescheduleContext->MaximumThreadIsolationWidth = v17;
  StaticRescheduleContext->IsolationWidth = v14;
  StaticRescheduleContext->ProcessorCount = v16;
  if ( v14 )
  {
    v29 = *(_BYTE *)(*(_QWORD *)(v13 + 36440) + 1LL);
  }
  else
  {
    v29 = 0;
  }
  StaticRescheduleContext->ScanStart = v29;
  if ( v17 )
  {
    v94 = 0LL;
    for ( i = 0; i < v16; ++i )
    {
      v96 = (char *)StaticRescheduleContext + 40 * i;
      if ( *((_QWORD *)v96 + 4) != *(_QWORD *)(*((_QWORD *)v96 + 2) + 36480LL) )
      {
        v94 = v96 + 16;
        break;
      }
    }
    if ( v16 )
    {
      v97 = (unsigned __int8 *)&StaticRescheduleContext->ProcessorEntries[0].32;
      v98 = v16;
      do
      {
        if ( v97 - 32 != (unsigned __int8 *)v94 )
        {
          *((_QWORD *)v97 - 2) = *((_QWORD *)v94 + 2);
          *v97 = v94[32] | 0x20;
        }
        v97 += 40;
        --v98;
      }
      while ( v98 );
    }
  }
  v30 = 0LL;
  for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
  {
    if ( StaticRescheduleContext->ProcessorEntries[j].Prcb == (_KPRCB *)v9 )
    {
      v30 = (__int64)&StaticRescheduleContext->ProcessorEntries[j];
      break;
    }
  }
  v32 = v111;
  v33 = (__int64 *)a5;
  v34 = (*(_DWORD *)(v111 + 120) >> 1) & 1;
  if ( v34 >= ((*(unsigned __int8 *)(v30 + 32) >> 1) & 1u) )
  {
    if ( v34 )
    {
      v79 = 0;
      if ( StaticRescheduleContext->ProcessorCount )
      {
        v80 = v112;
        do
        {
          Prcb = StaticRescheduleContext->ProcessorEntries[v79].Prcb;
          v82 = (char *)StaticRescheduleContext + 40 * v79;
          v83 = *((_QWORD *)v82 + 5);
          v84 = v83 - 1;
          if ( Prcb == (_KPRCB *)v9 )
          {
            if ( v84 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v83) )
            {
              if ( (v82[49] & 1) != 0 )
              {
                *(_DWORD *)(v101 + 116) |= 2u;
              }
              *(_BYTE *)(v101 + 565) = 1;
              KiInsertDeferredReadyList(v33, v101);
            }
            v85 = v82[48] & 0xFE;
            *((_QWORD *)v82 + 4) = v32;
            v82[48] = v85;
            v86 = (*(_DWORD *)(v32 + 120) & 2) != 0;
            *((_QWORD *)v82 + 5) = v32;
            v82[48] = (v85 & 0xFD ^ (2 * v86)) & 0xC3 | 4;
            v82[49] ^= (v80 ^ v82[49]) & 1;
            if ( !KiIsPrcbThread(v32) )
            {
              *(_DWORD *)(v32 + 536) = Prcb->Number;
            }
          }
          else
          {
            SmtIsolationThread = (__int64)Prcb->SmtIsolationThread;
            if ( v84 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v83) )
            {
              if ( (v82[49] & 1) != 0 )
              {
                *(_DWORD *)(v102 + 116) |= 2u;
              }
              *(_BYTE *)(v102 + 565) = 1;
              KiInsertDeferredReadyList(v33, v102);
            }
            v89 = v111;
            v90 = v82[48] & 0xFE;
            v82[48] = v90;
            *((_QWORD *)v82 + 4) = v89;
            v91 = (v90 & 0xFD ^ (2 * ((*(_DWORD *)(v89 + 120) & 2) != 0))) & 0xE3 | 4;
            v92 = v91 | 0x20;
            v93 = v91 & 0xDF;
            if ( v89 == SmtIsolationThread )
            {
              v92 = v93;
            }
            v82[48] = v92;
            v82[49] &= ~1u;
            *((_QWORD *)v82 + 5) = SmtIsolationThread;
            if ( !KiIsPrcbThread(SmtIsolationThread) )
            {
              *(_DWORD *)(SmtIsolationThread + 536) = Prcb->Number;
            }
            v32 = v111;
          }
          v79 = v87 + 1;
        }
        while ( v79 < StaticRescheduleContext->ProcessorCount );
      }
    }
    else
    {
      v47 = *(_QWORD *)(v30 + 24);
      v48 = *(_QWORD *)v30;
      if ( (unsigned __int64)(v47 - 1) <= 0xFFFFFFFFFFFFFFFCuLL && *(_UNKNOWN **)(v47 + 544) != &KiInitialProcess )
      {
        if ( (*(_BYTE *)(v30 + 33) & 1) != 0 )
        {
          *(_DWORD *)(v47 + 116) |= 2u;
        }
        *(_BYTE *)(v47 + 565) = 1;
        KiInsertDeferredReadyList(v33, v47);
      }
      v49 = *(_BYTE *)(v30 + 32) & 0xFE;
      *(_QWORD *)(v30 + 16) = v32;
      *(_BYTE *)(v30 + 32) = v49;
      v50 = (*(_DWORD *)(v32 + 120) & 2) != 0;
      *(_QWORD *)(v30 + 24) = v32;
      *(_BYTE *)(v30 + 32) = (v49 & 0xFD ^ (2 * v50)) & 0xC3 | 4;
      *(_BYTE *)(v30 + 33) ^= (v6 ^ *(_BYTE *)(v30 + 33)) & 1;
      if ( *(_UNKNOWN **)(v32 + 544) != &KiInitialProcess )
      {
        *(_DWORD *)(v32 + 536) = *(_DWORD *)(v48 + 36);
      }
    }
  }
  else
  {
    v35 = 0;
    if ( StaticRescheduleContext->ProcessorCount )
    {
      v36 = v112;
      do
      {
        v37 = StaticRescheduleContext->ProcessorEntries[v35].Prcb;
        v38 = (char *)StaticRescheduleContext + 40 * v35;
        v39 = *((_QWORD *)v38 + 5);
        v40 = v39 - 1;
        if ( v37 == (_KPRCB *)v9 )
        {
          if ( v40 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v39) )
          {
            if ( (v38[49] & 1) != 0 )
            {
              *(_DWORD *)(v100 + 116) |= 2u;
            }
            *(_BYTE *)(v100 + 565) = 1;
            KiInsertDeferredReadyList(v33, v100);
          }
          v77 = v38[48] & 0xFE;
          *((_QWORD *)v38 + 4) = v32;
          v38[48] = v77;
          v78 = (*(_DWORD *)(v32 + 120) & 2) != 0;
          *((_QWORD *)v38 + 5) = v32;
          v38[48] = (v77 & 0xFD ^ (2 * v78)) & 0xC3 | 4;
          v38[49] ^= (v38[49] ^ v36) & 1;
          if ( !KiIsPrcbThread(v32) )
          {
            *(_DWORD *)(v32 + 536) = v37->Number;
          }
        }
        else
        {
          IdleThread = (__int64)v37->IdleThread;
          if ( v40 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v39) )
          {
            if ( (v38[49] & 1) != 0 )
            {
              *(_DWORD *)(v99 + 116) |= 2u;
            }
            *(_BYTE *)(v99 + 565) = 1;
            KiInsertDeferredReadyList(v33, v99);
          }
          v42 = v38[48] | 1;
          *((_QWORD *)v38 + 4) = IdleThread;
          v38[48] = v42;
          v38[48] = (v42 & 0xFD ^ (2 * ((*(_DWORD *)(IdleThread + 120) & 2) != 0))) & 0xC3 | 4;
          v38[49] &= ~1u;
          *((_QWORD *)v38 + 5) = IdleThread;
          if ( !KiIsPrcbThread(IdleThread) )
          {
            *(_DWORD *)(IdleThread + 536) = v37->Number;
          }
          v32 = v111;
        }
        v35 = v43 + 1;
      }
      while ( v35 < StaticRescheduleContext->ProcessorCount );
    }
  }
  v51 = 0;
  StaticRescheduleContext->MaximumThreadIsolationWidth = v34;
  v52 = 0;
  v53 = 0;
  if ( (WORD2(xmmword_140FC7B50) & 0x400) != 0 )
  {
    v52 = 2;
  }
  if ( StaticRescheduleContext->ProcessorCount )
  {
    do
    {
      v51 |= KiCommitRescheduleContextEntry(
               (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                     + 32 * v53
                                                     + 8 * v53),
               v8,
               v52,
               (struct _SINGLE_LIST_ENTRY *)v33);
      ++v53;
    }
    while ( v53 < StaticRescheduleContext->ProcessorCount );
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
    v55 = CoreControlBlock->ScanStartIndex + 1;
    CoreControlBlock->ScanStartIndex = v55;
    if ( v55 >= CoreControlBlock->ProcessorCount )
    {
      CoreControlBlock->ScanStartIndex = 0;
    }
  }
  v56 = v113;
  v57 = *v113;
  v58 = *v113 & 0xFFFFFFFFFFFFFFFEuLL;
  v111 = v58;
  if ( (v57 & 1) == 0 )
  {
    v59 = &v111;
    v60 = 1;
    goto LABEL_58;
  }
  v59 = (unsigned __int64 *)(*(_QWORD *)(v58 + 36440) + 8LL);
  v60 = **(unsigned __int8 **)(v58 + 36440);
  if ( **(_BYTE **)(v58 + 36440) )
  {
    do
    {
LABEL_58:
      _InterlockedAnd64((volatile signed __int64 *)(v59[--v60] + 48), 0LL);
    }
    while ( v60 );
  }
  result = 0LL;
  *v56 = 0LL;
  *(_QWORD *)(v32 + 64) = 0LL;
  if ( v51 && StaticRescheduleContext->ProcessorCount )
  {
    while ( 2 )
    {
      v62 = StaticRescheduleContext->ProcessorEntries[v12].___u6[0];
      v63 = (__int64)StaticRescheduleContext->ProcessorEntries[v12].Prcb;
      if ( (v62 & 0x10) != 0 || (v62 & 8) != 0 && *(_BYTE *)(v63 + 7) )
      {
        TargetType = v8->DeferredDispatchInterrupts.TargetType;
        if ( !TargetType )
        {
          v8->DeferredDispatchInterrupts.TargetType = 1;
          v8->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v63 + 36);
          goto LABEL_66;
        }
        if ( TargetType == 1 )
        {
          SingleTargetIndex = v8->DeferredDispatchInterrupts.SingleTargetIndex;
          if ( SingleTargetIndex != *(_DWORD *)(v63 + 36) )
          {
            p_Count = &v8->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
            v8->DeferredDispatchInterrupts.TargetType = 2;
            KeAddProcessorAffinityEx(&v8->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, SingleTargetIndex);
            goto LABEL_76;
          }
        }
        else
        {
          p_Count = &v8->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
LABEL_76:
          KeAddGroupAffinityEx(p_Count, *(unsigned __int8 *)(v63 + 208), *(_QWORD *)(v63 + 200));
        }
      }
LABEL_66:
      if ( (StaticRescheduleContext->ProcessorEntries[v12].___u6[0] & 2) != 0 )
      {
        NewThread = (__int64)StaticRescheduleContext->ProcessorEntries[v12].NewThread;
        if ( NewThread == v32 )
        {
          v76 = a6;
        }
        else
        {
          v76 = 0LL;
        }
        EtwTraceScheduleThread(NewThread, v63, v76);
      }
      if ( (StaticRescheduleContext->ProcessorEntries[v12].___u6[0] & 4) != 0 )
      {
        v65 = *(int **)(v63 + 36536);
        if ( v65 )
        {
          p_SchedulerAssist = &v8->SchedulerAssist;
          if ( v8->SchedulerAssist )
          {
            if ( v8 != (struct _KPRCB *)v63 )
            {
              v69 = *v65;
              v70 = &v8->SchedulerAssist;
              v71 = *v65 & 0x40000;
              if ( v71 )
              {
                v70 = &v8->SchedulerAssist;
              }
              if ( (v69 & 0x100000) != 0
                || v71
                && (p_SchedulerAssist = v70,
                    (unsigned __int8)v69 < StaticRescheduleContext->ProcessorEntries[v12].KickPriority) )
              {
                v72 = HvlpVirtualProcessorsIdentityMapped == 0;
                v73 = *p_SchedulerAssist;
                *((_DWORD *)*p_SchedulerAssist + 3) = 2;
                v74 = *(unsigned int *)(v63 + 36);
                if ( v72 )
                {
                  LODWORD(v74) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * v74 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v74] << 6);
                }
                v73[2] = v74;
                if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
                {
                  EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v63 + 36), 2);
                }
                __writemsr(0x400000C2u, (unsigned int)v74);
              }
            }
          }
        }
      }
      if ( (StaticRescheduleContext->ProcessorEntries[v12].___u6[0] & 1) != 0 )
      {
        _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v12].NewThread->KeReferenceCount);
      }
      result = StaticRescheduleContext->ProcessorCount;
      if ( ++v12 >= (unsigned int)result )
      {
        return result;
      }
      continue;
    }
  }
  return result;
}
