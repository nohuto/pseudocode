/*
 * XREFs of NtIsUILanguageComitted
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 *     _RtlpMuiRegPopulateBaseLanguages
 *     _RtlpMuiRegValidateInstalled
 *     LdrpMergeLangFallbackLists
 *     RtlpAddNeutralsToMergedList
 *     RtlpCleanupRegistryKeys
 *     RtlpGetSystemDefaultUILanguage
 *     RtlpSetInstallLanguage
 * Callees:
 *     <none>
 */

NTSTATUS NtIsUILanguageComitted(void)
{
  NTSTATUS result; // eax

  result = STATUS_NOTIFY_ENUM_DIR;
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
