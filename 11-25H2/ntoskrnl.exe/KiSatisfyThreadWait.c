/*
 * XREFs of KiSatisfyThreadWait
 * Callers:
 *     KeWaitForMultipleObjects
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeThreadPriority
 *     KiDeliverApc
 *     KiExitThreadWaitReschedule
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiSetPriorityThread
 */

__int64 __fastcall KiSatisfyThreadWait(
        struct _KPRCB *a1,
        struct _KTHREAD *BugCheckParameter1,
        ULONG_PTR a3,
        __int64 *a4,
        int a5)
{
  unsigned int v5; // r15d
  struct _KPRCB *v6; // rsi
  volatile __int64 WaitStatus; // r12
  void *volatile AbWaitObject; // rcx
  char v10; // bl
  __int64 *v12; // rsi
  _KWAIT_STATUS_REGISTER v13; // al
  int v14; // ebx
  unsigned __int64 WaitIrql; // rdi
  volatile signed __int32 *v17; // r14
  __int64 v18; // rcx
  __int64 **v19; // rax
  unsigned int v20; // edi
  ULONG_PTR WobPriority; // rdx
  unsigned __int8 v22; // al
  __int64 *v23; // rax
  unsigned __int8 v24; // al
  unsigned int v25; // eax
  int v26; // r8d
  __int64 v27; // [rsp+38h] [rbp-30h] BYREF

  v5 = 0;
  BugCheckParameter1->WaitBlockFill6[68] = 2;
  BugCheckParameter1->ThreadLock = 0LL;
  v6 = a1;
  WaitStatus = BugCheckParameter1->WaitStatus;
  AbWaitObject = BugCheckParameter1->AbWaitObject;
  v10 = a3;
  if ( AbWaitObject )
  {
    BugCheckParameter1->AbWaitObject = 0LL;
    v23 = KeAbPreAcquire((__int64)AbWaitObject, 0LL);
    if ( v23 )
    {
      *((_BYTE *)v23 + 10) = 1;
    }
  }
  if ( a5 )
  {
    v12 = &a4[6 * (unsigned __int8)a5];
    do
    {
      if ( *((_BYTE *)a4 + 17) < 5u )
      {
        v17 = (volatile signed __int32 *)a4[4];
        if ( _interlockedbittestandset(v17, 7u) )
        {
          do
          {
            if ( (++v5 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v5);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( (*v17 & 0x80u) != 0 || _interlockedbittestandset(v17, 7u) );
        }
        if ( *((_BYTE *)a4 + 17) == 4 )
        {
          v18 = *a4;
          v19 = (__int64 **)a4[1];
          if ( *(__int64 **)(*a4 + 8) != a4 || *v19 != a4 )
          {
            __fastfail(3u);
          }
          *v19 = (__int64 *)v18;
          *(_QWORD *)(v18 + 8) = v19;
        }
        _InterlockedAnd(v17, 0xFFFFFF7F);
        v5 = 0;
      }
      a4 += 6;
    }
    while ( a4 != v12 );
    v6 = a1;
  }
  v27 = 0LL;
  if ( (v10 & 2) != 0 )
  {
    v20 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&BugCheckParameter1->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v20 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v20);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( BugCheckParameter1->ThreadLock );
    }
    WobPriority = BugCheckParameter1->WobPriority;
    v22 = BugCheckParameter1->PriorityFloorCounts[WobPriority];
    if ( !v22 )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)BugCheckParameter1, WobPriority, 2uLL, 0LL);
    }
    v24 = v22 - 1;
    BugCheckParameter1->PriorityFloorCounts[WobPriority] = v24;
    if ( !v24 )
    {
      v25 = BugCheckParameter1->PriorityFloorSummary ^ (1 << WobPriority);
      BugCheckParameter1->PriorityFloorSummary = v25;
      if ( v25 < 1 << WobPriority && BugCheckParameter1->Priority <= 31 )
      {
        v26 = KiComputeThreadPriority(BugCheckParameter1, 0, 0);
        if ( v26 < BugCheckParameter1->Priority )
        {
          KiSetPriorityThread(BugCheckParameter1, &v27, v26);
        }
      }
    }
    BugCheckParameter1->WobPriority = 32;
    BugCheckParameter1->ThreadLock = 0LL;
  }
  v13.Flags = (unsigned __int8)BugCheckParameter1->WaitRegister;
  v14 = v10 & 1;
  if ( (v13.Flags & 0x38) != 0 )
  {
    if ( (v13.Flags & 0x18) != 0 )
    {
      KiExitThreadWaitReschedule(v6, (__int64)BugCheckParameter1, &v27);
    }
    else
    {
      KiProcessDeferredReadyList(v6, &v27, 1u);
      KiDeliverApc(0, 0LL, 0LL);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
      }
      __writecr8(0LL);
    }
  }
  else
  {
    WaitIrql = BugCheckParameter1->WaitIrql;
    if ( v14 )
    {
      KiProcessDeferredReadyList(v6, &v27, WaitIrql);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), WaitIrql);
      }
      __writecr8(WaitIrql);
    }
  }
  return WaitStatus;
}
