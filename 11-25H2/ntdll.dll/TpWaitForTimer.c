/*
 * XREFs of TpWaitForTimer
 * Callers:
 *     RtlDeleteTimer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlReleaseSRWLockExclusive
 *     TppAlpcpFree
 *     TppBarrierAdjust
 *     TppCancelTimer
 *     TppCleanupGroupMemberDestroy
 *     TppETWCallbackCancel
 *     TppFreeWait
 *     TppRaiseInvalidParameter
 */

void TpWaitForTimer(PTP_TIMER Timer, LOGICAL CancelPendingCallbacks)
{
  volatile int Flags; // eax
  char v5; // bp
  char v6; // si
  _TP_POOL *Pool; // rdx
  unsigned __int32 Exchange; // ecx
  int v9; // edi
  _DWORD *SharedData; // rcx
  _BYTE *v11; // rcx
  void (__fastcall *Free)(_TPP_CLEANUP_GROUP_MEMBER *); // rax
  bool v13; // zf
  signed __int32 v14; // eax

  if ( !Timer
    || Timer->WaitTimer
    || (Flags = Timer->Work.CleanupGroupMember.Flags, (Flags & 0x10000) != 0)
    || (Flags & 0x20000) != 0
    || (__int64 (__fastcall **)())Timer->Work.CleanupGroupMember.VFuncs != TppTimerpCleanupGroupMemberVFuncs
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    if ( !NtCurrentPeb()->Ldr->ShutdownInProgress )
    {
      TppRaiseInvalidParameter();
    }
  }
  else
  {
    v5 = 0;
    v6 = 0;
    if ( CancelPendingCallbacks )
    {
      RtlAcquireSRWLockExclusive(&Timer->Lock);
      Pool = Timer->Work.CleanupGroupMember.Pool;
      ++Timer->BlockInsert;
      v6 = TppCancelTimer((__int64)Timer, &Pool->TimerQueue.Lock, 1);
      if ( Timer->Work.CleanupGroupMember.CallbackBarrier.Ptr.0 )
      {
        v5 = 1;
      }
      else
      {
        --Timer->BlockInsert;
      }
      RtlReleaseSRWLockExclusive(&Timer->Lock);
    }
    _m_prefetchw((const void *)&Timer->Work.WorkState);
    Exchange = Timer->Work.WorkState.Exchange;
    if ( CancelPendingCallbacks )
    {
      while ( 1 )
      {
        v9 = Exchange >> 1;
        if ( !(Exchange >> 1) )
        {
          break;
        }
        v14 = _InterlockedCompareExchange(&Timer->Work.WorkState.Exchange, Exchange & 1, Exchange);
        v13 = Exchange == v14;
        Exchange = v14;
        if ( v13 )
        {
          goto LABEL_14;
        }
      }
    }
    v9 = 0;
LABEL_14:
    TppBarrierAdjust((_RTL_SRWLOCK *)&Timer->Work.CleanupGroupMember.CallbackBarrier, -v9, 1);
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v11 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v11 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v11 && v9 )
    {
      TppETWCallbackCancel(
        (__int64)Timer->Work.CleanupGroupMember.Pool,
        (__int64)&Timer->Work.Task,
        (__int64)Timer->Work.CleanupGroupMember.Callback,
        (__int64)Timer->Work.CleanupGroupMember.Context,
        (__int64)Timer->Work.CleanupGroupMember.SubProcessTag,
        v9);
    }
    if ( v5 )
    {
      RtlAcquireSRWLockExclusive(&Timer->Lock);
      --Timer->BlockInsert;
      RtlReleaseSRWLockExclusive(&Timer->Lock);
    }
    if ( v6 && _InterlockedExchangeAdd(&Timer->Work.CleanupGroupMember.Refcount.Refcount, 0xFFFFFFFF) == 1 )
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
  }
}
