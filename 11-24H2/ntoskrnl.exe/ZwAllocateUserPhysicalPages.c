/*
 * XREFs of ZwAllocateUserPhysicalPages
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAllocateUserPhysicalPages(HANDLE ProcessHandle, PSIZE_T NumberOfPages, PULONG_PTR UserPfnArray)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
