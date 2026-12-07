/*
 * XREFs of ZwAlpcCreateResourceReserve
 * Callers:
 *     DifZwAlpcCreateResourceReserveWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcCreateResourceReserve(HANDLE PortHandle, ULONG Flags, SIZE_T MessageSize, PULONG ResourceId)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
