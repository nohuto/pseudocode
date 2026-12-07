/*
 * XREFs of StringCchCopyNW
 * Callers:
 *     SheChangeDirExW
 * Callees:
 *     StringCopyWorkerW_0
 */

HRESULT __stdcall StringCchCopyNW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_PCNZWCH pszSrc, size_t cchToCopy)
{
  HRESULT result; // eax

  if ( cchToCopy <= 0x7FFFFFFE )
  {
    return StringCopyWorkerW_0(pszDest, 0x103uLL, (size_t *)pszSrc, pszSrc, cchToCopy);
  }
  result = -2147024809;
  *pszDest = 0;
  return result;
}
