/*
 * XREFs of ZwFlushProcessWriteBuffers
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFlushProcessWriteBuffers(void)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
