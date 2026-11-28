/*
 * XREFs of MoveFileExW @ 0x1800EBF60
 * Callers:
 *     <none>
 * Callees:
 *     MoveFileWithProgressTransactedW @ 0x1800EC000 (MoveFileWithProgressTransactedW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C94 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall MoveFileExW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, DWORD dwFlags)
{
  BOOL v3; // ebx
  __int64 v4; // rcx

  v3 = 0;
  if ( (unsigned int)MoveFileWithProgressTransactedW((int)lpExistingFileName, (int)lpNewFileName, dwFlags, 0LL)
    || !NtCurrentTeb()->LastErrorValue )
  {
    return 1;
  }
  IsBrokeredCreateDirectoryWPresent(v4);
  return v3;
}
