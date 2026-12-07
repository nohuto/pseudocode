/*
 * XREFs of ?KiCheckForEffectivePriorityChange@@YAXPEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 * Callers:
 *     ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     KeSetSchedulingGroupRankBias
 *     KiUpdateGroupSchedulingRank
 * Callees:
 *     KiQueryEffectivePriorityThread
 *     KiSetSchedulerAssistPriority
 */

void __fastcall KiCheckForEffectivePriorityChange(
        struct _KPRCB *a1,
        union _KISOLATION_UNIT_LOCK_HANDLE *a2,
        struct _KSCB *a3)
{
  _KTHREAD *NextThread; // rdi
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  struct _KSCB *v6; // rax
  _KPRIORITY_STATE *PriorityState; // r14
  unsigned __int8 AllFields; // bl
  char v9; // al
  unsigned __int8 v10; // al
  volatile signed __int32 *SchedulerAssist; // rcx
  int v12; // edx

  NextThread = a1->NextThread;
  if ( !NextThread )
  {
    NextThread = a1->CurrentThread;
  }
  SchedulingGroup = NextThread->SchedulingGroup;
  if ( !SchedulingGroup )
  {
    v6 = 0LL;
LABEL_5:
    if ( v6 != a3 )
    {
      return;
    }
    goto LABEL_6;
  }
  v6 = (struct _KSCB *)((char *)SchedulingGroup + a1->ScbOffset);
  if ( !v6 )
  {
    goto LABEL_5;
  }
  while ( v6 != a3 )
  {
    v6 = v6->Parent;
    if ( !v6 )
    {
      goto LABEL_5;
    }
  }
LABEL_6:
  PriorityState = a1->PriorityState;
  AllFields = PriorityState->AllFields;
  if ( (NextThread->Header.Size & 4) != 0 )
  {
    v9 = AllFields ^ KiQueryEffectivePriorityThread((__int64)NextThread, a1);
  }
  else
  {
    v9 = NextThread->Priority ^ AllFields;
  }
  v10 = AllFields ^ v9 & 0x7F;
  PriorityState->AllFields = v10;
  SchedulerAssist = (volatile signed __int32 *)a1->SchedulerAssist;
  if ( SchedulerAssist )
  {
    if ( NextThread == a1->IdleThread )
    {
      v12 = KiVpThreadSystemWorkPriority;
    }
    else
    {
      v12 = v10 & 0x7F;
    }
    KiSetSchedulerAssistPriority(SchedulerAssist, v12, 0);
  }
}
