/*
 * XREFs of NtSetSecurityObject
 * Callers:
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolTakeOwnership
 * Callees:
 *     <none>
 */

NTSTATUS NtSetSecurityObject(
        HANDLE Handle,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  NTSTATUS result; // eax

  result = 442;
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
