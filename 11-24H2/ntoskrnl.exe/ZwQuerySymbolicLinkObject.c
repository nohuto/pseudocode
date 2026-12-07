/*
 * XREFs of ZwQuerySymbolicLinkObject
 * Callers:
 *     BiTranslateSymbolicLink
 *     DifZwQuerySymbolicLinkObjectWrapper
 *     ExpTranslateSymbolicLink
 *     IoIsValidNameGraftingBuffer
 *     SiGetBiosSystemDisk
 *     SiTranslateSymbolicLink
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQuerySymbolicLinkObject(HANDLE LinkHandle, PUNICODE_STRING LinkTarget, PULONG ReturnedLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
