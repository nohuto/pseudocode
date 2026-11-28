/*
 * XREFs of SetFileAttributesW @ 0x1800F2270
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x1800ED2D0 (MoveFileWithProgressTransactedW.c)
 *     SetFileAttributesA @ 0x1800F2210 (SetFileAttributesA.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 *     _anonymous_namespace_::CallUnbrokered__SetFileAttributesFromAppW_::_1_::_lambda_1___ @ 0x180137980 (_anonymous_namespace_--CallUnbrokered__SetFileAttributesFromAppW_--_1_--_lambda_1___.c)
 *     _anonymous_namespace_::Remover::Delete @ 0x18015A3F0 (_anonymous_namespace_--Remover--Delete.c)
 * Callees:
 *     InternalSetFileAttributesW @ 0x1800F22A4 (InternalSetFileAttributesW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall SetFileAttributesW(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  __int64 v2; // rcx

  if ( (unsigned int)InternalSetFileAttributesW(lpFileName, dwFileAttributes) || !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v2);
  return 0;
}
