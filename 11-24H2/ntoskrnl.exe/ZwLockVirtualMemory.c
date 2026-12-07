/*
 * XREFs of ZwLockVirtualMemory
 * Callers:
 *     CmSiLockViewOfSection
 *     SmKmVirtualLockCtxLockMemory
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwLockVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG MapType)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
