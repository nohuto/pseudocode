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
  unsigned __int32 *SchedulerAssist; // r8
  __int64 v5; // r9
  unsigned int NestingLevel; // eax
  unsigned int v7; // eax
  struct _KPRCB *v8; // rcx
  unsigned __int32 v9; // eax
  unsigned __int32 v10; // ett
  signed __int32 v11[10]; // [rsp+0h] [rbp-28h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = 0;
  DispatchPin = CurrentPrcb->RcuData.DispatchPin;
  LOBYTE(SchedulerAssist) = KeDisableInterrupts();
  NestingLevel = CurrentPrcb->RcuData.NestingLevel;
  if ( !NestingLevel )
  {
    __fastfail(0xEu);
  }
  v7 = NestingLevel - 1;
  CurrentPrcb->RcuData.NestingLevel = v7;
  if ( !v7 )
  {
    if ( CurrentPrcb->RcuData.IdleState < 0 )
    {
      _InterlockedAnd8(&CurrentPrcb->RcuData.IdleState, 0x7Fu);
      if ( CurrentPrcb->RcuData.GracePeriodNeeded )
      {
        CurrentPrcb->RcuData.GracePeriodNeeded = 0;
        _InterlockedOr(v11, 0);
        CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F21E08;
      }
    }
    v1 = 1;
  }
  if ( (_BYTE)SchedulerAssist )
  {
    v8 = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)v8->SchedulerAssist;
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
        KiRemoveSystemWorkPriorityKick(v8, v3, SchedulerAssist);
      }
    }
    _enable();
  }
  if ( v1 )
  {
    if ( CurrentPrcb->RcuData.ExpediteReporting )
    {
      KiRcuCheckQuiescent((__int64)KeGetCurrentPrcb(), v3, (__int64)SchedulerAssist, v5);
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
