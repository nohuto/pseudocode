/*
 * XREFs of SHELL32_SHEncryptFile
 * Callers:
 *     <none>
 * Callees:
 *     SHEncryptFile
 */

// attributes: thunk
__int64 __fastcall SHELL32_SHEncryptFile(LPCWSTR pszPath, int a2, int a3, __int64 a4)
{
  return SHEncryptFile(pszPath, a2, a3, a4);
}
