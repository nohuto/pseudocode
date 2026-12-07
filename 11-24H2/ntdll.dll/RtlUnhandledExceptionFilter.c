/*
 * XREFs of RtlUnhandledExceptionFilter
 * Callers:
 *     __raise_securityfailure
 *     __report_gsfailure
 * Callees:
 *     RtlUnhandledExceptionFilter2
 */

LONG RtlUnhandledExceptionFilter(PEXCEPTION_POINTERS ExceptionPointers)
{
  return RtlUnhandledExceptionFilter2(ExceptionPointers, (ULONG)&Flags);
}
