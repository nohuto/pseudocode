/*
 * XREFs of StorpLogPerUnitStatistics
 * Callers:
 *     RaUnitSurpriseRemovalIrp
 *     StorpLogStatistics
 * Callees:
 *     RaidUnitDeviceHealthTelemetrySupported
 *     RaUnitAcquireRemoveLock
 *     StorpTelemetrySendAdaptiveIdleCounters
 *     StorpTelemetrySendUnitErrorDataSummary
 *     StorpTelemetrySendUnitPauseRequestCounters
 *     StorpTelemetrySendUnitPerfData
 *     StorpTelemetrySendUnitQos
 */

void __fastcall StorpLogPerUnitStatistics(__int64 a1, __int16 a2)
{
  _IRP *WorkItem; // rax
  _IO_WORKITEM *v5; // rsi
  _IRP *v6; // rax
  _IO_WORKITEM *v7; // rsi

  if ( (a2 & 4) != 0 )
  {
    StorpTelemetrySendUnitPerfData(a1);
  }
  if ( (a2 & 0x10) != 0 )
  {
    StorpTelemetrySendUnitErrorDataSummary(a1);
  }
  if ( (a2 & 0x20) != 0 && *(_BYTE *)(a1 + 3368) == 1 )
  {
    StorpTelemetrySendUnitQos(a1);
  }
  if ( (a2 & 8) != 0 )
  {
    StorpTelemetrySendAdaptiveIdleCounters(a1);
  }
  if ( (a2 & 0x80u) != 0 )
  {
    if ( RaidUnitDeviceHealthTelemetrySupported(a1) )
    {
      WorkItem = (_IRP *)IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 8));
      v5 = (_IO_WORKITEM *)WorkItem;
      if ( WorkItem )
      {
        if ( (int)RaUnitAcquireRemoveLock(a1, WorkItem, 0) < 0 )
        {
          IoFreeWorkItem(v5);
        }
        else
        {
          IoQueueWorkItem(v5, (PIO_WORKITEM_ROUTINE)StorpDeviceHealthWorkItemRoutine, NormalWorkQueue, v5);
        }
      }
    }
  }
  if ( (a2 & 0x40) != 0 )
  {
    StorpTelemetrySendUnitPauseRequestCounters(a1);
  }
  if ( (a2 & 0x100) != 0 )
  {
    if ( *(_QWORD *)(a1 + 112) )
    {
      if ( *(_DWORD *)(a1 + 56) == 1 && *(_DWORD *)(a1 + 3432) == 17 )
      {
        v6 = (_IRP *)IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 8));
        v7 = (_IO_WORKITEM *)v6;
        if ( v6 )
        {
          if ( (int)RaUnitAcquireRemoveLock(a1, v6, 0) < 0 )
          {
            IoFreeWorkItem(v7);
          }
          else
          {
            IoQueueWorkItem(v7, (PIO_WORKITEM_ROUTINE)StorpDeviceLogPagesWorkItemRoutine, NormalWorkQueue, v7);
          }
        }
      }
    }
  }
  if ( (a2 & 0x30) != 0 )
  {
    *(_DWORD *)(a1 + 2264) = 0;
    *(_DWORD *)(a1 + 1400) = 0;
  }
}
