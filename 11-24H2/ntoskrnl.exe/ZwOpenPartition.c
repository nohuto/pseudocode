/*
 * XREFs of ZwOpenPartition
 * Callers:
 *     IopLiveDumpOpenVMMemoryPartition
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenPartition(PHANDLE PartitionHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
