/*
 * XREFs of NtOpenKeyEx
 * Callers:
 *     LdrpAppxGetRemediationRegistryKey
 *     LdrpIsCODServiceEnabled
 * Callees:
 *     <none>
 */

NTSTATUS NtOpenKeyEx(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG OpenOptions)
{
  NTSTATUS result; // eax

  result = STATUS_VALID_IMAGE_HASH;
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
