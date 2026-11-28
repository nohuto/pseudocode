/*
 * XREFs of GetLastError_0 @ 0x1802343FE
 * Callers:
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z @ 0x18029C41C (-throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z.c)
 *     _anonymous_namespace_::Remover::Delete @ 0x180588F00 (_anonymous_namespace_--Remover--Delete.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x180588FF0 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1805893C0 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
