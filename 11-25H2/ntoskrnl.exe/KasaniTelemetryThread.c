/*
 * XREFs of KasaniTelemetryThread
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReportTelemetry
 *     KeDelayExecutionThread
 */

void __fastcall __noreturn KasaniTelemetryThread(PVOID StartContext)
{
  LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF

  Interval.QuadPart = -50000000LL;
  while ( 1 )
  {
    KeDelayExecutionThread(0, 0, &Interval);
    KasaniReportTelemetry();
  }
}
