/*
 * XREFs of KiSatisfyThreadWait
 * Callers:
 *     KeWaitForMultipleObjects
 * Callees:
 *     ?KiComputeThreadPriorityNonStacking@@YAJPEAU_KTHREAD@@K@Z
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeliverApc
 *     KiExitThreadWaitReschedule
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiSetPriorityThread
 */

__int64 __fastcall KiSatisfyThreadWait(struct _KPRCB *a1, struct _KTHREAD *a2, char a3, __int64 *a4, int a5)
{
  unsigned int v5; // r15d
  struct _KPRCB *v6; // rsi
  volatile __int64 WaitStatus; // r12
  void *volatile AbWaitObject; // rcx
  __int64 *v12; // rsi
  _KWAIT_STATUS_REGISTER v13; // al
  int v14; // ebx
  unsigned __int64 WaitIrql; // rdi
  volatile signed __int32 *v17; // r14
  __int64 *v18; // rcx
  __int64 **v19; // rax
  unsigned int v20; // edi
  ULONG_PTR WobPriority; // rdx
  unsigned __int8 v22; // al
  __int64 *v23; // rax
  unsigned __int8 v24; // al
  unsigned int v25; // eax
  int BasePriority; // r8d
  unsigned int PriorityDecrement; // edx
  bool v28; // cc
  int v29; // r8d
  char DecayBoost; // al
  signed int PriorityFloorSummary; // eax
  __int64 v32; // [rsp+38h] [rbp-30h] BYREF

  v5 = 0;
  a2->WaitBlockFill6[68] = 2;
  a2->ThreadLock = 0LL;
  v6 = a1;
  WaitStatus = a2->WaitStatus;
  AbWaitObject = a2->AbWaitObject;
  if ( AbWaitObject )
  {
    a2->AbWaitObject = 0LL;
    v23 = KeAbPreAcquire((__int64)AbWaitObject, 0LL, 1LL);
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
          v18 = (__int64 *)*a4;
          v19 = (__int64 **)a4[1];
          if ( *(__int64 **)(*a4 + 8) != a4 || *v19 != a4 )
          {
            __fastfail(3u);
          }
          *v19 = v18;
          v18[1] = (__int64)v19;
        }
        _InterlockedAnd(v17, 0xFFFFFF7F);
        v5 = 0;
      }
      a4 += 6;
    }
    while ( a4 != v12 );
    v6 = a1;
  }
  v32 = 0LL;
  if ( (a3 & 2) != 0 )
  {
    v20 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a2->ThreadLock, 0LL) )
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
      while ( a2->ThreadLock );
    }
    WobPriority = a2->WobPriority;
    v22 = a2->PriorityFloorCounts[WobPriority];
    if ( !v22 )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)a2, WobPriority, 2uLL, 0LL);
    }
    v24 = v22 - 1;
    a2->PriorityFloorCounts[WobPriority] = v24;
    if ( !v24 )
    {
      v25 = a2->PriorityFloorSummary ^ (1 << WobPriority);
      a2->PriorityFloorSummary = v25;
      if ( v25 < 1 << WobPriority && a2->Priority <= 31 )
      {
        if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
        {
          BasePriority = a2->BasePriority;
          if ( BasePriority < 16 )
          {
            v28 = BasePriority + (a2->PriorityDecrement & 0xF) <= a2->BasePriority;
            v29 = BasePriority + (a2->PriorityDecrement & 0xF);
            DecayBoost = 0;
            if ( v28 )
            {
              v29 = a2->BasePriority;
            }
            if ( a2->DecayBoost > 0 )
            {
              DecayBoost = a2->DecayBoost;
            }
            BasePriority = DecayBoost + v29;
            if ( BasePriority >= 16 )
            {
              BasePriority = 15;
            }
            PriorityDecrement = (unsigned __int16)a2->PriorityDecrement;
            if ( (unsigned __int8)(PriorityDecrement >> 4) > BasePriority )
            {
              BasePriority = (unsigned __int8)(PriorityDecrement >> 4);
            }
          }
          PriorityFloorSummary = a2->PriorityFloorSummary;
          if ( PriorityFloorSummary )
          {
            _BitScanReverse((unsigned int *)&PriorityFloorSummary, PriorityFloorSummary);
            if ( BasePriority < PriorityFloorSummary )
            {
              BasePriority = PriorityFloorSummary;
            }
          }
        }
        else
        {
          BasePriority = KiComputeThreadPriorityNonStacking(a2, 0);
        }
        if ( BasePriority < a2->Priority )
        {
          KiSetPriorityThread((__int64)a2, &v32, BasePriority);
        }
      }
    }
    a2->WobPriority = 32;
    a2->ThreadLock = 0LL;
  }
  v13.Flags = (unsigned __int8)a2->WaitRegister;
  v14 = a3 & 1;
  if ( (v13.Flags & 0x38) != 0 )
  {
    if ( (v13.Flags & 0x18) != 0 )
    {
      KiExitThreadWaitReschedule(v6, (__int64)a2, &v32);
    }
    else
    {
      KiProcessDeferredReadyList(v6);
      KiDeliverApc(0LL, 0LL, 0LL);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
      }
      __writecr8(0LL);
    }
  }
  else
  {
    WaitIrql = a2->WaitIrql;
    if ( v14 )
    {
      KiProcessDeferredReadyList(v6);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)WaitIrql);
      }
      __writecr8(WaitIrql);
    }
  }
  return WaitStatus;
}
