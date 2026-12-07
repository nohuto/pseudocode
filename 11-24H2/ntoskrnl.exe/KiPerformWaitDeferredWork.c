/*
 * XREFs of KiPerformWaitDeferredWork
 * Callers:
 *     KeDelayExecutionThread
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiBeginThreadWait
 *     KiCommitThreadWait
 *     KiWaitForAllObjects
 * Callees:
 *     ?KiComputeThreadPriorityNonStacking@@YAJPEAU_KTHREAD@@K@Z
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiSetPriorityThread
 */

__int64 __fastcall KiPerformWaitDeferredWork(struct _KTHREAD *a1, char a2, char a3, __int64 *a4)
{
  unsigned int v9; // r14d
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

  if ( (a2 & 2) != 0 )
  {
    if ( !a3 )
    {
      v9 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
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
        while ( a1->ThreadLock );
      }
    }
    WobPriority = a1->WobPriority;
    v11 = a1->PriorityFloorCounts[WobPriority];
    if ( !v11 )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)a1, WobPriority, 2uLL, 0LL);
    }
    v12 = v11 - 1;
    a1->PriorityFloorCounts[WobPriority] = v12;
    if ( !v12 )
    {
      v13 = a1->PriorityFloorSummary ^ (1 << WobPriority);
      a1->PriorityFloorSummary = v13;
      if ( v13 < 1 << WobPriority && a1->Priority <= 31 )
      {
        if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
        {
          BasePriority = a1->BasePriority;
          if ( BasePriority < 16 )
          {
            v16 = BasePriority + (a1->PriorityDecrement & 0xF) <= a1->BasePriority;
            v17 = BasePriority + (a1->PriorityDecrement & 0xF);
            DecayBoost = 0;
            if ( v16 )
            {
              v17 = a1->BasePriority;
            }
            if ( a1->DecayBoost > 0 )
            {
              DecayBoost = a1->DecayBoost;
            }
            BasePriority = DecayBoost + v17;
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
        if ( BasePriority < a1->Priority )
        {
          KiSetPriorityThread((__int64)a1, a4, BasePriority);
        }
      }
    }
    a1->WobPriority = 32;
    if ( !a3 )
    {
      a1->ThreadLock = 0LL;
    }
  }
  return a2 & 1;
}
