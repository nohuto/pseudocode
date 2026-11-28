/*
 * XREFs of DeleteFileW @ 0x1800D2D60
 * Callers:
 *     CopyNameGraftNow @ 0x1800D2548 (CopyNameGraftNow.c)
 *     DeleteFileA @ 0x1800D2D10 (DeleteFileA.c)
 *     ReplaceFileExInternal @ 0x1800D3450 (ReplaceFileExInternal.c)
 *     MoveFileWithProgressTransactedW @ 0x1800ED2D0 (MoveFileWithProgressTransactedW.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 *     _anonymous_namespace_::CallUnbrokered__DeleteFileFromAppW_::_1_::_lambda_1___ @ 0x180137808 (_anonymous_namespace_--CallUnbrokered__DeleteFileFromAppW_--_1_--_lambda_1___.c)
 * Callees:
 *     InternalDeleteFileW @ 0x1800D2D98 (InternalDeleteFileW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  __int64 v1; // rcx

  if ( (unsigned int)InternalDeleteFileW(lpFileName, 0LL) || !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v1);
  return 0;
}
