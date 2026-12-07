/*
 * XREFs of ZwPrivilegeCheck
 * Callers:
 *     RtlNewSecurityGrantedAccess
 *     RtlpNewSecurityObject
 *     RtlpValidLabelSubjectContext
 *     RtlpValidOwnerSubjectContext
 * Callees:
 *     <none>
 */

NTSTATUS ZwPrivilegeCheck(HANDLE ClientToken, PPRIVILEGE_SET RequiredPrivileges, PBOOLEAN Result)
{
  NTSTATUS result; // eax

  result = 323;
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
