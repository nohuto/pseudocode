/*
 * XREFs of ZwSetDefaultUILanguage
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetDefaultUILanguage(LANGID DefaultUILanguageId)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
