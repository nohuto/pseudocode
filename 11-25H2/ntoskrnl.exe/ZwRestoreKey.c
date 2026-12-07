/*
 * XREFs of ZwRestoreKey
 * Callers:
 *     DifZwRestoreKeyWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwRestoreKey(HANDLE KeyHandle, HANDLE FileHandle, ULONG Flags)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
