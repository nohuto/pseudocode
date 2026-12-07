/*
 * XREFs of ZwCompactKeys
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCompactKeys(ULONG Count, HANDLE KeyArray[])
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
