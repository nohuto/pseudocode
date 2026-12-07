/*
 * XREFs of StringCbPrintfW
 * Callers:
 *     ExtractVersionInfo
 * Callees:
 *     StringVPrintfWorkerW
 */

HRESULT StringCbPrintfW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  HRESULT result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    return StringVPrintfWorkerW(pszDest, v3, (size_t *)pszFormat, pszFormat, va);
  }
  result = -2147024809;
  if ( v3 )
  {
    *pszDest = 0;
  }
  return result;
}
