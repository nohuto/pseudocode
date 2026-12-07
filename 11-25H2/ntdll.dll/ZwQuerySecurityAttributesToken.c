/*
 * XREFs of ZwQuerySecurityAttributesToken
 * Callers:
 *     RtlpQueryPackageIdentityAttributes
 *     RtlQueryPackageClaims
 *     RtlQueryTokenHostIdAsUlong64
 * Callees:
 *     <none>
 */

NTSTATUS ZwQuerySecurityAttributesToken(
        HANDLE TokenHandle,
        PCUNICODE_STRING Attributes,
        ULONG NumberOfAttributes,
        PVOID Buffer,
        ULONG Length,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  result = 360;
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
