/*
 * XREFs of RemoveDirectoryW @ 0x180105A10
 * Callers:
 *     RemoveDirectoryA @ 0x18012C9B0 (RemoveDirectoryA.c)
 *     _anonymous_namespace_::CallUnbrokered__RemoveDirectoryFromAppW_::_1_::_lambda_1___ @ 0x1801378DC (_anonymous_namespace_--CallUnbrokered__RemoveDirectoryFromAppW_--_1_--_lambda_1___.c)
 *     _anonymous_namespace_::Remover::Delete @ 0x18015A3F0 (_anonymous_namespace_--Remover--Delete.c)
 * Callees:
 *     InternalRemoveDirectoryW @ 0x180105A48 (InternalRemoveDirectoryW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  __int64 v1; // rcx

  if ( (unsigned int)InternalRemoveDirectoryW(lpPathName) || !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v1);
  return 0;
}
