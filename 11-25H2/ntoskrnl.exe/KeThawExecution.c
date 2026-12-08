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
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v8; // eax
  signed __int32 v9; // ett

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
  KiEndDebugAccumulation(KeGetCurrentPrcb());
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  __writecr8(v3);
  if ( a1 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v8 = *SchedulerAssist;
      do
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange(SchedulerAssist, v8 & 0xFFDFFFFF, v8);
      }
      while ( v9 != v8 );
      if ( (v8 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
}
