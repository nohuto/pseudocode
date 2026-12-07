/*
 * XREFs of ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 * Callers:
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiAttemptToStealStandbyThread
 *     KiCommitRescheduleContext
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiGroupSchedulingGenerationEnd
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSearchForNewThreadsOnTarget
 *     KiSoftParkElectionUnparkProcessor
 * Callees:
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiQueryEffectivePriorityThread
 *     KiSetProcessorIdle
 *     KiSetSchedulerAssistPriority
 *     KiUpdateStandbyStealSummaryForStandbyChange
 *     KiUpdateThreadQosGroupingSummaries
 */

char __fastcall KiCommitRescheduleContextEntry(
        struct _KI_RESCHEDULE_CONTEXT_ENTRY *a1,
        struct _KPRCB *a2,
        char a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  _KTHREAD *NewThread; // rdi
  _KPRCB *Prcb; // rbx
  _KTHREAD *CompareThread; // rsi
  struct _KPRCB *v7; // r12
  char v9; // r13
  __int64 NextThread; // rcx
  BOOL v11; // r15d
  unsigned __int8 v12; // dl
  _KTHREAD *v13; // rcx
  char v14; // r10
  _KTHREAD *v15; // r11
  _KTHREAD *SmtIsolationThread; // rbp
  char v17; // r12
  unsigned __int8 *v18; // r13
  char v19; // cl
  unsigned __int8 v20; // al
  volatile signed __int32 *v21; // r8
  unsigned int v22; // edx
  _KPRIORITY_STATE *v23; // r8
  char v24; // al
  char v25; // al
  _BYTE *v26; // rcx
  _KTHREAD *v27; // rax
  char v28; // r8
  unsigned __int8 *v30; // rbp
  _KTHREAD *v31; // rsi
  char v32; // cl
  unsigned __int8 v33; // al
  volatile signed __int32 *v34; // r8
  int v35; // ecx
  int v36; // edx
  unsigned int v37; // ecx
  unsigned int v38; // edx
  _KPRIORITY_STATE *v39; // r8
  char v40; // al
  char v41; // al
  char v42; // r8
  unsigned __int8 v43; // dl
  __int64 v44; // rcx
  __int64 *v45; // r9
  char v46; // al
  char v47; // al
  char v48; // al
  int v49; // ecx
  int v50; // edx
  unsigned int v51; // ecx
  unsigned __int8 *PriorityState; // rdi
  char EffectivePriorityThread; // cl
  char Priority; // al
  unsigned __int8 v55; // al
  volatile signed __int32 *SchedulerAssist; // rcx
  int v57; // edx
  __int64 CurrentRunTime; // rdx
  _KPRIORITY_STATE *v59; // r8
  char v60; // al
  char v61; // al
  unsigned int ExpectedRunTime; // ecx
  unsigned __int8 v63; // cl
  int v64; // edx
  unsigned int v65; // edx
  _KPRIORITY_STATE *v66; // r8
  char v67; // al
  char v68; // al
  _BYTE *v69; // rcx
  _KTHREAD *IdleThread; // rax
  int v71; // [rsp+20h] [rbp-48h]

  NewThread = a1->NewThread;
  Prcb = a1->Prcb;
  CompareThread = a1->CompareThread;
  v7 = a2;
  v9 = 0;
  if ( NewThread == (_KTHREAD *)-1LL )
  {
    return 0;
  }
  if ( NewThread == (_KTHREAD *)-2LL )
  {
    PriorityState = (unsigned __int8 *)Prcb->PriorityState;
    if ( (CompareThread->Header.Size & 4) != 0 )
    {
      EffectivePriorityThread = KiQueryEffectivePriorityThread((__int64)CompareThread, Prcb);
    }
    else
    {
      EffectivePriorityThread = CompareThread->Priority;
    }
    v55 = EffectivePriorityThread & 0x7F | ((unsigned __int8)(*((_DWORD *)&CompareThread->0 + 1) >> 1) << 7);
    *PriorityState = v55;
    SchedulerAssist = (volatile signed __int32 *)Prcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      if ( CompareThread == Prcb->IdleThread )
      {
        v57 = KiVpThreadSystemWorkPriority;
      }
      else
      {
        v57 = v55 & 0x7F;
      }
      KiSetSchedulerAssistPriority(SchedulerAssist, v57, 0);
    }
    CurrentRunTime = CompareThread->CurrentRunTime;
    v59 = Prcb->PriorityState;
    v60 = (CompareThread->BamQosLevel ^ v59[64].AllFields) & 7 ^ v59[64].AllFields;
    v61 = (v60 ^ (8 * CompareThread->HardwareFeedbackClass)) & 0x38 ^ v60;
    ExpectedRunTime = CompareThread->ExpectedRunTime;
    if ( (unsigned int)CurrentRunTime <= ExpectedRunTime )
    {
      CurrentRunTime = ExpectedRunTime;
    }
    LOBYTE(CurrentRunTime) = (unsigned int)CurrentRunTime >= KiDynamicHeteroCpuPolicyExpectedCycles ? 0x40 : 0;
    v59[64].AllFields = CurrentRunTime | v61 & 0xBF;
    KiUpdateThreadQosGroupingSummaries((__int64)Prcb, CurrentRunTime, v59, a4);
    KiUpdateStandbyStealSummaryForStandbyChange((__int64)Prcb);
    return 0;
  }
  NextThread = (__int64)Prcb->NextThread;
  v71 = 0;
  v11 = 0;
  if ( NextThread )
  {
    if ( KiIsPrcbThread(NextThread) )
    {
      v11 = (_KTHREAD *)v44 == Prcb->IdleThread;
    }
    else
    {
      if ( (a1->___u5[0] & v43) == 0 )
      {
        *(_BYTE *)(v44 + 565) = 1;
      }
      if ( (a1->___u5[0] & 1) == 0 )
      {
        KiInsertDeferredReadyList(v45, v44);
      }
    }
  }
  else
  {
    if ( !KiIsPrcbThread((__int64)Prcb->CurrentThread) && v13->WaitBlockFill6[68] == v12 && (a1->___u5[0] & v12) == 0 )
    {
      v13->Preempted = 1;
    }
    v71 = 1;
    LOBYTE(v11) = v13 == Prcb->IdleThread;
  }
  if ( v11 != ((Prcb->IdleState & 1) == 0) )
  {
    __fastfail(0x21u);
  }
  if ( NewThread )
  {
    SmtIsolationThread = Prcb->SmtIsolationThread;
    v17 = 2 * *((_BYTE *)&a1->0 + 1);
    v18 = (unsigned __int8 *)Prcb->PriorityState;
    if ( NewThread == SmtIsolationThread )
    {
      if ( (CompareThread->Header.Size & 4) != 0 )
      {
        Priority = KiQueryEffectivePriorityThread((__int64)CompareThread, Prcb);
        v14 = a3;
        LOBYTE(v15) = 0;
      }
      else
      {
        Priority = CompareThread->Priority;
      }
      v63 = Priority & 0x7F | ((unsigned __int8)(*((_DWORD *)&CompareThread->0 + 1) >> 1) << 7);
      *v18 = v63;
      if ( Prcb->SchedulerAssist )
      {
        if ( CompareThread == Prcb->IdleThread )
        {
          v64 = KiVpThreadSystemWorkPriority;
        }
        else
        {
          v64 = v63 & 0x7F;
        }
        KiSetSchedulerAssistPriority((volatile signed __int32 *)Prcb->SchedulerAssist, v64, 0);
      }
      v65 = CompareThread->CurrentRunTime;
      v66 = Prcb->PriorityState;
      v67 = (CompareThread->BamQosLevel ^ v66[64].AllFields) & 7 ^ v66[64].AllFields;
      v68 = (v67 ^ (8 * CompareThread->HardwareFeedbackClass)) & 0x38 ^ v67;
      if ( v65 <= CompareThread->ExpectedRunTime )
      {
        v65 = CompareThread->ExpectedRunTime;
      }
      v66[64].AllFields = (v65 >= KiDynamicHeteroCpuPolicyExpectedCycles ? 0x40 : 0) | v68 & 0xBF;
      v69 = Prcb->SchedulerAssist;
      IdleThread = Prcb->IdleThread;
      Prcb->NextThread = SmtIsolationThread;
      if ( v69 )
      {
        v69[16] = SmtIsolationThread == IdleThread;
      }
      if ( SmtIsolationThread->WaitBlockFill6[68] == 1 || (v17 & 2) != 0 )
      {
        SmtIsolationThread->ReadyTime += SharedUserData.TickCount.LowPart - SmtIsolationThread->WaitBlock[2].SpareLong;
      }
      SmtIsolationThread->WaitBlockFill6[68] = 3;
    }
    else
    {
      if ( (NewThread->Header.Size & 4) != 0 )
      {
        v47 = KiQueryEffectivePriorityThread((__int64)NewThread, Prcb);
        v14 = a3;
        v19 = v47;
        LOBYTE(v15) = 0;
      }
      else
      {
        v19 = NewThread->Priority;
      }
      v20 = v19 & 0x7F | ((unsigned __int8)(*((_DWORD *)&NewThread->0 + 1) >> 1) << 7);
      *v18 = v20;
      v21 = (volatile signed __int32 *)Prcb->SchedulerAssist;
      if ( v21 )
      {
        v49 = NewThread == Prcb->IdleThread ? KiVpThreadSystemWorkPriority : v20 & 0x7F;
        v50 = (unsigned __int8)BYTE1(*v21);
        if ( v49 != v50 )
        {
          if ( v49 <= v50 )
          {
            v51 = (v49 << 8) - (v50 << 8);
          }
          else
          {
            v51 = (v49 - v50) << 8;
          }
          _InterlockedAdd(v21, v51);
        }
      }
      v22 = NewThread->CurrentRunTime;
      v23 = Prcb->PriorityState;
      v24 = (NewThread->BamQosLevel ^ v23[64].AllFields) & 7 ^ v23[64].AllFields;
      v25 = (v24 ^ (8 * NewThread->HardwareFeedbackClass)) & 0x38 ^ v24;
      if ( v22 <= NewThread->ExpectedRunTime )
      {
        v22 = NewThread->ExpectedRunTime;
      }
      v23[64].AllFields = (v22 >= KiDynamicHeteroCpuPolicyExpectedCycles ? 0x40 : 0) | v25 & 0xBF;
      v26 = Prcb->SchedulerAssist;
      v27 = Prcb->IdleThread;
      Prcb->NextThread = NewThread;
      if ( v26 )
      {
        v26[16] = NewThread == v27;
      }
      if ( NewThread->WaitBlockFill6[68] == 1 || (v17 & 2) != 0 )
      {
        NewThread->ReadyTime += SharedUserData.TickCount.LowPart - NewThread->WaitBlock[2].SpareLong;
      }
      NewThread->WaitBlockFill6[68] = 3;
    }
    if ( NewThread == Prcb->IdleThread )
    {
      v7 = a2;
      v28 = !v11;
      if ( a2 == Prcb && (v14 & 1) != 0 )
      {
        v28 = (char)v15;
      }
      KiSetProcessorIdle((__int64)Prcb, 1, v28);
    }
    else
    {
      if ( v11 )
      {
        KiSetProcessorIdle((__int64)Prcb, 0, 0);
      }
      v7 = a2;
    }
    v9 = 0;
  }
  else
  {
    v30 = (unsigned __int8 *)Prcb->PriorityState;
    Prcb->NextThread = v15;
    v31 = a1->CompareThread;
    if ( (v31->Header.Size & 4) != 0 )
    {
      v48 = KiQueryEffectivePriorityThread((__int64)a1->CompareThread, Prcb);
      v14 = a3;
      v32 = v48;
      LOBYTE(v15) = 0;
    }
    else
    {
      v32 = v31->Priority;
    }
    v33 = v32 & 0x7F | ((unsigned __int8)(*((_DWORD *)&v31->0 + 1) >> 1) << 7);
    *v30 = v33;
    v34 = (volatile signed __int32 *)Prcb->SchedulerAssist;
    if ( v34 )
    {
      v35 = v31 == Prcb->IdleThread ? KiVpThreadSystemWorkPriority : v33 & 0x7F;
      v36 = (unsigned __int8)BYTE1(*v34);
      if ( v35 != v36 )
      {
        if ( v35 <= v36 )
        {
          v37 = (v35 << 8) - (v36 << 8);
        }
        else
        {
          v37 = (v35 - v36) << 8;
        }
        _InterlockedAdd(v34, v37);
      }
    }
    v38 = v31->CurrentRunTime;
    v39 = Prcb->PriorityState;
    v40 = (v31->BamQosLevel ^ v39[64].AllFields) & 7 ^ v39[64].AllFields;
    v41 = (v40 ^ (8 * v31->HardwareFeedbackClass)) & 0x38 ^ v40;
    if ( v38 <= v31->ExpectedRunTime )
    {
      v38 = v31->ExpectedRunTime;
    }
    v39[64].AllFields = (v38 >= KiDynamicHeteroCpuPolicyExpectedCycles ? 0x40 : 0) | v41 & 0xBF;
    if ( a1->CompareThread == Prcb->IdleThread )
    {
      v42 = !v11;
      if ( v7 == Prcb && (v14 & 1) != 0 )
      {
        v42 = (char)v15;
      }
      KiSetProcessorIdle((__int64)Prcb, 1, v42);
    }
    else if ( v11 )
    {
      KiSetProcessorIdle((__int64)Prcb, 0, 0);
    }
  }
  KiUpdateThreadQosGroupingSummaries((__int64)Prcb);
  KiUpdateStandbyStealSummaryForStandbyChange((__int64)Prcb);
  if ( v71 && v7 != Prcb )
  {
    v9 = 1;
    a1->___u6[0] |= v11 ? 8 : 16;
  }
  if ( NewThread != Prcb->IdleThread && v7 != Prcb && v7->SchedulerAssist )
  {
    v46 = NewThread->Priority;
    v9 = 1;
    a1->___u6[0] |= 4u;
    a1->KickPriority = v46;
  }
  if ( (a3 & 2) != 0 )
  {
    if ( NewThread )
    {
      _InterlockedAdd16(&NewThread->KeReferenceCount, 1u);
      a1->___u6[0] |= 3u;
      return 1;
    }
  }
  return v9;
}
