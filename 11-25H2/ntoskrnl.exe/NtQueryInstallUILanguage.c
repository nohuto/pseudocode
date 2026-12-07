/*
 * XREFs of NtQueryInstallUILanguage
 * Callers:
 *     _RtlpMuiRegPopulateBaseLanguages
 *     _RtlpMuiRegValidateInstalled
 *     ExpSetPendingUILanguage
 *     NtQueryDefaultUILanguage
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryInstallUILanguage(LANGID *InstallUILanguageId)
{
  __int64 v2; // rcx

  if ( KeGetCurrentThread()->PreviousMode )
  {
    v2 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)InstallUILanguageId < 0x7FFFFFFF0000LL )
    {
      v2 = (__int64)InstallUILanguageId;
    }
    *(_WORD *)v2 = *(_WORD *)v2;
  }
  *InstallUILanguageId = PsInstallUILanguageId;
  return 0;
}
