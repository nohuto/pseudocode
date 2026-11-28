/*
 * XREFs of CreateFile2 @ 0x180050F60
 * Callers:
 *     BasepOpenParentDirectoryNoRedirection @ 0x18011B448 (BasepOpenParentDirectoryNoRedirection.c)
 *     _anonymous_namespace_::CallUnbrokered__CreateFile2FromAppW_::_2_::_lambda_1___ @ 0x180127330 (_anonymous_namespace_--CallUnbrokered__CreateFile2FromAppW_--_2_--_lambda_1___.c)
 * Callees:
 *     CreateFileInternal @ 0x1800504AC (CreateFileInternal.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 */

HANDLE __cdecl CreateFile2(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  void *FileInternal; // rbx

  FileInternal = (void *)CreateFileInternal(
                           lpFileName,
                           dwDesiredAccess,
                           dwShareMode,
                           dwCreationDisposition,
                           (__int64)pCreateExParams,
                           2);
  if ( FileInternal == (void *)-1LL )
    IsBrokeredCreateDirectoryWPresent();
  return FileInternal;
}
