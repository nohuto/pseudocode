/*
 * XREFs of CreateFile2
 * Callers:
 *     BasepOpenParentDirectoryNoRedirection
 * Callees:
 *     CreateFileInternal
 */

HANDLE CreateFile2(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  return (HANDLE)CreateFileInternal((_DWORD)lpFileName, 0x80000000, 1, 3, (__int64)pCreateExParams, 2);
}
