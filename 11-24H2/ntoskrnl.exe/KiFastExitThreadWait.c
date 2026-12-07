/*
 * XREFs of KiFastExitThreadWait
 * Callers:
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KeWaitForGate
 *     KeWaitForSingleObject
 *     KiWaitForAllObjects
 * Callees:
 *     ?KiComputeThreadPriorityNonStacking@@YAJPEAU_KTHREAD@@K@Z
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeliverApc
 *     KiExitThreadWaitReschedule
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiSetPriorityThread
 */

__int64 __fastcall KiFastExitThreadWait(struct _KPRCB *a1, struct _KTHREAD *a2, char a3)
{
  unsigned int v6; // esi
  __int64 result; // rax
  int v8; // ebx
  unsigned __int64 WaitIrql; // rdi
  unsigned int v10; // esi
  ULONG_PTR WobPriority; // r9
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  unsigned int v14; // edx
  int BasePriority; // r8d
  unsigned int PriorityDecrement; // edx
  bool v17; // cc
  int v18; // r8d
  char DecayBoost; // al
  signed int PriorityFloorSummary; // eax
  signed __int32 v21[8]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v22[5]; // [rsp+30h] [rbp-28h] BYREF

  a2->WaitBlockFill6[68] = 2;
  _InterlockedOr(v21, 0);
  if ( a2->ThreadLock )
  {
    v6 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a2->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v6 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v6);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( a2->ThreadLock );
    }
    a2->ThreadLock = 0LL;
  }
  v22[0] = 0LL;
  if ( (a3 & 2) != 0 )
  {
    v10 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a2->ThreadLock, 0LL) )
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
      while ( a2->ThreadLock );
    }
    WobPriority = a2->WobPriority;
    v12 = a2->PriorityFloorCounts[WobPriority];
    if ( !v12 )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)a2, WobPriority, 2uLL, 0LL);
    }
    v13 = v12 - 1;
    a2->PriorityFloorCounts[WobPriority] = v13;
    if ( !v13 )
    {
      v14 = a2->PriorityFloorSummary ^ (1 << WobPriority);
      a2->PriorityFloorSummary = v14;
      if ( v14 < 1 << WobPriority && a2->Priority <= 31 )
      {
        if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
        {
          BasePriority = a2->BasePriority;
          if ( BasePriority < 16 )
          {
            v17 = BasePriority + (a2->PriorityDecrement & 0xF) <= a2->BasePriority;
            v18 = BasePriority + (a2->PriorityDecrement & 0xF);
            DecayBoost = 0;
            if ( v17 )
            {
              v18 = a2->BasePriority;
            }
            if ( a2->DecayBoost > 0 )
            {
              DecayBoost = a2->DecayBoost;
            }
            BasePriority = DecayBoost + v18;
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
          KiSetPriorityThread((__int64)a2, v22, BasePriority);
        }
      }
    }
    a2->WobPriority = 32;
    a2->ThreadLock = 0LL;
  }
  result = a2->WaitRegister.Flags;
  v8 = a3 & 1;
  if ( (result & 0x38) != 0 )
  {
    if ( (result & 0x18) != 0 )
    {
      return KiExitThreadWaitReschedule(a1, (__int64)a2, v22);
    }
    else
    {
      KiProcessDeferredReadyList(a1);
      result = KiDeliverApc(0LL, 0LL, 0LL);
      if ( KiIrqlFlags )
      {
        result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
      }
      __writecr8(0LL);
    }
  }
  else
  {
    WaitIrql = a2->WaitIrql;
    if ( v8 )
    {
      return KiProcessDeferredReadyList(a1);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)WaitIrql);
      }
      __writecr8(WaitIrql);
    }
  }
  return result;
}
