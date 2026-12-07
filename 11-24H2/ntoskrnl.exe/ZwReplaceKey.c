/*
 * XREFs of ZwReplaceKey
 * Callers:
 *     DifZwReplaceKeyWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReplaceKey(POBJECT_ATTRIBUTES NewFile, HANDLE TargetHandle, POBJECT_ATTRIBUTES OldFile)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
