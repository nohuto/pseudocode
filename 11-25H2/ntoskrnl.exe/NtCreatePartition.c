/*
 * XREFs of NtCreatePartition
 * Callers:
 *     <none>
 * Callees:
 *     PsCreatePartition
 */

NTSTATUS NtCreatePartition(
        HANDLE ParentPartitionHandle,
        PHANDLE PartitionHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  return PsCreatePartition(
           (ULONG_PTR)ParentPartitionHandle,
           PartitionHandle,
           DesiredAccess,
           (__int64)ObjectAttributes,
           KeGetCurrentThread()->PreviousMode,
           0);
}
