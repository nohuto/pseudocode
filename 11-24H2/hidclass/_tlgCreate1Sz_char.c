/*
 * XREFs of _tlgCreate1Sz_char @ 0x18000AF88
 * Callers:
 *     TraceLoggingIrpIoctlFailed @ 0x180009B98 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x18000AA74 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x18000EA5C (TraceLoggingIrpCreateFailed.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x18001AAF8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     TraceLoggingStrSafeOverflow @ 0x18001E93C (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingIrpCloseFailed @ 0x18001ED80 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x180020BAC (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingParserError @ 0x1800234F0 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1800235D4 (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingIntegerOverflow @ 0x18002527C (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x180027468 (TraceLoggingDeviceResetNotificationFailed.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_char(__int64 a1, const CHAR *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    result = (unsigned int)(v2 + 1);
  }
  else
  {
    a2 = File;
    result = 1LL;
  }
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
