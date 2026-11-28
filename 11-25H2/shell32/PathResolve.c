/*
 * XREFs of PathResolve @ 0x18023F9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall PathResolve(PWSTR pszPath, PZPCWSTR dirs, UINT fFlags)
{
  return __imp_PathResolve(pszPath, dirs, fFlags);
}
