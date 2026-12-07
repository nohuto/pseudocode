/*
 * XREFs of NtCreateDirectoryObjectEx
 * Callers:
 *     <none>
 * Callees:
 *     ObpCreateDirectoryObject
 */

NTSTATUS NtCreateDirectoryObjectEx(
        PHANDLE DirectoryHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ShadowDirectoryHandle,
        ULONG Flags)
{
  return ObpCreateDirectoryObject(
           (__int64 *)DirectoryHandle,
           DesiredAccess,
           (__int64)ObjectAttributes,
           ShadowDirectoryHandle,
           Flags);
}
