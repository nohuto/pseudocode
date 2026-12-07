/*
 * XREFs of FindFirstFileW_0
 * Callers:
 *     _anonymous_namespace_::Remover::FindFirstFileW
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall FindFirstFileW_0(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindFirstFileW(lpFileName, lpFindFileData);
}
