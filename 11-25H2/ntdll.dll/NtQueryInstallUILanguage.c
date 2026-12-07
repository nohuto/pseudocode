/*
 * XREFs of NtQueryInstallUILanguage
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 *     _RtlpMuiRegPopulateBaseLanguages
 *     _RtlpMuiRegValidateInstalled
 *     LdrpMergeLangFallbackLists
 *     RtlpAddNeutralsToMergedList
 *     RtlpGetSystemDefaultUILanguage
 *     RtlpRefreshCachedUILanguage
 *     RtlpSetPreferredUILanguages
 *     RtlpVerifyAndCommitUILanguageSettings
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryInstallUILanguage(LANGID *InstallUILanguageId)
{
  NTSTATUS result; // eax

  result = 349;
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
