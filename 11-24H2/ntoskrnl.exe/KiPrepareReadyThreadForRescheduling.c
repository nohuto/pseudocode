/*
 * XREFs of KiPrepareReadyThreadForRescheduling
 * Callers:
 *     KiApplyForegroundBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSetPriorityThread
 * Callees:
 *     KiEnterDeferredReadyState
 *     KiSetPriorityBoost
 */

__int64 __fastcall KiPrepareReadyThreadForRescheduling(struct _KTHREAD *a1, int a2, struct _SINGLE_LIST_ENTRY *a3)
{
  int v5; // r8d
  unsigned int v6; // ecx
  __int64 result; // rax

  v5 = 15;
  v6 = KiLockQuantumTarget;
  if ( KiSchedulerForegroundBoostDecayPolicy || a2 < 8 )
  {
    if ( a2 <= 0 )
    {
      goto LABEL_6;
    }
    goto LABEL_3;
  }
  if ( a2 > 9 )
  {
LABEL_3:
    if ( a2 >= 15 )
    {
      goto LABEL_6;
    }
    goto LABEL_4;
  }
  if ( SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks >= a1->WaitBlock[2].SpareLong )
  {
    v5 = 11;
    v6 = KiLockQuantumTarget * KiNormalPriorityBoostingPeriodMultiplier;
    goto LABEL_5;
  }
LABEL_4:
  if ( SharedUserData.TickCount.LowPart - KiPriorityBoostReadyTimeTicks >= a1->WaitBlock[2].SpareLong )
  {
LABEL_5:
    KiSetPriorityBoost(0LL, (__int64)a1, v5, a1->CycleTime, v6);
  }
LABEL_6:
  KiEnterDeferredReadyState((__int64)a1);
  result = (__int64)a3->Next;
  a1->SwapListEntry = (_SINGLE_LIST_ENTRY)a3->Next;
  a3->Next = (struct _SINGLE_LIST_ENTRY *)&a1->216;
  return result;
}
