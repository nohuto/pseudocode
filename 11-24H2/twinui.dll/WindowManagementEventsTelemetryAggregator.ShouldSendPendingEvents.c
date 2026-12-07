/*
 * XREFs of ?ShouldSendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAA_NXZ
 * Callers:
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z
 *     ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z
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
