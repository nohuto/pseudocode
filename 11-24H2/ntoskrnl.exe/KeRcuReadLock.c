/*
 * XREFs of KeRcuReadLock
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
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

void KeRcuReadLock(void)
{
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v1; // cl
  __int64 v2; // r8
  bool v3; // r9
  int v4; // eax
  bool v5; // zf
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v8; // eax
  __int64 v9; // rdx
  unsigned __int32 v10; // ett

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    v1 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v1, 2);
    }
  }
  v3 = KeDisableInterrupts();
  v4 = *(_DWORD *)(v2 + 14560);
  if ( v4 )
  {
    if ( v4 == -1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    v5 = *(_BYTE *)(v2 + 14567) == 0;
    *(_BYTE *)(v2 + 14564) = CurrentIrql;
    if ( !v5 )
    {
      _InterlockedOr8((volatile signed __int8 *)(v2 + 14567), 0x80u);
      v4 = *(_DWORD *)(v2 + 14560);
    }
  }
  *(_DWORD *)(v2 + 14560) = v4 + 1;
  if ( v3 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v8 = *SchedulerAssist;
      do
      {
        v9 = v8;
        LODWORD(v9) = v8 & 0xFFDFFFFF;
        v10 = v8;
        v8 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v8 & 0xFFDFFFFF, v8);
      }
      while ( v10 != v8 );
      if ( (v8 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v9, SchedulerAssist);
      }
    }
    _enable();
  }
}
