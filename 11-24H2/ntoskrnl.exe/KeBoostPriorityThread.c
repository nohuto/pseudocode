/*
 * XREFs of KeBoostPriorityThread
 * Callers:
 *     ExpCreateWorkerThread
 *     NtSetInformationProcess
 * Callees:
 *     EtwTracePriority
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeThreadPriority
 *     KiProcessDeferredReadyList
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 */

char __fastcall KeBoostPriorityThread(struct _KTHREAD *a1, int a2)
{
  void *v2; // rax
  int v5; // ebp
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned int v8; // edi
  struct _KTHREAD *CurrentThread; // r13
  int Priority; // r15d
  bool v11; // zf
  int BasePriority; // eax
  char v13; // di
  char v14; // di
  int v15; // ecx
  char v16; // di
  int v17; // r14d
  unsigned __int64 updated; // rax
  struct _KPRCB *v19; // rcx
  volatile unsigned __int64 CycleTime; // rdi
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  unsigned __int64 v24; // rdx
  struct _SINGLE_LIST_ENTRY v26; // [rsp+60h] [rbp+8h] BYREF

  v2 = &KiInitialProcess;
  if ( a1->Process != (_KPROCESS *)&KiInitialProcess )
  {
    v26.Next = 0LL;
    v5 = 0;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v8 = 0;
    CurrentThread = CurrentPrcb->CurrentThread;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v8 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v8);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( a1->ThreadLock );
    }
    Priority = a1->Priority;
    if ( a2 > a1->DecayBoost && Priority < 16 )
    {
      v11 = (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() == 0;
      BasePriority = a1->BasePriority;
      if ( v11 )
      {
        v13 = BasePriority + a2;
        if ( BasePriority + a2 >= 16 )
        {
          v13 = 15;
        }
        v14 = v13 - BasePriority;
      }
      else
      {
        v15 = BasePriority + (a1->PriorityDecrement & 0xF);
        if ( v15 >= 16 )
        {
          v15 = 15;
        }
        v16 = v15 + a2;
        if ( v15 + a2 >= 16 )
        {
          v16 = 15;
        }
        v14 = v16 - v15;
      }
      Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      a1->DecayBoost = v14;
      v17 = KiComputeThreadPriority(a1, 0, 0);
      if ( v17 > Priority )
      {
        if ( a1 != CurrentThread || CurrentPrcb->NestingLevel )
        {
          CycleTime = a1->CycleTime;
        }
        else
        {
          _disable();
          updated = KiUpdateTotalCyclesCurrentThread(CurrentPrcb, (__int64)a1, 0LL);
          v19 = KeGetCurrentPrcb();
          CycleTime = updated;
          SchedulerAssist = (signed __int32 *)v19->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v22 = *SchedulerAssist;
            do
            {
              v23 = v22;
              v22 = _InterlockedCompareExchange(SchedulerAssist, v22 & 0xFFDFFFFF, v22);
            }
            while ( v23 != v22 );
            if ( (v22 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v19);
            }
          }
          _enable();
        }
        v24 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)a1);
        if ( (*((_DWORD *)&a1->0 + 1) & 0x20) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 5u);
        }
        a1->QuantumTarget = v24;
        KiSetPriorityThread((__int64)a1, (__int64 *)&v26, v17);
        v5 = v17;
      }
    }
    a1->ThreadLock = 0LL;
    LOBYTE(v2) = KiProcessDeferredReadyList(CurrentPrcb, &v26, CurrentIrql);
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x2000) != 0 && v5 )
    {
      LOBYTE(v2) = EtwTracePriority((__int64)a1, 0x530u, Priority, v5, 0LL);
    }
  }
  return (char)v2;
}
