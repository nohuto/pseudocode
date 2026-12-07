/*
 * XREFs of GetLastError_0
 * Callers:
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z
 *     _anonymous_namespace_::Remover::Delete
 *     _anonymous_namespace_::Remover::FindFirstFileW
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
