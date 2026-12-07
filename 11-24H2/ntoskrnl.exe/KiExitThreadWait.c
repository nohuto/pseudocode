/*
 * XREFs of KiExitThreadWait
 * Callers:
 *     KiCommitThreadWait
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

__int64 __fastcall KiExitThreadWait(struct _KPRCB *a1, struct _KTHREAD *a2, char a3)
{
  __int64 result; // rax
  int v7; // ebx
  unsigned __int64 WaitIrql; // rdi
  unsigned int v9; // ebp
  ULONG_PTR WobPriority; // r9
  unsigned __int8 v11; // al
  unsigned __int8 v12; // al
  unsigned int v13; // edx
  int BasePriority; // r8d
  unsigned int PriorityDecrement; // edx
  bool v16; // cc
  int v17; // r8d
  char DecayBoost; // al
  signed int PriorityFloorSummary; // eax
  __int64 v20; // [rsp+68h] [rbp+20h] BYREF

  v20 = 0LL;
  if ( (a3 & 2) != 0 )
  {
    v9 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a2->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( a2->ThreadLock );
    }
    WobPriority = a2->WobPriority;
    v11 = a2->PriorityFloorCounts[WobPriority];
    if ( !v11 )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)a2, WobPriority, 2uLL, 0LL);
    }
    v12 = v11 - 1;
    a2->PriorityFloorCounts[WobPriority] = v12;
    if ( !v12 )
    {
      v13 = a2->PriorityFloorSummary ^ (1 << WobPriority);
      a2->PriorityFloorSummary = v13;
      if ( v13 < 1 << WobPriority && a2->Priority <= 31 )
      {
        if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
        {
          BasePriority = a2->BasePriority;
          if ( BasePriority < 16 )
          {
            v16 = BasePriority + (a2->PriorityDecrement & 0xF) <= a2->BasePriority;
            v17 = BasePriority + (a2->PriorityDecrement & 0xF);
            DecayBoost = 0;
            if ( v16 )
            {
              v17 = a2->BasePriority;
            }
            if ( a2->DecayBoost > 0 )
            {
              DecayBoost = a2->DecayBoost;
            }
            BasePriority = DecayBoost + v17;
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
          KiSetPriorityThread((__int64)a2, &v20, BasePriority);
        }
      }
    }
    a2->WobPriority = 32;
    a2->ThreadLock = 0LL;
  }
  result = a2->WaitRegister.Flags;
  v7 = a3 & 1;
  if ( (result & 0x38) != 0 )
  {
    if ( (result & 0x18) != 0 )
    {
      return KiExitThreadWaitReschedule(a1, (__int64)a2, &v20);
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
    if ( v7 )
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
