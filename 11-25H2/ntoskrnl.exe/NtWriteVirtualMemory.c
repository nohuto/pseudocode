/*
 * XREFs of NtWriteVirtualMemory
 * Callers:
 *     <none>
 * Callees:
 *     MiReadWriteVirtualMemory
 */

NTSTATUS NtWriteVirtualMemory(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T NumberOfBytesToWrite,
        PSIZE_T NumberOfBytesWritten)
{
  return MiReadWriteVirtualMemory(
           (ULONG_PTR)ProcessHandle,
           (char *)BaseAddress,
           (char *)Buffer,
           NumberOfBytesToWrite,
           NumberOfBytesWritten,
           32,
           0);
}
