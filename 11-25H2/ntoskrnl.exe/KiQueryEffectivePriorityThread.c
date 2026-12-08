/*
 * XREFs of KiQueryEffectivePriorityThread
 * Callers:
 *     ?KiCheckForEffectivePriorityChange@@YAXPEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KeAccumulateTicks
 *     KeQueryEffectivePriorityThread
 *     KeUpdateTotalCyclesCurrentThread
 *     KiInitializePriorityState
 *     KiReduceByEffectiveIdleSmtSet
 *     KiRetireDpcList
 *     KiTransitionSchedulingGroupGeneration
 *     KiUpdateThreadPriority
 *     KiUpdateThreadSchedulingProperties
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiQueryEffectivePriorityThread(struct _KTHREAD *a1, struct _KPRCB *a2)
{
  int v4; // ebx
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rax
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  char *v8; // rdx
  char *v9; // rax

  if ( a1->Priority >= 16 || !a1->SchedulingGroup )
  {
    return (unsigned int)a1->Priority;
  }
  v4 = 0;
  if ( a2 )
  {
    CurrentIrql = 2;
    CurrentPrcb = a2;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
  }
  SchedulingGroup = a1->SchedulingGroup;
  if ( SchedulingGroup )
  {
    v8 = (char *)SchedulingGroup + CurrentPrcb->ScbOffset;
    if ( a2 )
    {
      if ( a1->Priority < 16 && (*((_DWORD *)&a1->0 + 1) & 0x200) == 0 )
      {
        v9 = (char *)SchedulingGroup + CurrentPrcb->ScbOffset;
        do
        {
          if ( (v9[112] & 2) != 0 )
          {
            v4 = -1;
            goto LABEL_16;
          }
          v9 = (char *)*((_QWORD *)v9 + 52);
        }
        while ( v9 );
        do
        {
          v4 = *((_DWORD *)v8 + 31);
          if ( v4 )
          {
            break;
          }
          v8 = (char *)*((_QWORD *)v8 + 52);
        }
        while ( v8 );
      }
    }
    else
    {
      do
      {
        v4 = (*((unsigned __int16 *)v8 + 56) >> 3) & 1;
        if ( v4 )
        {
          break;
        }
        v8 = (char *)*((_QWORD *)v8 + 52);
      }
      while ( v8 );
    }
  }
LABEL_16:
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( v4 )
  {
    return 1LL;
  }
  else
  {
    return (unsigned int)a1->Priority;
  }
}
