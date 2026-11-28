/*
 * XREFs of ReplaceFileW @ 0x1800D33F0
 * Callers:
 *     _anonymous_namespace_::CallUnbrokered__ReplaceFileFromAppW_::_1_::_lambda_1___ @ 0x180137918 (_anonymous_namespace_--CallUnbrokered__ReplaceFileFromAppW_--_1_--_lambda_1___.c)
 * Callees:
 *     ReplaceFileExInternal @ 0x1800D3450 (ReplaceFileExInternal.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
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
