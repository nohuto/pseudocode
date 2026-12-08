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
  return (HANDLE)CreateFileInternal(lpFileName, 0x80000000, 1u, 3, pCreateExParams, 2);
}
