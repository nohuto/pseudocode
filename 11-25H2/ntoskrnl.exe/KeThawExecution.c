/*
 * XREFs of KeThawExecution
 * Callers:
 *     ExpWaitForBootDevices
 *     KdExitDebugger
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeQueryPerformanceCounter
 *     KiEndDebugAccumulation
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSendThawExecution
 *     KxReleaseSpinLock
 */

void __fastcall KeThawExecution(char a1)
{
  char v2; // di
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v9; // eax
  __int64 v10; // rdx
  unsigned __int32 v11; // ett

  v2 = 0;
  if ( (KiFreezeFlag & 8) == 0 )
  {
    v2 = KdPortLocked;
  }
  guard_dispatch_icall_no_overrides(0LL, 0LL);
  if ( !PoAllProcIntrDisabled )
  {
    *(LARGE_INTEGER *)(MmWriteableSharedUserData + 848) = KeQueryPerformanceCounter(0LL);
    KiInterruptTimeErrorAccumulator = 0LL;
  }
  KiSendThawExecution(1);
  v3 = (unsigned __int8)KiOldIrql;
  KiFreezeFlag = 0;
  KxReleaseSpinLock((volatile signed __int64 *)&KiFreezeExecutionLock);
  if ( v2 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)&KdDebuggerLock);
  }
  v4 = __readcr4();
  if ( (v4 & 0x20080) != 0 )
  {
    __writecr4(v4 ^ 0x80);
    __writecr4(v4);
  }
  else
  {
    v5 = __readcr3();
    __writecr3(v5);
  }
  KiEndDebugAccumulation((__int64)KeGetCurrentPrcb());
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = v3;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
  }
  __writecr8(v3);
  if ( a1 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v9 = *SchedulerAssist;
      do
      {
        v10 = v9;
        LODWORD(v10) = v9 & 0xFFDFFFFF;
        v11 = v9;
        v9 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v9 & 0xFFDFFFFF, v9);
      }
      while ( v11 != v9 );
      if ( (v9 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v10, SchedulerAssist);
      }
    }
    _enable();
  }
}
