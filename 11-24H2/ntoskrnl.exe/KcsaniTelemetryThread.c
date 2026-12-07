/*
 * XREFs of KcsaniTelemetryThread
 * Callers:
 *     <none>
 * Callees:
 *     KcsanReportTelemetry
 *     KeDelayExecutionThread
 */

void __fastcall __noreturn KcsaniTelemetryThread(PVOID StartContext)
{
  LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF

  Interval.QuadPart = -100000000LL;
  while ( 1 )
  {
    KeDelayExecutionThread(0, 0, &Interval);
    KcsanReportTelemetry();
  }
}
