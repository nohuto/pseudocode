/*
 * XREFs of CreateDirectoryW @ 0x18007B370
 * Callers:
 *     CreateDirectoryA @ 0x18007B310 (CreateDirectoryA.c)
 *     _anonymous_namespace_::CallUnbrokered__CreateDirectoryFromAppW_::_1_::_lambda_1___ @ 0x1801377C8 (_anonymous_namespace_--CallUnbrokered__CreateDirectoryFromAppW_--_1_--_lambda_1___.c)
 * Callees:
 *     InternalCreateDirectoryW @ 0x180108204 (InternalCreateDirectoryW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall CreateDirectoryW(LPCWSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  void *DirectoryW; // rax

  DirectoryW = (void *)InternalCreateDirectoryW((PWSTR)lpPathName, 0x100001u, 3u, (__int64)lpSecurityAttributes);
  if ( DirectoryW != (void *)-1LL )
  {
    NtClose(DirectoryW);
    return 1;
  }
  if ( !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent();
  return 0;
}
