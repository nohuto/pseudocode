/*
 * XREFs of ZwCreateDirectoryObjectEx
 * Callers:
 *     MiCreatePartitionNamespace
 *     ObCreateSiloRootDirectory
 *     ObpCreateDosDevicesDirectory
 *     ObpInitializeRootNamespace
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateDirectoryObjectEx(
        PHANDLE DirectoryHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ShadowDirectoryHandle,
        ULONG Flags)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
