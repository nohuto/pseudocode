/*
 * XREFs of NtUnsubscribeWnfStateChange
 * Callers:
 *     RtlpDereferenceWnfNameSubscription
 * Callees:
 *     <none>
 */

NTSTATUS NtUnsubscribeWnfStateChange(PCWNF_STATE_NAME StateName)
{
  NTSTATUS result; // eax

  result = 481;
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
