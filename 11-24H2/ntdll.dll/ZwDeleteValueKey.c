/*
 * XREFs of ZwDeleteValueKey
 * Callers:
 *     RtlApplyRXact
 *     RtlDeleteRegistryValue
 *     RtlInitializeRXact
 *     RtlpQueryRegistryValues
 *     RtlpSetInstallLanguage
 *     RtlSetImageMitigationPolicy
 * Callees:
 *     <none>
 */

NTSTATUS ZwDeleteValueKey(HANDLE KeyHandle, PCUNICODE_STRING ValueName)
{
  NTSTATUS result; // eax

  result = 223;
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
