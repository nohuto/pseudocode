/*
 * XREFs of SHCreateDirectoryExWStub_0 @ 0x180243350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHCreateDirectoryExWStub_0(HWND hwnd, LPCWSTR pszPath, const SECURITY_ATTRIBUTES *psa)
{
  return SHCreateDirectoryExWStub(hwnd, pszPath, psa);
}
