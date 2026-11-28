/*
 * XREFs of DeleteFileW @ 0x1800D4BC0
 * Callers:
 *     DeleteFileA @ 0x18006A0A0 (DeleteFileA.c)
 *     BasepCopyFileExW @ 0x1800CED40 (BasepCopyFileExW.c)
 *     ReplaceFileExInternal @ 0x1800D2600 (ReplaceFileExInternal.c)
 *     MoveFileWithProgressTransactedW @ 0x1800EC000 (MoveFileWithProgressTransactedW.c)
 *     CopyNameGraftNow @ 0x180114D30 (CopyNameGraftNow.c)
 *     DeleteFileFromAppW @ 0x18012DEE0 (DeleteFileFromAppW.c)
 * Callees:
 *     InternalDeleteFileW @ 0x1800D4BF8 (InternalDeleteFileW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C94 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  __int64 v1; // rcx

  if ( (unsigned int)InternalDeleteFileW(lpFileName, 0LL) || !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v1);
  return 0;
}
