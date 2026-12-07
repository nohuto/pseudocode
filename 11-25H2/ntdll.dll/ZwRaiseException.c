/*
 * XREFs of ZwRaiseException
 * Callers:
 *     KiUserExceptionDispatcher
 *     LdrpLogFatalUserCallbackException
 *     RtlRaiseException
 *     RtlRaiseNoncontinuableException
 *     RtlUnwindEx
 *     WerpBreakIntoDebuggerIfPresent
 * Callees:
 *     <none>
 */

NTSTATUS ZwRaiseException(PEXCEPTION_RECORD ExceptionRecord, PCONTEXT ContextRecord, BOOLEAN FirstChance)
{
  NTSTATUS result; // eax

  result = 373;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
