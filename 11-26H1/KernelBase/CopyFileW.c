/*
 * XREFs of CopyFileW @ 0x1800F8920
 * Callers:
 *     _anonymous_namespace_::CallUnbrokered__CopyFileFromAppW_::_1_::_lambda_1___ @ 0x180137780 (_anonymous_namespace_--CallUnbrokered__CopyFileFromAppW_--_1_--_lambda_1___.c)
 * Callees:
 *     CopyFileExW @ 0x1800F8970 (CopyFileExW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  __int64 v3; // rcx

  if ( CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists) || !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v3);
  return 0;
}
