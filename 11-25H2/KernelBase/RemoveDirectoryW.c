/*
 * XREFs of RemoveDirectoryW @ 0x180101430
 * Callers:
 *     RemoveDirectoryA @ 0x1801267B0 (RemoveDirectoryA.c)
 *     RemoveDirectoryFromAppW @ 0x18012E030 (RemoveDirectoryFromAppW.c)
 *     _anonymous_namespace_::Remover::Delete @ 0x180152B30 (_anonymous_namespace_--Remover--Delete.c)
 * Callees:
 *     InternalRemoveDirectoryW @ 0x180101468 (InternalRemoveDirectoryW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C94 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  __int64 v1; // rcx

  if ( (unsigned int)InternalRemoveDirectoryW(lpPathName) || !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v1);
  return 0;
}
