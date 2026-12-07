/*
 * XREFs of KiUpdateBugcheckRecoveryProgress
 * Callers:
 *     KiAttemptBugcheckRecovery
 *     KiSaveBugcheckRecoveryProgress
 *     KiSetBugCheckRecoveryProgressFlag
 * Callees:
 *     IoSaveBugCheckProgress
 *     IoSaveInitialBugCheckProgress
 *     IoSetBugCheckProgressFlag
 *     KeDisableInterrupts
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSendThawExecution
 */

__int64 __fastcall KiUpdateBugcheckRecoveryProgress(__int64 a1)
{
  unsigned int v3; // ebx
  char v4; // bp
  bool v5; // r14
  unsigned __int8 CurrentIrql; // si
  __int64 v7; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v10; // eax
  __int64 v11; // rdx
  unsigned __int32 v12; // ett

  if ( KiRecoveryCheckpointsFailure )
  {
    return 3221225473LL;
  }
  v3 = 0;
  v4 = 1;
  v5 = KeDisableInterrupts();
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( (unsigned int)KiBugCheckRecoveryFreezeOtherProcessors(0xF4240u) <= 1 )
  {
    switch ( *(_DWORD *)a1 )
    {
      case 0:
        IoSaveInitialBugCheckProgress(*(_DWORD *)(a1 + 16), *(_QWORD *)(a1 + 8));
        goto LABEL_15;
      case 1:
        IoSaveBugCheckProgress(*(_DWORD *)(a1 + 8));
        goto LABEL_15;
      case 2:
        IoSetBugCheckProgressFlag(*(_DWORD *)(a1 + 8));
        goto LABEL_15;
    }
    KiRecoveryCheckpointsFailure = 1;
  }
  else
  {
    v4 = 0;
    KiRecoveryCheckpointsFailure = 1;
  }
  v3 = -1073741823;
LABEL_15:
  KiSendThawExecution(v4);
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
  }
  __writecr8(CurrentIrql);
  if ( v5 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v10 = *SchedulerAssist;
      do
      {
        v11 = v10;
        LODWORD(v11) = v10 & 0xFFDFFFFF;
        v12 = v10;
        v10 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v10 & 0xFFDFFFFF, v10);
      }
      while ( v12 != v10 );
      if ( (v10 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v11, SchedulerAssist);
      }
    }
    _enable();
  }
  return v3;
}
