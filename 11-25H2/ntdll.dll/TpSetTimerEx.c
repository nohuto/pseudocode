/*
 * XREFs of TpSetTimerEx
 * Callers:
 *     RtlCreateTimer
 *     RtlDeleteTimer
 *     RtlpHpFreeHeap
 *     RtlpHpGCTimerSchedule
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhOwnerGetSubsegment
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentDelayFreeProcess
 *     RtlpHpLfhSubsegmentIncBlockCounts
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpTagFreeHeap
 *     RtlpHpVsChunkFree
 *     RtlpHpVsCommitLimitCheck
 *     RtlpWnfSetRetryTimer
 *     RtlUpdateTimer
 *     TpSetTimer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtWaitForAlertByThreadId
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 *     TpIsTimerSet
 *     TppAlpcpFree
 *     TppCleanupGroupMemberDestroy
 *     TppETWTimerCancelled
 *     TppFreeWait
 *     TppPHExtractMin
 *     TppRaiseInvalidParameter
 *     TppSetTimer
 *     TppUpdateSubQueueTimer
 */

NTSTATUS TpSetTimerEx(PTP_TIMER Timer, PLARGE_INTEGER DueTime, ULONG Period, ULONG WindowLength)
{
  ULONG v5; // r13d
  PLARGE_INTEGER v6; // rbp
  volatile int Flags; // eax
  bool v9; // si
  _RTL_SRWLOCK *p_Lock; // rdi
  char *SchedulerSharedDataSlot; // r8
  _TPP_TIMER_QUEUE *p_TimerQueue; // r15
  _RTL_SRWLOCK **v13; // rcx
  unsigned __int8 TimerStatus; // al
  char v15; // r14
  unsigned __int8 v16; // r14
  void (__fastcall *Free)(_TPP_CLEANUP_GROUP_MEMBER *); // rax
  __int64 p_AbsoluteQueue; // r13
  _BYTE *v20; // rcx
  _TP_TIMER *v21; // rcx
  $0302B6DF1616D438D25B429692A305D7 *v22; // rax
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // r8
  _LIST_ENTRY *p_Children; // rcx
  _LIST_ENTRY *v26; // r8
  _LIST_ENTRY *v27; // r9
  _TP_TIMER *v28; // rax
  __int64 *v29; // rcx
  _TPP_PH_LINKS *p_WindowStartLinks; // r11
  _LIST_ENTRY *v31; // rax
  _LIST_ENTRY *v32; // rdx
  _LIST_ENTRY *v33; // rax
  _LIST_ENTRY *v34; // rdx
  _LIST_ENTRY *v35; // r8
  _TPP_ITE_WAITER *First; // rax
  _TPP_ITE_WAITER *v37; // rdx
  _QWORD v38[2]; // [rsp+30h] [rbp-38h] BYREF

  v5 = Period;
  v6 = DueTime;
  if ( Timer )
  {
    if ( !Timer->WaitTimer )
    {
      Flags = Timer->Work.CleanupGroupMember.Flags;
      if ( (Flags & 0x10000) == 0
        && (Flags & 0x20000) == 0
        && (__int64 (__fastcall **)())Timer->Work.CleanupGroupMember.VFuncs == TppTimerpCleanupGroupMemberVFuncs
        && !NtCurrentPeb()->Ldr->ShutdownInProgress )
      {
        v9 = DueTime != 0LL;
        p_Lock = &Timer->Lock;
        SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
        p_TimerQueue = &Timer->Work.CleanupGroupMember.Pool->TimerQueue;
        if ( SchedulerSharedDataSlot )
        {
          for ( DueTime = 0LL; (unsigned int)DueTime < 8; DueTime = (PLARGE_INTEGER)(unsigned int)((_DWORD)DueTime + 1) )
          {
            v13 = (_RTL_SRWLOCK **)&SchedulerSharedDataSlot[8 * (_QWORD)DueTime];
            if ( !*v13 )
            {
              if ( v13 )
              {
                *v13 = p_Lock;
              }
              break;
            }
          }
        }
        if ( _interlockedbittestandset64((volatile signed __int32 *)p_Lock, 0LL) )
        {
          RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&Timer->Lock, (__int64)DueTime);
        }
        TimerStatus = Timer->TimerStatus;
        v15 = (TimerStatus & 2) != 0;
        if ( (TimerStatus & 1) == 0 )
        {
          Timer->DueTime = 0LL;
          if ( !v6 )
          {
            RtlReleaseSRWLockExclusive(&Timer->Lock);
          }
          v16 = 0;
LABEL_19:
          if ( v6 && Timer->BlockInsert )
          {
            RtlReleaseSRWLockExclusive(&Timer->Lock);
            v9 = 0;
          }
          if ( v16 )
          {
            if ( !v9 )
            {
              if ( _InterlockedExchangeAdd(&Timer->Work.CleanupGroupMember.Refcount.Refcount, 0xFFFFFFFF) == 1 )
              {
                Free = Timer->Work.CleanupGroupMember.VFuncs->Free;
                if ( (char *)Free == (char *)TppSimplepFree )
                {
                  TppCleanupGroupMemberDestroy(Timer);
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, Timer);
                }
                else if ( (char *)Free == (char *)TppFreeWait )
                {
                  TppFreeWait((__int64)Timer);
                }
                else if ( (char *)Free == (char *)TppAlpcpFree )
                {
                  TppAlpcpFree((__int64)Timer);
                }
                else
                {
                  Free(&Timer->Work.CleanupGroupMember);
                }
              }
              return v16;
            }
          }
          else
          {
            if ( !v9 )
            {
              return v16;
            }
            if ( TpIsTimerSet(Timer) )
            {
LABEL_26:
              RtlReleaseSRWLockExclusive(&Timer->Lock);
              return v16;
            }
            _InterlockedIncrement(&Timer->Work.CleanupGroupMember.Refcount.Refcount);
          }
          TppSetTimer((__int64)Timer, &p_TimerQueue->Lock, (__int64 *)v6, v5, WindowLength);
          goto LABEL_26;
        }
        p_AbsoluteQueue = (__int64)&p_TimerQueue->AbsoluteQueue;
        if ( (TimerStatus & 2) == 0 )
        {
          p_AbsoluteQueue = (__int64)&p_TimerQueue->RelativeQueue;
        }
        if ( RtlGetCurrentServiceSessionId() )
        {
          v20 = (char *)NtCurrentPeb()->SharedData + 556;
        }
        else
        {
          v20 = (_BYTE *)(&SharedUserData + 902);
        }
        if ( *v20 )
        {
          TppETWTimerCancelled(p_AbsoluteQueue, (__int64)Timer);
        }
        RtlAcquireSRWLockExclusive(&p_TimerQueue->Lock);
        if ( Timer->Inserted )
        {
          v21 = *(_TP_TIMER **)(p_AbsoluteQueue + 16);
          v22 = &Timer->248;
          if ( &Timer->248 != ($0302B6DF1616D438D25B429692A305D7 *)v21 )
          {
            Flink = v22->WindowEndLinks.Siblings.Flink;
            if ( ($0302B6DF1616D438D25B429692A305D7 *)v22->WindowEndLinks.Siblings.Flink->Blink != v22 )
            {
              goto LABEL_48;
            }
            Blink = Timer->WindowEndLinks.Siblings.Blink;
            if ( ($0302B6DF1616D438D25B429692A305D7 *)Blink->Flink != v22
              || (Blink->Flink = Flink,
                  Flink->Blink = Blink,
                  p_Children = &Timer->WindowEndLinks.Children,
                  Timer->WindowEndLinks.Siblings.Blink = &Timer->WindowEndLinks.Siblings,
                  v22->WindowEndLinks.Siblings.Flink = &v22->WindowEndLinks.Siblings,
                  v26 = Timer->WindowEndLinks.Children.Flink,
                  v27 = *(_LIST_ENTRY **)(p_AbsoluteQueue + 16),
                  v26->Blink != &Timer->ExpirationLinks + 1) )
            {
LABEL_48:
              __fastfail(3u);
            }
            v27->Blink = p_Children;
            v27->Flink = v26;
            v26->Blink = v27;
            p_Children->Flink = v27;
            v21 = (_TP_TIMER *)&Timer->248;
            *(_QWORD *)(p_AbsoluteQueue + 16) = v22;
          }
          v21->Work.CleanupGroupMember.FinalizationCallback = 0LL;
          TppPHExtractMin((__int64 *)(p_AbsoluteQueue + 16));
          v28 = *(_TP_TIMER **)(p_AbsoluteQueue + 8);
          v29 = (__int64 *)(p_AbsoluteQueue + 8);
          p_WindowStartLinks = &Timer->WindowStartLinks;
          if ( &Timer->WindowStartLinks != (_TPP_PH_LINKS *)v28 )
          {
            v31 = p_WindowStartLinks->Siblings.Flink;
            if ( (_TPP_PH_LINKS *)p_WindowStartLinks->Siblings.Flink->Blink != p_WindowStartLinks )
            {
              goto LABEL_48;
            }
            v32 = Timer->WindowStartLinks.Siblings.Blink;
            if ( (_TPP_PH_LINKS *)v32->Flink != p_WindowStartLinks )
            {
              goto LABEL_48;
            }
            v32->Flink = v31;
            v31->Blink = v32;
            v33 = &Timer->WindowStartLinks.Children;
            Timer->WindowStartLinks.Siblings.Blink = &Timer->WindowStartLinks.Siblings;
            p_WindowStartLinks->Siblings.Flink = &p_WindowStartLinks->Siblings;
            v34 = Timer->WindowStartLinks.Children.Flink;
            v35 = (_LIST_ENTRY *)*v29;
            if ( v34->Blink != &Timer->WindowStartLinks.Children )
            {
              goto LABEL_48;
            }
            v35->Blink = v33;
            v35->Flink = v34;
            v34->Blink = v35;
            v33->Flink = v35;
            v28 = (_TP_TIMER *)&Timer->WindowStartLinks;
            *v29 = (__int64)p_WindowStartLinks;
          }
          v28->Work.CleanupGroupMember.FinalizationCallback = 0LL;
          TppPHExtractMin(v29);
          TppUpdateSubQueueTimer(p_AbsoluteQueue, v15);
          Timer->Inserted = 0;
          RtlReleaseSRWLockExclusive(&p_TimerQueue->Lock);
          Timer->Period = 0;
          Timer->DueTime = 0LL;
          Timer->TimerStatus = 0;
          if ( !v6 )
          {
            RtlReleaseSRWLockExclusive(&Timer->Lock);
          }
          v16 = 1;
        }
        else
        {
          RtlReleaseSRWLockExclusive(&p_TimerQueue->Lock);
          Timer->TimerStatus |= 4u;
          v38[1] = NtCurrentTeb()->ClientId.UniqueThread;
          _m_prefetchw(&Timer->CancelIte);
          First = Timer->CancelIte.First;
          do
          {
            v37 = First;
            v38[0] = First;
            First = (_TPP_ITE_WAITER *)_InterlockedCompareExchange64(
                                         (volatile signed __int64 *)&Timer->CancelIte,
                                         (signed __int64)v38,
                                         (signed __int64)First);
          }
          while ( First != v37 );
          RtlReleaseSRWLockExclusive(&Timer->Lock);
          NtWaitForAlertByThreadId(&Timer->CancelIte, 0LL);
          if ( v6 )
          {
            RtlAcquireSRWLockExclusive(&Timer->Lock);
          }
          v16 = 0;
        }
        v5 = Period;
        goto LABEL_19;
      }
    }
  }
  if ( DueTime || !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
  }
  return 0;
}
