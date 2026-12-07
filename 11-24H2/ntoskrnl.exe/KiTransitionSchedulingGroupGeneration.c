/*
 * XREFs of KiTransitionSchedulingGroupGeneration
 * Callers:
 *     KiGroupSchedulingGenerationEnd
 *     KiParkCurrentProcessor
 * Callees:
 *     ?KiInsertNonMaxOverQuotaScb@@YAXPEAU_KSCB@@PEAU_KPRCB@@E@Z
 *     ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KeInsertQueueDpc
 *     KeInterlockedClearProcessorAffinityEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQueryEffectivePriorityThread
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetClockTimer
 *     KiSetSchedulerAssistPriority
 *     RtlGetInterruptTimePrecise
 */

void __fastcall KiTransitionSchedulingGroupGeneration(
        struct _KPRCB *a1,
        __int64 a2,
        unsigned __int64 a3,
        char a4,
        _QWORD *a5)
{
  unsigned __int64 GenerationTarget; // rcx
  unsigned int v7; // r13d
  __int64 v8; // rdi
  bool v9; // zf
  _KTHREAD *NextThread; // rbp
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rax
  char *v12; // r12
  _LIST_ENTRY *p_ScbList; // r15
  struct _KPRCB *Flink; // r14
  char v15; // cl
  char *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  char *v20; // rbx
  __int64 v21; // rax
  unsigned __int64 v22; // rcx
  volatile signed __int32 *v23; // rdx
  unsigned int v24; // ecx
  char v25; // dl
  unsigned int v26; // ecx
  unsigned int Number; // edx
  unsigned __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned __int8 CurrentIrql; // bl
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v33; // rdx
  _KPRIORITY_STATE *PriorityState; // r15
  unsigned __int8 AllFields; // bl
  char v36; // al
  unsigned __int8 v37; // al
  volatile signed __int32 *SchedulerAssist; // rcx
  int v39; // edx
  _KDPC *v40; // rcx
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-58h] BYREF
  __int64 v42; // [rsp+48h] [rbp-50h]
  __int16 v43; // [rsp+A0h] [rbp+8h]
  char v44; // [rsp+A8h] [rbp+10h]
  int PrcbLock_high; // [rsp+B0h] [rbp+18h]
  char v46; // [rsp+B8h] [rbp+20h]

  v46 = a4;
  GenerationTarget = a1->GenerationTarget;
  PerformanceCounter.QuadPart = 0LL;
  v7 = 1;
  if ( a3 > GenerationTarget )
  {
    v7 = (a3 + (unsigned int)KiGenerationTicks - GenerationTarget - 1) / (unsigned int)KiGenerationTicks + 1;
  }
  v8 = KiGenerationEndTick * KeMaximumIncrement;
  v9 = KiClockTimerPerCpuTickScheduling == 0;
  a1->GenerationTarget = KiGenerationEndTick;
  if ( !v9 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    if ( KiClockTimerReducePreciseTimeQueries )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    else
    {
      InterruptTimePrecise = 0LL;
    }
    KiSetClockTimer((__int64)a1, InterruptTimePrecise, v8, KeMaximumIncrement, 4, 1, 0);
    if ( KiIrqlFlags )
    {
      LOBYTE(v33) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v33);
    }
    __writecr8(CurrentIrql);
    a4 = v46;
  }
  if ( a1->ScbQueue.Root )
  {
    a1->ScbQueue.Root = 0LL;
    a1->ScbQueue.Min = 0LL;
    if ( !a1->ReadyThreadCount )
    {
      _InterlockedAnd64(
        (volatile signed __int64 *)&a1->SchedulerSubNode->StealableLocalReadyQueues,
        ~a1->GroupSetMember);
    }
  }
  NextThread = a1->NextThread;
  v44 = 0;
  if ( !NextThread )
  {
    NextThread = a1->CurrentThread;
  }
  SchedulingGroup = NextThread->SchedulingGroup;
  if ( SchedulingGroup )
  {
    v12 = (char *)SchedulingGroup + a1->ScbOffset;
  }
  else
  {
    v12 = 0LL;
  }
  p_ScbList = &a1->ScbList;
  Flink = (struct _KPRCB *)a1->ScbList.Flink;
  if ( Flink != (struct _KPRCB *)&a1->ScbList )
  {
    v15 = v7;
    v42 = v7;
    while ( 1 )
    {
      v16 = (char *)&Flink[-1].PrcbPad141[511];
      PrcbLock_high = HIDWORD(Flink->PrcbLock);
      v43 = Flink->RspBase & 2;
      if ( v7 >= 0x40 )
      {
        v17 = 0LL;
      }
      else
      {
        v17 = *((_QWORD *)v16 + 6) << v15;
      }
      v18 = v17 | 1;
      if ( (v16[112] & 4) == 0 )
      {
        v18 = v17;
      }
      *((_QWORD *)v16 + 6) = v18;
      v19 = *((_QWORD *)v16 + 5);
      v20 = &v16[-a1->ScbOffset];
      v21 = *(_QWORD *)v16;
      *((_QWORD *)v16 + 5) = *(_QWORD *)v16;
      v22 = v19 - v21;
      _InterlockedAdd64((volatile signed __int64 *)v20 + 6, v22);
      if ( *((__int64 *)v20 + 4) > 0
        && (__int64)(v22 + _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 4, v22)) <= 0 )
      {
        v40 = (_KDPC *)_InterlockedExchange64((volatile __int64 *)v20 + 9, 0LL);
        if ( v40 )
        {
          KeInsertQueueDpc(v40, 0LL, 0LL);
          a4 = v46;
        }
      }
      if ( !a4 )
      {
        if ( a1->ClockOwner )
        {
          if ( (v16[112] & 0x10) == 0 )
          {
            v28 = *((_QWORD *)v20 + 5);
            v29 = _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 6, v28) + v28;
            v30 = *((_QWORD *)v20 + 5);
            if ( v29 > v30 )
            {
              _InterlockedExchange64((volatile __int64 *)v20 + 6, v30);
            }
          }
        }
      }
      if ( *((_QWORD *)v16 + 1) != *((_QWORD *)v16 + 2) )
      {
        *((_QWORD *)v16 + 4) = (unsigned int)KiGroupSchedulingNumerator * (*(_QWORD *)v16 >> 10)
                             + ((*((_QWORD *)v16 + 4)
                               * (unsigned __int64)(unsigned int)(1024 - KiGroupSchedulingNumerator)) >> 10);
      }
      v23 = (volatile signed __int32 *)*((_QWORD *)v16 + 16);
      *(_QWORD *)v16 = 0LL;
      *((_QWORD *)v16 + 5) = 0LL;
      if ( v23 )
      {
        v26 = ((*((unsigned __int16 *)v16 + 56) >> 3) & 1) - *((_DWORD *)v16 + 31);
        if ( (int)(v26 + _InterlockedExchangeAdd(v23, v26)) < 0 )
        {
          **((_DWORD **)v16 + 16) = 0;
        }
      }
      v24 = *((unsigned __int16 *)v16 + 56);
      *((_QWORD *)v16 + 3) = 0LL;
      *((_DWORD *)v16 + 31) = (v24 >> 3) & 1;
      *((_WORD *)v16 + 56) = v24 & 0xFFFC;
      *(_OWORD *)(v16 + 88) = 0LL;
      *((_QWORD *)v16 + 13) = 0LL;
      *((_QWORD *)v16 + 50) = 0LL;
      *((_QWORD *)v16 + 51) = 0LL;
      if ( !*((_DWORD *)v16 + 31) )
      {
        break;
      }
      if ( a4 )
      {
        goto LABEL_22;
      }
      if ( !*((_WORD *)v16 + 60) )
      {
        goto LABEL_23;
      }
      KiInsertNonMaxOverQuotaScb((struct _KSCB *)&Flink[-1].PrcbPad141[511], a1, 0);
      a4 = v46;
      v25 = 1;
      v44 = 1;
