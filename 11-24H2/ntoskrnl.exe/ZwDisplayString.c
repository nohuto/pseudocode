/*
 * XREFs of ZwDisplayString
 * Callers:
 *     DifZwDisplayStringWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwDisplayString(PUNICODE_STRING String)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
