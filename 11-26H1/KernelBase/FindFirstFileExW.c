/*
 * XREFs of FindFirstFileExW @ 0x18007E1A0
 * Callers:
 *     _anonymous_namespace_::CallUnbrokered__FindFirstFileExFromAppW_::_2_::_lambda_1___ @ 0x180126D5C (_anonymous_namespace_--CallUnbrokered__FindFirstFileExFromAppW_--_2_--_lambda_1___.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x18015A4C0 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18015A8B0 (-DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@.c)
 * Callees:
 *     InternalFindFirstFileExW @ 0x18007E1E0 (InternalFindFirstFileExW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 */

HANDLE __stdcall FindFirstFileExW(
        LPCWSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  HANDLE result; // rax
  int v7; // [rsp+20h] [rbp-18h]

  result = (HANDLE)InternalFindFirstFileExW(lpFileName, v7, dwAdditionalFlags);
  if ( result == (HANDLE)-1LL )
  {
    IsBrokeredCreateDirectoryWPresent();
    return (HANDLE)-1LL;
  }
  return result;
}
