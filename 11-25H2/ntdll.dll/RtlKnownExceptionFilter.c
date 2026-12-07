/*
 * XREFs of RtlKnownExceptionFilter
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG RtlKnownExceptionFilter(PEXCEPTION_POINTERS ExceptionPointers)
{
  return (ExceptionPointers->ExceptionRecord->ExceptionCode != -1073741420) - 1;
}
