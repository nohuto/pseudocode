/*
 * XREFs of ZwApphelpCacheControl
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwApphelpCacheControl(AHC_SERVICE_CLASS ServiceClass, PVOID ServiceContext)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
