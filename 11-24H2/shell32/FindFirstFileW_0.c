/*
 * XREFs of FindFirstFileW_0 @ 0x18023872D
 * Callers:
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x180578A30 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall FindFirstFileW_0(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindFirstFileW(lpFileName, lpFindFileData);
}
