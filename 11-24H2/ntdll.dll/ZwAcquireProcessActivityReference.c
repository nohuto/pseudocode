/*
 * XREFs of ZwAcquireProcessActivityReference
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwAcquireProcessActivityReference(
        PHANDLE ActivityReferenceHandle,
        HANDLE ParentProcessHandle,
        ULONG ProcessActivityType)
{
  NTSTATUS result; // eax

  result = 104;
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
