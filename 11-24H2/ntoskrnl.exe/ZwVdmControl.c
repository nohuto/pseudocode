/*
 * XREFs of ZwVdmControl
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwVdmControl(VDMSERVICECLASS Service, PVOID ServiceData)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
