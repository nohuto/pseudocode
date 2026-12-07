/*
 * XREFs of StringCchCopyW
 * Callers:
 *     SdbShouldBlockPackageLaunch
 * Callees:
 *     StringCopyWorkerW
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v4; // [rsp+20h] [rbp-18h]

  return StringCopyWorkerW(
           &::pszDest,
           0x78uLL,
           (size_t *)pszSrc,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags",
           v4);
}
