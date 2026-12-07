/*
 * XREFs of NtReadVirtualMemoryEx
 * Callers:
 *     <none>
 * Callees:
 *     MiReadWriteVirtualMemory
 */

NTSTATUS NtReadVirtualMemoryEx(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T NumberOfBytesToRead,
        PSIZE_T NumberOfBytesRead,
        ULONG Flags)
{
  return MiReadWriteVirtualMemory(
           (ULONG_PTR)ProcessHandle,
           (char *)BaseAddress,
           (char *)Buffer,
           NumberOfBytesToRead,
           NumberOfBytesRead,
           16,
           Flags);
}
