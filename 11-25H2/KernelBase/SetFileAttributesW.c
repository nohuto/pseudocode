/*
 * XREFs of SetFileAttributesW @ 0x18006AD90
 * Callers:
 *     SetFileAttributesA @ 0x18006A040 (SetFileAttributesA.c)
 *     BasepCopyFileExW @ 0x1800CED40 (BasepCopyFileExW.c)
 *     MoveFileWithProgressTransactedW @ 0x1800EC000 (MoveFileWithProgressTransactedW.c)
 *     SetFileAttributesFromAppW @ 0x18012E1A0 (SetFileAttributesFromAppW.c)
 *     _anonymous_namespace_::Remover::Delete @ 0x180152B30 (_anonymous_namespace_--Remover--Delete.c)
 * Callees:
 *     InternalSetFileAttributesW @ 0x18006ADC4 (InternalSetFileAttributesW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C94 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall SetFileAttributesW(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  __int64 v2; // rcx

  if ( (unsigned int)InternalSetFileAttributesW(lpFileName, dwFileAttributes) || !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v2);
  return 0;
}
