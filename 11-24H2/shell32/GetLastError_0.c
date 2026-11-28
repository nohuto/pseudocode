/*
 * XREFs of GetLastError_0 @ 0x180237B12
 * Callers:
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z @ 0x18029CDBC (-throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z.c)
 *     _anonymous_namespace_::Remover::Delete @ 0x180578940 (_anonymous_namespace_--Remover--Delete.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x180578A30 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x180578E00 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
