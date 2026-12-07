/*
 * XREFs of KeAdjustWobPriority
 * Callers:
 *     IopProcessWorkItem
 *     PspUpdateContainerImpersonation
 * Callees:
 *     ?KiComputeThreadPriorityNonStacking@@YAJPEAU_KTHREAD@@K@Z
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetPriorityThread
 */

char __fastcall KeAdjustWobPriority(struct _KTHREAD *a1, int a2)
{
  ULONG_PTR v3; // rbp
  unsigned __int8 CurrentIrql; // si
  unsigned int v5; // edi
  ULONG_PTR WobPriority; // rcx
  unsigned __int8 v7; // al
  unsigned __int8 v8; // al
  int BasePriority; // r8d
  unsigned int PriorityDecrement; // edx
  int v11; // r8d
  char DecayBoost; // al
  signed int PriorityFloorSummary; // eax
  bool v14; // zf
  char result; // al
  unsigned __int8 v16; // al
  struct _SINGLE_LIST_ENTRY v17; // [rsp+60h] [rbp+18h] BYREF

  v17.Next = 0LL;
  v3 = a2;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  v5 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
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
    while ( a1->ThreadLock );
  }
  WobPriority = a1->WobPriority;
  if ( (_DWORD)WobPriority != 32 )
  {
    v8 = a1->PriorityFloorCounts[WobPriority];
    if ( !v8 )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)a1, WobPriority, 2uLL, 0LL);
    }
    v16 = v8 - 1;
    a1->PriorityFloorCounts[WobPriority] = v16;
    if ( !v16 )
    {
      a1->PriorityFloorSummary ^= 1 << WobPriority;
    }
    a1->WobPriority = 32;
  }
  if ( (_DWORD)v3 != 32 )
  {
    a1->WobPriority = v3;
    v7 = a1->PriorityFloorCounts[v3];
    if ( v7 == 0xFF )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)a1, v3, 1uLL, 0LL);
    }
    a1->PriorityFloorCounts[v3] = v7 + 1;
    a1->PriorityFloorSummary |= 1 << v3;
  }
  if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
  {
    BasePriority = a1->BasePriority;
    if ( BasePriority < 16 )
    {
      v11 = BasePriority + (a1->PriorityDecrement & 0xF);
      if ( v11 <= a1->BasePriority )
      {
        v11 = a1->BasePriority;
      }
      DecayBoost = 0;
      if ( a1->DecayBoost > 0 )
      {
        DecayBoost = a1->DecayBoost;
      }
      BasePriority = DecayBoost + v11;
      if ( BasePriority >= 16 )
      {
        BasePriority = 15;
      }
      PriorityDecrement = (unsigned __int16)a1->PriorityDecrement;
      if ( (unsigned __int8)(PriorityDecrement >> 4) > BasePriority )
      {
        BasePriority = (unsigned __int8)(PriorityDecrement >> 4);
      }
    }
    PriorityFloorSummary = a1->PriorityFloorSummary;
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
    BasePriority = KiComputeThreadPriorityNonStacking(a1, 0);
  }
  KiSetPriorityThread((__int64)a1, (__int64 *)&v17, BasePriority);
  v14 = v17.Next == 0LL;
  a1->ThreadLock = 0LL;
  if ( !v14 )
  {
    return KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v17, CurrentIrql);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
