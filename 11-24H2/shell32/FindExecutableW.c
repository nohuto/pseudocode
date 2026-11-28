/*
 * XREFs of FindExecutableW @ 0x180242A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HINSTANCE __stdcall FindExecutableW(LPCWSTR lpFile, LPCWSTR lpDirectory, LPWSTR lpResult)
{
  return __imp_FindExecutableW(lpFile, lpDirectory, lpResult);
}
