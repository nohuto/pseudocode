/*
 * XREFs of NtCreateResourceManager
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtCreateResourceManager(
        PHANDLE ResourceManagerHandle,
        ACCESS_MASK DesiredAccess,
        HANDLE TmHandle,
        LPGUID RmGuid,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG CreateOptions,
        PCUNICODE_STRING Description)
{
  NTSTATUS result; // eax

  result = 197;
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
