/*
 * XREFs of ?ShouldSendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAA_NXZ @ 0x1800A6454
 * Callers:
 *     ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z @ 0x1800A6388 (-UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z.c)
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z @ 0x1800A63C0 (-UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall WindowManagementEventsTelemetryAggregator::ShouldSendPendingEvents(
        WindowManagementEventsTelemetryAggregator *this)
{
  char v2; // bl
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  if ( (double)(PerformanceCount.LowPart - *((_DWORD *)this + 10)) / (double)(int)*((_QWORD *)this + 6) > 3600.0
    && (*((_BYTE *)this + 56) || *((_BYTE *)this + 57)) )
  {
    return 1;
  }
  return v2;
}
