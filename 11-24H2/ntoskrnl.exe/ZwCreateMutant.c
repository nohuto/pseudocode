/*
 * XREFs of ZwCreateMutant
 * Callers:
 *     BcdInitializeBcdSyncMutant
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateMutant(
        PHANDLE MutantHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        BOOLEAN InitialOwner)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