LABEL_24:
      if ( (WORD2(xmmword_140FC7B10) & 0x4000) != 0
        && (PrcbLock_high != *((_DWORD *)v16 + 31) || (v43 != 0) != ((*((_WORD *)v16 + 56) >> 1) & 1)) )
      {
        *((_WORD *)v16 + 56) |= 0x100u;
        *((_QWORD *)v16 + 54) = *a5;
        *a5 = v16 + 432;
      }
      Flink = *(struct _KPRCB **)&Flink->MxCsr;
      v15 = v42;
      if ( Flink == (struct _KPRCB *)p_ScbList )
      {
        if ( v25 )
        {
          return;
        }
        goto LABEL_30;
      }
    }
    *((_WORD *)v16 + 56) &= ~4u;
    if ( v16 == v12 )
    {
      PriorityState = a1->PriorityState;
      AllFields = PriorityState->AllFields;
      if ( (NextThread->Header.Size & 4) != 0 )
      {
        v36 = AllFields ^ KiQueryEffectivePriorityThread((__int64)NextThread, a1);
      }
      else
      {
        v36 = NextThread->Priority ^ AllFields;
      }
      v37 = AllFields ^ v36 & 0x7F;
      PriorityState->AllFields = v37;
      SchedulerAssist = (volatile signed __int32 *)a1->SchedulerAssist;
      if ( SchedulerAssist )
      {
        if ( NextThread == a1->IdleThread )
        {
          v39 = KiVpThreadSystemWorkPriority;
        }
        else
        {
          v39 = v37 & 0x7F;
        }
        KiSetSchedulerAssistPriority(SchedulerAssist, v39, 0);
      }
      p_ScbList = &a1->ScbList;
    }
LABEL_22:
    KiMoveScbThreadsToNewReadylist((struct _KSCB *)&Flink[-1].PrcbPad141[511], 0LL, a1, 0LL);
    a4 = v46;
LABEL_23:
    v25 = v44;
    goto LABEL_24;
  }
LABEL_30:
  if ( a1->GroupSchedulingOverQuota )
  {
    Number = a1->Number;
    a1->GroupSchedulingOverQuota = 0;
    KeInterlockedClearProcessorAffinityEx((__int64)KiGroupSchedulingOverQuotaMask, Number);
  }
}
