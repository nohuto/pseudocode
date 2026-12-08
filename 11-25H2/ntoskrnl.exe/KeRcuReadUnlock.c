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
  bool v3; // r8
  unsigned int NestingLevel; // eax
  unsigned int v5; // eax
  struct _KPRCB *v6; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  signed __int32 v10[10]; // [rsp+0h] [rbp-28h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = 0;
  DispatchPin = CurrentPrcb->RcuData.DispatchPin;
  v3 = KeDisableInterrupts();
  NestingLevel = CurrentPrcb->RcuData.NestingLevel;
  if ( !NestingLevel )
  {
    __fastfail(0xEu);
  }
  v5 = NestingLevel - 1;
  CurrentPrcb->RcuData.NestingLevel = v5;
  if ( !v5 )
  {
    if ( CurrentPrcb->RcuData.IdleState < 0 )
    {
      _InterlockedAnd8(&CurrentPrcb->RcuData.IdleState, 0x7Fu);
      if ( CurrentPrcb->RcuData.GracePeriodNeeded )
      {
        CurrentPrcb->RcuData.GracePeriodNeeded = 0;
        _InterlockedOr(v10, 0);
        CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F11E68;
      }
    }
    v1 = 1;
  }
  if ( v3 )
  {
    v6 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v6->SchedulerAssist;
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
        KiRemoveSystemWorkPriorityKick((__int64)v6);
      }
    }
    _enable();
  }
  if ( v1 )
  {
    if ( CurrentPrcb->RcuData.ExpediteReporting )
    {
      KiRcuCheckQuiescent(KeGetCurrentPrcb());
    }
    if ( (unsigned __int8)DispatchPin < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), DispatchPin);
      }
      __writecr8(DispatchPin);
    }
  }
}
