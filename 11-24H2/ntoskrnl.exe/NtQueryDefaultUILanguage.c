/*
 * XREFs of NtQueryDefaultUILanguage
 * Callers:
 *     <none>
 * Callees:
 *     NtQueryInstallUILanguage
 */

NTSTATUS NtQueryDefaultUILanguage(LANGID *DefaultUILanguageId)
{
  return NtQueryInstallUILanguage(DefaultUILanguageId);
}
