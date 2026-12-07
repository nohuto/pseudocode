/*
 * XREFs of NtQueryVirtualMemory
 * Callers:
 *     <none>
 * Callees:
 *     MmQueryVirtualMemory
 */

NTSTATUS __stdcall NtQueryVirtualMemory(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        MEMORY_INFORMATION_CLASS MemoryInformationClass,
        PVOID MemoryInformation,
        SIZE_T MemoryInformationLength,
        PSIZE_T ReturnLength)
{
  return MmQueryVirtualMemory(
           (ULONG_PTR)ProcessHandle,
           (unsigned __int64)BaseAddress,
           MemoryInformationClass,
           (__int128 *)MemoryInformation,
           MemoryInformationLength,
           ReturnLength,
           2);
}
