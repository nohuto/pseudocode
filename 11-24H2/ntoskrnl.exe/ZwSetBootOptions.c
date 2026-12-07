/*
 * XREFs of ZwSetBootOptions
 * Callers:
 *     BiSetBootOptions
 *     DifZwSetBootOptionsWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetBootOptions(PBOOT_OPTIONS BootOptions, ULONG FieldsToChange)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
