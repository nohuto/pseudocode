/*
 * XREFs of ReplaceFileW @ 0x1800D25A0
 * Callers:
 *     ReplaceFileFromAppW @ 0x18012E0D0 (ReplaceFileFromAppW.c)
 * Callees:
 *     ReplaceFileExInternal @ 0x1800D2600 (ReplaceFileExInternal.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C94 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall ReplaceFileW(
        LPCWSTR lpReplacedFileName,
        LPCWSTR lpReplacementFileName,
        LPCWSTR lpBackupFileName,
        DWORD dwReplaceFlags,
        LPVOID lpExclude,
        LPVOID lpReserved)
{
  __int64 v6; // rcx

  if ( (unsigned int)ReplaceFileExInternal(
                       lpReplacedFileName,
                       (int)lpReplacementFileName,
                       0,
                       0,
                       (__int64)lpExclude,
                       (__int64)lpReserved)
    || !NtCurrentTeb()->LastErrorValue )
  {
    return 1;
  }
  IsBrokeredCreateDirectoryWPresent(v6);
  return 0;
}
