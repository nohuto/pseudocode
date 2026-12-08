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
  ULONG_PTR NextThread; // rsi
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned __int8 v24; // cl
  char v25; // r9
  unsigned __int8 v26; // dl
  unsigned __int8 v27; // cl
  unsigned __int8 v28; // al
  __int64 v29; // r9
  unsigned int j; // edx
  unsigned __int64 v31; // r13
  struct _SINGLE_LIST_ENTRY *v32; // r15
  unsigned int v33; // r10d
  unsigned int v34; // r11d
  char v35; // r12
  _KPRCB *v36; // rsi
  char *v37; // r9
  struct _KTHREAD *v38; // rcx
  unsigned __int64 v39; // rax
  _KTHREAD *IdleThread; // r13
  __int64 v41; // rax
  int v42; // r11d
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r11
  char v48; // cl
  bool v49; // al
  char v50; // r12
  char v51; // si
  unsigned int v52; // ebx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v54; // al
  _QWORD *v55; // r10
  __int64 v56; // rcx
  unsigned __int64 v57; // r9
  unsigned __int64 *v58; // r8
  int v59; // edx
  __int64 result; // rax
  char v61; // al
  struct _KPRCB *v62; // rsi
  unsigned __int8 TargetType; // al
  int *SchedulerAssist; // rax
  unsigned int SingleTargetIndex; // edx
  unsigned __int16 *p_Count; // r15
  void **p_SchedulerAssist; // rdx
  int v68; // r8d
  void **v69; // r9
  int v70; // eax
  bool v71; // zf
  _DWORD *v72; // rcx
  __int64 Number; // r15
  __int64 NewThread; // rcx
  __int64 *v75; // r8
  char v76; // cl
  bool v77; // al
  unsigned int v78; // r11d
  char v79; // r12
  _KPRCB *Prcb; // rsi
  char *v81; // r9
  struct _KTHREAD *v82; // rcx
  unsigned __int64 v83; // rax
  char v84; // cl
  bool v85; // al
  int v86; // r11d
  struct _KTHREAD *SmtIsolationThread; // r13
  unsigned __int64 v88; // rdx
  char v89; // al
  char v90; // al
  char v91; // cl
  char v92; // al
  char *v93; // r8
  unsigned int i; // edx
  char *v95; // r9
  unsigned __int8 *v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // rcx
  __int64 v102; // r8
  char v103; // [rsp+20h] [rbp-78h]
  int v104; // [rsp+24h] [rbp-74h]
  struct _KPRCB **v105; // [rsp+28h] [rbp-70h]
  __int64 v106; // [rsp+30h] [rbp-68h]
  unsigned __int64 v107; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v108; // [rsp+40h] [rbp-58h]
  unsigned __int64 v110; // [rsp+A8h] [rbp+10h] BYREF
  char v111; // [rsp+B0h] [rbp+18h]
  _QWORD *v112; // [rsp+B8h] [rbp+20h]

  v112 = a4;
  v111 = a3;
  v110 = a2;
  v6 = a3;
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v8 = a1;
  v9 = *a4 & 0xFFFFFFFFFFFFFFFEuLL;
  v108 = v9;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  v11 = *a4;
  v12 = 0;
  v13 = *a4 & 0xFFFFFFFFFFFFFFFEuLL;
  v107 = v13;
  v14 = v11 & 1;
  if ( v14 )
  {
    v15 = (struct _KPRCB **)(*(_QWORD *)(v13 + 36440) + 8LL);
    v105 = v15;
    v16 = **(unsigned __int8 **)(v13 + 36440);
    v104 = 0;
    v17 = 0;
    if ( !**(_BYTE **)(v13 + 36440) )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v15 = (struct _KPRCB **)&v107;
    v104 = 0;
    v105 = (struct _KPRCB **)&v107;
    v16 = 1;
    v17 = 0;
  }
  v18 = v110;
  v19 = &StaticRescheduleContext->ProcessorEntries[0].32;
  v20 = v16;
  v106 = v16;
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
    if ( v21->SharedReadyQueue )
    {
      if ( (v21->IdleState & 0x10) == 0
        || (KeIsForceParkingEnabled() && (v21->IdleState & 0x20) != 0
          ? (v45 = ~*(_QWORD *)(v43 + 104))
          : (v45 = *(_QWORD *)(v43 + 80)),
            (v45 & *(_QWORD *)(v44 + 712)) == 0) )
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
        v24 = AllCompareThreadStateFlags | 4;
      }
      else
      {
        v24 = AllCompareThreadStateFlags & 0xFB;
      }
      v19->AllCompareThreadStateFlags = v24;
    }
    v25 = 0;
    v103 = 0;
    if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0 )
    {
      if ( NextThread != v18 )
      {
        if ( _interlockedbittestandset64((volatile signed __int32 *)(NextThread + 64), 0LL) )
        {
          goto LABEL_12;
        }
        v25 = 1;
        v103 = 1;
      }
      if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0
        && KiIsThreadStateControlledByProcessor((_KTHREAD *)NextThread, v21) )
      {
        KiUpdateVPBackingThreadPriority(NextThread, (__int64)v21, v102, 1);
        v25 = v103;
        v15 = v105;
        v20 = v106;
      }
      v17 = v104;
      if ( v25 )
      {
        *(_QWORD *)(NextThread + 64) = 0LL;
      }
    }
