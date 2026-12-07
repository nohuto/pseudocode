/*
 * XREFs of NtCreateTimer2
 * Callers:
 *     TppInitializeTimerSubQueue
 * Callees:
 *     <none>
 */

NTSTATUS NtCreateTimer2(
        PHANDLE TimerHandle,
        PULONG TimerId,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        ULONG Attributes,
        ACCESS_MASK DesiredAccess)
{
  NTSTATUS result; // eax

  result = 204;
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
