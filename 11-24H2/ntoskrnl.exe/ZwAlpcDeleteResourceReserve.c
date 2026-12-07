/*
 * XREFs of ZwAlpcDeleteResourceReserve
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcDeleteResourceReserve(HANDLE PortHandle, ULONG Flags, ULONG ResourceId)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