LABEL_12:
    v26 = ((v21->IdleState & 1) == 0) | v19->AllCompareThreadStateFlags & 0xFE;
    v19->AllCompareThreadStateFlags = v26;
    v27 = v26 ^ (v26 ^ (v21->PriorityState->AllFields >> 6)) & 2;
    v19->AllCompareThreadStateFlags = v27;
    if ( ((v27 >> 1) & 1) > v17 )
    {
      v17 = (v27 >> 1) & 1;
    }
    ++v15;
    v19 += 20;
    v104 = v17;
    --v20;
    v105 = v15;
    v106 = v20;
  }
  while ( v20 );
  v13 = v107;
  v8 = a1;
  v9 = v108;
  v6 = v111;
LABEL_16:
  StaticRescheduleContext->MaximumThreadIsolationWidth = v17;
  StaticRescheduleContext->IsolationWidth = v14;
  StaticRescheduleContext->ProcessorCount = v16;
  if ( v14 )
  {
    v28 = *(_BYTE *)(*(_QWORD *)(v13 + 36440) + 1LL);
  }
  else
  {
    v28 = 0;
  }
  StaticRescheduleContext->ScanStart = v28;
  if ( v17 )
  {
    v93 = 0LL;
    for ( i = 0; i < v16; ++i )
    {
      v95 = (char *)StaticRescheduleContext + 40 * i;
      if ( *((_QWORD *)v95 + 4) != *(_QWORD *)(*((_QWORD *)v95 + 2) + 36480LL) )
      {
        v93 = v95 + 16;
        break;
      }
    }
    if ( v16 )
    {
      v96 = (unsigned __int8 *)&StaticRescheduleContext->ProcessorEntries[0].32;
      v97 = v16;
      do
      {
        if ( v96 - 32 != (unsigned __int8 *)v93 )
        {
          *((_QWORD *)v96 - 2) = *((_QWORD *)v93 + 2);
          *v96 = v93[32] | 0x20;
        }
        v96 += 40;
        --v97;
      }
      while ( v97 );
    }
  }
  v29 = 0LL;
  for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
  {
    if ( StaticRescheduleContext->ProcessorEntries[j].Prcb == (_KPRCB *)v9 )
    {
      v29 = (__int64)&StaticRescheduleContext->ProcessorEntries[j];
      break;
    }
  }
  v31 = v110;
  v32 = a5;
  v33 = (*(_DWORD *)(v110 + 120) >> 1) & 1;
  if ( v33 >= ((*(unsigned __int8 *)(v29 + 32) >> 1) & 1u) )
  {
    if ( v33 )
    {
      v78 = 0;
      if ( StaticRescheduleContext->ProcessorCount )
      {
        v79 = v111;
        do
        {
          Prcb = StaticRescheduleContext->ProcessorEntries[v78].Prcb;
          v81 = (char *)StaticRescheduleContext + 40 * v78;
          v82 = (struct _KTHREAD *)*((_QWORD *)v81 + 5);
          v83 = (unsigned __int64)&v82[-1].Padding[4] + 7;
          if ( Prcb == (_KPRCB *)v9 )
          {
            if ( v83 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v82) )
            {
              if ( (v81[49] & 1) != 0 )
              {
                *(_DWORD *)(v100 + 116) |= 2u;
              }
              *(_BYTE *)(v100 + 565) = 1;
              KiInsertDeferredReadyList(v32, v100);
            }
            v84 = v81[48] & 0xFE;
            *((_QWORD *)v81 + 4) = v31;
            v81[48] = v84;
            v85 = (*(_DWORD *)(v31 + 120) & 2) != 0;
            *((_QWORD *)v81 + 5) = v31;
            v81[48] = (v84 & 0xFD ^ (2 * v85)) & 0xC3 | 4;
            v81[49] ^= (v79 ^ v81[49]) & 1;
            if ( !KiIsPrcbThread((struct _KTHREAD *)v31) )
            {
              *(_DWORD *)(v31 + 536) = Prcb->Number;
            }
          }
          else
          {
            SmtIsolationThread = Prcb->SmtIsolationThread;
            if ( v83 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v82) )
            {
              if ( (v81[49] & 1) != 0 )
              {
                *(_DWORD *)(v101 + 116) |= 2u;
              }
              *(_BYTE *)(v101 + 565) = 1;
              KiInsertDeferredReadyList(v32, v101);
            }
            v88 = v110;
            v89 = v81[48] & 0xFE;
            v81[48] = v89;
            *((_QWORD *)v81 + 4) = v88;
            v90 = (v89 & 0xFD ^ (2 * ((*(_DWORD *)(v88 + 120) & 2) != 0))) & 0xE3 | 4;
            v91 = v90 | 0x20;
            v92 = v90 & 0xDF;
            if ( (struct _KTHREAD *)v88 == SmtIsolationThread )
            {
              v91 = v92;
            }
            v81[48] = v91;
            v81[49] &= ~1u;
            *((_QWORD *)v81 + 5) = SmtIsolationThread;
            if ( !KiIsPrcbThread(SmtIsolationThread) )
            {
              SmtIsolationThread->NextProcessor = Prcb->Number;
            }
            v31 = v110;
          }
          v78 = v86 + 1;
        }
        while ( v78 < StaticRescheduleContext->ProcessorCount );
      }
    }
    else
    {
      v46 = *(_QWORD *)(v29 + 24);
      v47 = *(_QWORD *)v29;
      if ( (unsigned __int64)(v46 - 1) <= 0xFFFFFFFFFFFFFFFCuLL && *(_UNKNOWN **)(v46 + 544) != &KiInitialProcess )
      {
        if ( (*(_BYTE *)(v29 + 33) & 1) != 0 )
        {
          *(_DWORD *)(v46 + 116) |= 2u;
        }
        *(_BYTE *)(v46 + 565) = 1;
        KiInsertDeferredReadyList(v32, v46);
      }
      v48 = *(_BYTE *)(v29 + 32) & 0xFE;
      *(_QWORD *)(v29 + 16) = v31;
      *(_BYTE *)(v29 + 32) = v48;
      v49 = (*(_DWORD *)(v31 + 120) & 2) != 0;
      *(_QWORD *)(v29 + 24) = v31;
      *(_BYTE *)(v29 + 32) = (v48 & 0xFD ^ (2 * v49)) & 0xC3 | 4;
      *(_BYTE *)(v29 + 33) ^= (v6 ^ *(_BYTE *)(v29 + 33)) & 1;
      if ( *(_UNKNOWN **)(v31 + 544) != &KiInitialProcess )
      {
        *(_DWORD *)(v31 + 536) = *(_DWORD *)(v47 + 36);
      }
    }
  }
  else
  {
    v34 = 0;
    if ( StaticRescheduleContext->ProcessorCount )
    {
      v35 = v111;
      do
      {
        v36 = StaticRescheduleContext->ProcessorEntries[v34].Prcb;
        v37 = (char *)StaticRescheduleContext + 40 * v34;
        v38 = (struct _KTHREAD *)*((_QWORD *)v37 + 5);
        v39 = (unsigned __int64)&v38[-1].Padding[4] + 7;
        if ( v36 == (_KPRCB *)v9 )
        {
          if ( v39 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v38) )
          {
            if ( (v37[49] & 1) != 0 )
            {
              *(_DWORD *)(v99 + 116) |= 2u;
            }
            *(_BYTE *)(v99 + 565) = 1;
            KiInsertDeferredReadyList(v32, v99);
          }
          v76 = v37[48] & 0xFE;
          *((_QWORD *)v37 + 4) = v31;
          v37[48] = v76;
          v77 = (*(_DWORD *)(v31 + 120) & 2) != 0;
          *((_QWORD *)v37 + 5) = v31;
          v37[48] = (v76 & 0xFD ^ (2 * v77)) & 0xC3 | 4;
          v37[49] ^= (v37[49] ^ v35) & 1;
          if ( !KiIsPrcbThread((struct _KTHREAD *)v31) )
          {
            *(_DWORD *)(v31 + 536) = v36->Number;
          }
        }
        else
        {
          IdleThread = v36->IdleThread;
          if ( v39 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v38) )
          {
            if ( (v37[49] & 1) != 0 )
            {
              *(_DWORD *)(v98 + 116) |= 2u;
            }
            *(_BYTE *)(v98 + 565) = 1;
            KiInsertDeferredReadyList(v32, v98);
          }
          v41 = (unsigned __int8)v37[48] | 1u;
          *((_QWORD *)v37 + 4) = IdleThread;
          v37[48] = v41;
          v37[48] = (v41 & 0xFD ^ (2 * ((*((_DWORD *)&IdleThread->0 + 1) & 2) != 0))) & 0xC3 | 4;
          v37[49] &= ~1u;
          *((_QWORD *)v37 + 5) = IdleThread;
          if ( !KiIsPrcbThread(IdleThread) )
          {
            IdleThread->NextProcessor = v36->Number;
          }
          v31 = v110;
        }
        v34 = v42 + 1;
      }
      while ( v34 < StaticRescheduleContext->ProcessorCount );
    }
  }
  v50 = 0;
  StaticRescheduleContext->MaximumThreadIsolationWidth = v33;
  v51 = 0;
  v52 = 0;
  if ( (WORD2(xmmword_140FC7B50) & 0x400) != 0 )
  {
    v51 = 2;
  }
  if ( StaticRescheduleContext->ProcessorCount )
  {
    do
    {
      v50 |= KiCommitRescheduleContextEntry(
               (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                     + 32 * v52
                                                     + 8 * v52),
               v8,
               v51,
               v32);
      ++v52;
    }
    while ( v52 < StaticRescheduleContext->ProcessorCount );
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
    v54 = CoreControlBlock->ScanStartIndex + 1;
    CoreControlBlock->ScanStartIndex = v54;
    if ( v54 >= CoreControlBlock->ProcessorCount )
    {
      CoreControlBlock->ScanStartIndex = 0;
    }
  }
  v55 = v112;
  v56 = *v112;
  v57 = *v112 & 0xFFFFFFFFFFFFFFFEuLL;
  v110 = v57;
  if ( (v56 & 1) == 0 )
  {
    v58 = &v110;
    v59 = 1;
    goto LABEL_58;
  }
  v58 = (unsigned __int64 *)(*(_QWORD *)(v57 + 36440) + 8LL);
  v59 = **(unsigned __int8 **)(v57 + 36440);
  if ( **(_BYTE **)(v57 + 36440) )
  {
    do
    {
LABEL_58:
      _InterlockedAnd64((volatile signed __int64 *)(v58[--v59] + 48), 0LL);
    }
    while ( v59 );
  }
  result = 0LL;
  *v55 = 0LL;
  *(_QWORD *)(v31 + 64) = 0LL;
  if ( v50 && StaticRescheduleContext->ProcessorCount )
  {
    while ( 2 )
    {
      v61 = StaticRescheduleContext->ProcessorEntries[v12].___u6[0];
      v62 = StaticRescheduleContext->ProcessorEntries[v12].Prcb;
      if ( (v61 & 0x10) != 0 || (v61 & 8) != 0 && v62->IdleHalt )
      {
        TargetType = v8->DeferredDispatchInterrupts.TargetType;
        if ( !TargetType )
        {
          v8->DeferredDispatchInterrupts.TargetType = 1;
          v8->DeferredDispatchInterrupts.SingleTargetIndex = v62->Number;
          goto LABEL_66;
        }
        if ( TargetType == 1 )
        {
          SingleTargetIndex = v8->DeferredDispatchInterrupts.SingleTargetIndex;
          if ( SingleTargetIndex != v62->Number )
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
          KeAddGroupAffinityEx(p_Count, v62->Group, v62->GroupSetMember);
        }
      }
LABEL_66:
      if ( (StaticRescheduleContext->ProcessorEntries[v12].___u6[0] & 2) != 0 )
      {
        NewThread = (__int64)StaticRescheduleContext->ProcessorEntries[v12].NewThread;
        if ( NewThread == v31 )
        {
          v75 = a6;
        }
        else
        {
          v75 = 0LL;
        }
        EtwTraceScheduleThread(NewThread, v62, v75);
      }
      if ( (StaticRescheduleContext->ProcessorEntries[v12].___u6[0] & 4) != 0 )
      {
        SchedulerAssist = (int *)v62->SchedulerAssist;
        if ( SchedulerAssist )
        {
          p_SchedulerAssist = &v8->SchedulerAssist;
          if ( v8->SchedulerAssist )
          {
            if ( v8 != v62 )
            {
              v68 = *SchedulerAssist;
              v69 = &v8->SchedulerAssist;
              v70 = *SchedulerAssist & 0x40000;
              if ( v70 )
              {
                v69 = &v8->SchedulerAssist;
              }
              if ( (v68 & 0x100000) != 0
                || v70
                && (p_SchedulerAssist = v69,
                    (unsigned __int8)v68 < StaticRescheduleContext->ProcessorEntries[v12].KickPriority) )
              {
                v71 = HvlpVirtualProcessorsIdentityMapped == 0;
                v72 = *p_SchedulerAssist;
                *((_DWORD *)*p_SchedulerAssist + 3) = 2;
                Number = v62->Number;
                if ( v71 )
                {
                  LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                }
                v72[2] = Number;
                if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
                {
                  EtwTraceXSchedulerPriorityKickSend(v62->Number, 2);
                }
                __writemsr(0x400000C2u, (unsigned int)Number);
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
