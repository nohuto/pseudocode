/*
 * XREFs of ZwQueryDebugFilterState
 * Callers:
 *     DbgQueryDebugFilterState
 *     vDbgPrintExWithPrefixInternalHelper
 * Callees:
 *     <none>
 */

NTSTATUS ZwQueryDebugFilterState(ULONG ComponentId, ULONG Level)
{
  NTSTATUS result; // eax

  result = 333;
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
