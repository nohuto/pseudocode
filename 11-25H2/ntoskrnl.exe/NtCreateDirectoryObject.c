/*
 * XREFs of NtCreateDirectoryObject
 * Callers:
 *     CreateSystemRootLink
 *     ExpInitializeCallbacks
 *     IopCreateRootDirectories
 *     IopCreateUmdfDirectory
 *     ObInitSystem
 * Callees:
 *     ObpCreateDirectoryObject
 */

NTSTATUS NtCreateDirectoryObject(
        PHANDLE DirectoryHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  return ObpCreateDirectoryObject((__int64 *)DirectoryHandle, DesiredAccess, (__int64)ObjectAttributes, 0LL, 0);
}
