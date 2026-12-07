/*
 * XREFs of KiClearPriorityFloor
 * Callers:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     KeSetThreadSchedulerAssist
 *     PopFxActivateComponent
 *     PpmReleaseLock
 *     PspRevertContainerImpersonation
 * Callees:
 *     ?KiComputeThreadPriorityNonStacking@@YAJPEAU_KTHREAD@@K@Z
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiSetPriorityThread
 */

char __fastcall KiClearPriorityFloor(struct _KTHREAD *a1, __int64 *a2, int a3, char a4)
{
  ULONG_PTR v4; // rbp
  unsigned int v8; // esi
  unsigned __int8 v9; // al
  unsigned int Priority; // eax
  int BasePriority; // r8d
  unsigned int PriorityDecrement; // edx
  int v13; // r8d
  char DecayBoost; // al
  signed int PriorityFloorSummary; // eax

  v4 = a3;
  if ( !a4 )
  {
    v8 = 0;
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
  }
  v9 = a1->PriorityFloorCounts[v4];
  if ( !v9 )
  {
    KeBugCheckEx(0x157u, (ULONG_PTR)a1, v4, 2uLL, 0LL);
  }
  LOBYTE(Priority) = v9 - 1;
  a1->PriorityFloorCounts[v4] = Priority;
  if ( !(_BYTE)Priority )
  {
    Priority = a1->PriorityFloorSummary ^ (1 << v4);
    a1->PriorityFloorSummary = Priority;
    if ( Priority < 1 << v4 && a1->Priority <= 31 )
    {
      if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
      {
        BasePriority = a1->BasePriority;
        if ( BasePriority < 16 )
        {
          v13 = BasePriority + (a1->PriorityDecrement & 0xF);
          if ( v13 <= a1->BasePriority )
          {
            v13 = a1->BasePriority;
          }
          DecayBoost = 0;
          if ( a1->DecayBoost > 0 )
          {
            DecayBoost = a1->DecayBoost;
          }
          BasePriority = DecayBoost + v13;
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
      Priority = a1->Priority;
      if ( BasePriority < (int)Priority )
      {
        LOBYTE(Priority) = KiSetPriorityThread((__int64)a1, a2, BasePriority);
      }
    }
  }
  if ( !a4 )
  {
    a1->ThreadLock = 0LL;
  }
  return Priority;
}
