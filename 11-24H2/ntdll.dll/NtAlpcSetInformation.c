/*
 * XREFs of NtAlpcSetInformation
 * Callers:
 *     AlpcAdjustCompletionListConcurrencyCount
 *     AlpcRegisterCompletionList
 *     AlpcRundownCompletionList
 *     AlpcUnregisterCompletionList
 *     TpCallbackIndependent
 *     TppAllocAlpcCompletion
 *     TppAlpcpExecuteCallback
 *     TppCleanupGroupMemberCallbackProlog
 *     TppFastAlpcAdjustConcurrencyCount
 * Callees:
 *     <none>
 */

NTSTATUS NtAlpcSetInformation(
        HANDLE PortHandle,
        ALPC_PORT_INFORMATION_CLASS PortInformationClass,
        PVOID PortInformation,
        ULONG Length)
{
  NTSTATUS result; // eax

  result = 143;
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
