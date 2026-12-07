/*
 * XREFs of ZwCreateCrossVmMutant
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateCrossVmMutant(
        PHANDLE EventHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG CrossVmEventFlags,
        LPCGUID VMID,
        LPCGUID ServiceID)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
