/*
 * XREFs of NtAlertMultipleThreadByThreadId
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtAlertMultipleThreadByThreadId(
        PHANDLE MultipleThreadId,
        ULONG Count,
        PPS_ALERT_THREAD_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  NTSTATUS result; // eax

  result = 110;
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
