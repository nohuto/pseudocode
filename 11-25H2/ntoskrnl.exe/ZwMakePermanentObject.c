/*
 * XREFs of ZwMakePermanentObject
 * Callers:
 *     NtCreateCpuPartition
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwMakePermanentObject(HANDLE Handle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
