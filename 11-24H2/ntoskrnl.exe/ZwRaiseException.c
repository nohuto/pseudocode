/*
 * XREFs of ZwRaiseException
 * Callers:
 *     RtlRaiseException
 *     RtlRaiseNoncontinuableException
 *     RtlUnwindEx
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRaiseException(PEXCEPTION_RECORD ExceptionRecord, PCONTEXT ContextRecord, BOOLEAN FirstChance)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
