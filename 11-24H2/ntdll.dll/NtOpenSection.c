/*
 * XREFs of NtOpenSection
 * Callers:
 *     CsrpConnectToServer
 *     LdrGetKnownDllSectionHandle
 *     LdrpFindKnownDll
 * Callees:
 *     <none>
 */

NTSTATUS NtOpenSection(PHANDLE SectionHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  result = 55;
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
