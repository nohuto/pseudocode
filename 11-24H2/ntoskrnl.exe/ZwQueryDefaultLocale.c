/*
 * XREFs of ZwQueryDefaultLocale
 * Callers:
 *     DifZwQueryDefaultLocaleWrapper
 *     NtInitializeNlsFiles
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryDefaultLocale(BOOLEAN UserProfile, PLCID DefaultLocaleId)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
