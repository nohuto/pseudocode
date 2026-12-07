/*
 * XREFs of RtlReportFatalFailure
 * Callers:
 *     RtlpHpRaiseFatalLimitError
 *     RtlReportCriticalFailure
 * Callees:
 *     RtlRaiseException
 *     RtlReportException
 *     ZwTerminateProcess
 */

void __fastcall RtlReportFatalFailure(EXCEPTION_RECORD *a1)
{
  RtlRaiseException(a1);
}
