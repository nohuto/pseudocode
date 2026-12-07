/*
 * XREFs of ZwPssCaptureVaSpaceBulk
 * Callers:
 *     NtPssCaptureVaSpaceBulk
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwPssCaptureVaSpaceBulk(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PNTPSS_MEMORY_BULK_INFORMATION BulkInformation,
        SIZE_T BulkInformationLength,
        PSIZE_T ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
