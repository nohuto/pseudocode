/*
 * XREFs of ZwAllocateVirtualMemoryEx
 * Callers:
 *     PspSetupReservedUserMappings
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAllocateVirtualMemoryEx(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        PSIZE_T RegionSize,
        ULONG AllocationType,
        ULONG PageProtection,
        PMEM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
