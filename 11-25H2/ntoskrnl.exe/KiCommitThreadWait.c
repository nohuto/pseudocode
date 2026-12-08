/*
 * XREFs of KiCommitThreadWait
 * Callers:
 *     KeDelayExecutionThread
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KeWaitForGate
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiWaitForAllObjects
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterQueueWithThreadLock
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearPriorityFloor
 *     KiComputeDueTime
 *     KiDecrementProcessStackCount
 *     KiExitThreadWait
 *     KiIncrementConcurrencyCount
 *     KiInsertPrcbWaitEntry
 *     KiInsertTimerTable
 *     KiIsKernelStackSwappable
 *     KiProcessThreadWaitList
 *     KiSwapThread
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 *     PsTimerResolutionActive
 */

__int64 __fastcall KiCommitThreadWait(
        struct _KTHREAD *BugCheckParameter1,
        __int64 *a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        _QWORD *a6)
{
  int v7; // r15d
  __int64 *v8; // rsi
  unsigned int v10; // r14d
  BOOL IsKernelStackSwappable; // r13d
  _KWAIT_STATUS_REGISTER v12; // al
  _KTIMER *p_Timer; // rdi
  bool v14; // zf
  struct _KPRCB *v15; // r14
  char v16; // si
  __int64 ThreadTimerDelay; // rax
  __int64 v18; // r13
  _ULARGE_INTEGER v19; // rcx
  unsigned __int16 v20; // dx
  volatile __int64 WaitStatus; // r15
  char v23; // r8
  __int64 *v24; // rdi
  struct _KPRCB *v25; // rdi
  volatile signed __int32 *v26; // r14
  __int64 v27; // rcx
  __int64 **v28; // rax
  _DISPATCHER_HEADER *volatile Queue; // rdx
  __int64 WaitMode; // r14
  unsigned int v31; // edi
  _DISPATCHER_HEADER *volatile v32; // rcx
  volatile signed __int32 LockNV; // [rsp+30h] [rbp-28h]
  unsigned int QuadPart_low; // [rsp+A0h] [rbp+48h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+A8h] [rbp+50h]
  __int64 v36; // [rsp+B8h] [rbp+60h]

  v36 = a4;
  QuadPart_low = 0;
  v7 = 0;
  v8 = a2;
  _m_prefetchw(&BugCheckParameter1->WaitRegister);
  if ( a3 )
  {
    BugCheckParameter1->MiscFlags |= 0x200u;
    BugCheckParameter1->Timer.Header.LockNV |= 0x40000080u;
  }
  if ( (*((_DWORD *)&BugCheckParameter1->0 + 1) & 0x400000) != 0 )
  {
    BugCheckParameter1->SchedulerAssistYieldCounter = 0;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  BugCheckParameter1->WaitBlockList = (_KWAIT_BLOCK *)a2;
  v10 = 0;
  IsKernelStackSwappable = KiIsKernelStackSwappable((__int64)BugCheckParameter1);
  while ( _interlockedbittestandset64((volatile signed __int32 *)&BugCheckParameter1->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v10 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v10);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( BugCheckParameter1->ThreadLock );
  }
  v12.Flags = (unsigned __int8)BugCheckParameter1->WaitRegister;
  p_Timer = &BugCheckParameter1->Timer;
  if ( (v12.Flags & 0xE7) == 0 )
  {
    v14 = (a5 & 2) == 0;
    BugCheckParameter1->WaitRegister.Flags = v12.Flags & 0xF8 | 1;
    if ( !v14 )
    {
      KiClearPriorityFloor((__int64)BugCheckParameter1, 0LL, BugCheckParameter1->WobPriority, 1);
      BugCheckParameter1->WobPriority = 32;
    }
    v15 = CurrentPrcb;
    if ( IsKernelStackSwappable )
    {
      KiInsertPrcbWaitEntry(BugCheckParameter1, CurrentPrcb);
    }
    if ( (*((_DWORD *)&BugCheckParameter1->0 + 1) & 0x1000) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&BugCheckParameter1->116 + 1, 0xCu);
    }
    if ( (_bittest((const signed __int32 *)&BugCheckParameter1->116, 0x13u) & _bittest(
                                                                                (const signed __int32 *)&BugCheckParameter1->116
                                                                              + 1,
                                                                                0xEu)) != 0
      && !_interlockedbittestandset((volatile signed __int32 *)&BugCheckParameter1->116 + 1, 0x14u) )
    {
      v7 = 1;
    }
    v16 = 0;
    if ( a3 != 2
      || (ThreadTimerDelay = BugCheckParameter1->ThreadTimerDelay, !BugCheckParameter1->WaitMode)
      || BugCheckParameter1->WaitBlock[3].SpareLong
      || BugCheckParameter1->WaitIrql )
    {
      v18 = v36;
    }
    else
    {
      v18 = v36;
      if ( !BugCheckParameter1->ApcState.InProgressFlags )
      {
        v16 = 1;
        if ( (_DWORD)ThreadTimerDelay )
        {
          v18 = ThreadTimerDelay + v36;
        }
      }
    }
    if ( BugCheckParameter1->WaitReason == 15 || (Queue = BugCheckParameter1->Queue) == 0LL )
    {
      BugCheckParameter1->ThreadLock = 0LL;
    }
    else
    {
      KiActivateWaiterQueueWithThreadLock((__int64)BugCheckParameter1, (ULONG_PTR)Queue);
    }
    if ( v7 )
    {
      KiDecrementProcessStackCount((__int64)BugCheckParameter1->ApcState.Process);
    }
    BugCheckParameter1->Preempted = 0;
    if ( !a3 )
    {
      return KiSwapThread((ULONG_PTR)BugCheckParameter1, v15, a6);
    }
    if ( a3 == 2 )
    {
      v19.QuadPart = v18 + SharedUserData.InterruptTimeBias + BugCheckParameter1->RelativeTimerBias;
      BugCheckParameter1->Timer.DueTime = v19;
      v19.QuadPart >>= 18;
      QuadPart_low = LOBYTE(v19.QuadPart);
      LockNV = p_Timer->Header.LockNV;
      BYTE1(LockNV) = BYTE1(p_Timer->Header.LockNV) & 0xFE;
      BYTE2(LockNV) = v19.LowPart;
      p_Timer->Header.LockNV = LockNV;
      if ( v16 )
      {
        _InterlockedAdd((volatile signed __int32 *)&BugCheckParameter1->Process[3].UserCetLogging, 1u);
      }
    }
    else if ( !(unsigned int)KiComputeDueTime(&BugCheckParameter1->Timer.Header.LockNV, v18, 0, &QuadPart_low) )
    {
      goto LABEL_69;
    }
    v20 = !KiGlobalTimerResolutionRequests && !PsTimerResolutionActive((__int64)BugCheckParameter1->Process);
    BugCheckParameter1->Timer.TimerType = v20;
    if ( KiInsertTimerTable(v15, &BugCheckParameter1->Timer, 0LL, QuadPart_low, 0LL) )
    {
      if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
      {
        KiTraceSetTimer(&BugCheckParameter1->Timer, 0LL, 1);
      }
      else
      {
        _InterlockedAnd(&p_Timer->Header.Lock, 0xFFFFFF7F);
      }
      return KiSwapThread((ULONG_PTR)BugCheckParameter1, v15, a6);
    }
LABEL_69:
    KiTimerWaitTest(v15, &BugCheckParameter1->Timer, 0LL);
    return KiSwapThread((ULONG_PTR)BugCheckParameter1, v15, a6);
  }
  if ( (v12.Flags & 7) != 0 )
  {
    goto LABEL_43;
  }
  if ( (v12.Flags & 0x20) != 0 )
  {
    BugCheckParameter1->WaitStatus = 256LL;
    BugCheckParameter1->AbWaitObject = 0LL;
LABEL_43:
    v23 = 0;
    goto LABEL_44;
  }
  v23 = 1;
  BugCheckParameter1->WaitStatus = (-(__int64)((v12.Flags & 0x40) != 0) & 0xFFFFFFFFFFFFFFBFuLL) + 257;
  BugCheckParameter1->AbWaitObject = 0LL;
LABEL_44:
  BugCheckParameter1->WaitBlockFill6[68] = 2;
  if ( BugCheckParameter1->WaitReason == 15 )
  {
    v32 = BugCheckParameter1->Queue;
    if ( v32 )
    {
      KiIncrementConcurrencyCount((__int64)v32, (__int64)BugCheckParameter1);
    }
  }
  BugCheckParameter1->ThreadLock = 0LL;
  if ( a3 )
  {
    BugCheckParameter1->MiscFlags &= ~0x200u;
  }
  WaitStatus = BugCheckParameter1->WaitStatus;
  if ( a6 )
  {
    *a6 = BugCheckParameter1->AbWaitObject;
  }
  if ( v23 )
  {
    WaitMode = BugCheckParameter1->WaitMode;
    v31 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&BugCheckParameter1->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v31 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v31);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( BugCheckParameter1->ThreadLock );
    }
    if ( WaitStatus == 257 )
    {
      if ( (BugCheckParameter1->MiscFlags & 0x10) != 0 )
      {
        if ( BugCheckParameter1->Alerted[WaitMode] )
        {
          BugCheckParameter1->Alerted[WaitMode] = 0;
        }
        else if ( (_BYTE)WaitMode )
        {
          BugCheckParameter1->Alerted[0] = 0;
        }
      }
      else
      {
        _interlockedbittestandreset((volatile signed __int32 *)&BugCheckParameter1->116 + 1, 4u);
      }
    }
    else if ( (unsigned __int8 *)BugCheckParameter1->ApcState.ApcListHead[1].Flink != &BugCheckParameter1->ApcStateFill[16] )
    {
      BugCheckParameter1->ApcState.UserApcPendingAll |= 2u;
    }
    BugCheckParameter1->ThreadLock = 0LL;
  }
  v24 = &v8[6 * BugCheckParameter1->WaitBlockCount];
  do
  {
    if ( *((_BYTE *)v8 + 17) < 5u )
    {
      v26 = (volatile signed __int32 *)v8[4];
      KiAcquireKobjectLockSafe(v26);
      if ( *((_BYTE *)v8 + 17) == 4 )
      {
        v27 = *v8;
        v28 = (__int64 **)v8[1];
        if ( *(__int64 **)(*v8 + 8) != v8 || *v28 != v8 )
        {
          __fastfail(3u);
        }
        *v28 = (__int64 *)v27;
        *(_QWORD *)(v27 + 8) = v28;
      }
      _InterlockedAnd(v26, 0xFFFFFF7F);
    }
    v8 += 6;
  }
  while ( v8 != v24 );
  v25 = CurrentPrcb;
  if ( CurrentPrcb->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(CurrentPrcb, 1, 0, 0);
  }
  KiExitThreadWait(v25, (__int64)BugCheckParameter1, a5);
  return WaitStatus;
}
