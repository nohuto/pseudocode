/*
 * XREFs of MoveFileWithProgressW @ 0x1800ED280
 * Callers:
 *     _anonymous_namespace_::CallUnbrokered__MoveFileFromAppW_::_1_::_lambda_1___ @ 0x18013788C (_anonymous_namespace_--CallUnbrokered__MoveFileFromAppW_--_1_--_lambda_1___.c)
 * Callees:
 *     MoveFileWithProgressTransactedW @ 0x1800ED2D0 (MoveFileWithProgressTransactedW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall MoveFileWithProgressW(
        LPCWSTR lpExistingFileName,
        LPCWSTR lpNewFileName,
        LPPROGRESS_ROUTINE lpProgressRoutine,
        LPVOID lpData,
        DWORD dwFlags)
{
  __int64 v5; // rcx

  if ( (unsigned int)MoveFileWithProgressTransactedW(lpExistingFileName, lpNewFileName, dwFlags, 0LL)
    || !NtCurrentTeb()->LastErrorValue )
  {
    return 1;
  }
  IsBrokeredCreateDirectoryWPresent(v5);
  return 0;
}
