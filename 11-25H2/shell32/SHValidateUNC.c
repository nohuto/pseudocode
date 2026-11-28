/*
 * XREFs of SHValidateUNC @ 0x1802408F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHValidateUNC(HWND hwndOwner, PWSTR pszFile, UINT fConnect)
{
  return __imp_SHValidateUNC(hwndOwner, pszFile, fConnect);
}
