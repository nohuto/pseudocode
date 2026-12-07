/*
 * XREFs of NtCompareSigningLevels
 * Callers:
 *     LdrpSetModuleSigningLevel
 *     LdrpValidateIntegrityContinuity
 * Callees:
 *     <none>
 */

NTSTATUS NtCompareSigningLevels(SE_SIGNING_LEVEL FirstSigningLevel, SE_SIGNING_LEVEL SecondSigningLevel)
{
  NTSTATUS result; // eax

  result = 160;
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
