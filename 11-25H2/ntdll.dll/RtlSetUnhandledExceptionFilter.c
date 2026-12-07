/*
 * XREFs of RtlSetUnhandledExceptionFilter
 * Callers:
 *     <none>
 * Callees:
 *     RtlEncodePointer
 */

void RtlSetUnhandledExceptionFilter(PRTLP_UNHANDLED_EXCEPTION_FILTER UnhandledExceptionFilter)
{
  RtlpUnhandledExceptionFilter = RtlEncodePointer(UnhandledExceptionFilter);
}
