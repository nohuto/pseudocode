/*
 * XREFs of TppReportExceptionFilter
 * Callers:
 *     TpCheckTerminateWorker
 *     TppRaiseInvalidParameter
 * Callees:
 *     RtlReportException
 */

__int64 __fastcall TppReportExceptionFilter(__int64 a1)
{
  RtlReportException(*(PEXCEPTION_RECORD *)a1, *(PCONTEXT *)(a1 + 8), 3u);
  return 0LL;
}
