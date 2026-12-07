/*
 * XREFs of ZwQueryDefaultUILanguage
 * Callers:
 *     DifZwQueryDefaultUILanguageWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryDefaultUILanguage(LANGID *DefaultUILanguageId)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
