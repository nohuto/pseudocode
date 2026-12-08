/*
 * XREFs of KeRcuReadUnlock
 * Callers:
 *     CcCanIWrite
 *     CcDeferWrite
 *     CcFlushCachePreProcess
 *     CcForceWriteThrough
 *     CcGetFlushedValidData
 *     CcInitializeVolumeCacheMap
 *     CcIsFileObjectDirectMapped
 *     CcPerfLogLoggedStreamsStats
 *     CcPostVolumeTelemetry
 *     CcScanLogHandleList
 *     CcUpdateTimeOnLogHandles
 *     CcZeroData
 * Callees:
 *     KeDisableInterrupts
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRcuCheckQuiescent
 *     KiRemoveSystemWorkPriorityKick
 */

void KeRcuReadUnlock(void)
{
  struct _KPRCB *CurrentPrcb; // rbx
  int v1; // esi
  unsigned __int64 DispatchPin; // rdi
  __int64 v3; // rdx
  bool v4; // r8
  unsigned int NestingLevel; // eax
  unsigned int v6; // eax
  struct _KPRCB *v7; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v9; // eax
  unsigned __int32 v10; // ett
  signed __int32 v11[10]; // [rsp+0h] [rbp-28h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = 0;
  DispatchPin = CurrentPrcb->RcuData.DispatchPin;
  v4 = KeDisableInterrupts();
  NestingLevel = CurrentPrcb->RcuData.NestingLevel;
  if ( !NestingLevel )
  {
    __fastfail(0xEu);
  }
  v6 = NestingLevel - 1;
  CurrentPrcb->RcuData.NestingLevel = v6;
  if ( !v6 )
  {
    if ( CurrentPrcb->RcuData.IdleState < 0 )
    {
      _InterlockedAnd8(&CurrentPrcb->RcuData.IdleState, 0x7Fu);
      if ( CurrentPrcb->RcuData.GracePeriodNeeded )
      {
        CurrentPrcb->RcuData.GracePeriodNeeded = 0;
        _InterlockedOr(v11, 0);
        CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F11E68;
      }
    }
    v1 = 1;
  }
  if ( v4 )
  {
    v7 = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)v7->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v9 = *SchedulerAssist;
      do
      {
        v3 = v9;
        LODWORD(v3) = v9 & 0xFFDFFFFF;
        v10 = v9;
        v9 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v9 & 0xFFDFFFFF, v9);
      }
      while ( v10 != v9 );
      if ( (v9 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v7, v3, SchedulerAssist);
      }
    }
    _enable();
  }
  if ( v1 )
  {
    if ( CurrentPrcb->RcuData.ExpediteReporting )
    {
      KiRcuCheckQuiescent((__int64)KeGetCurrentPrcb());
    }
    if ( (unsigned __int8)DispatchPin < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v3) = DispatchPin;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
      }
      __writecr8(DispatchPin);
    }
  }
}
