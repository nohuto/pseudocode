/*
 * XREFs of ZwYieldExecution
 * Callers:
 *     FsRtlUninitializeOplock
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwYieldExecution(void)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
