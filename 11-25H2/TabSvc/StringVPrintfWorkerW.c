/*
 * XREFs of StringVPrintfWorkerW @ 0x18000F000
 * Callers:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800274C4 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringVPrintfWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_LPCWSTR pszFormat,
        va_list argList)
{
  size_t v5; // rbx
  int v7; // eax
  bool v8; // zf
  HRESULT result; // eax

  v5 = cchDest - 1;
  v7 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, argList);
  if ( v7 < 0 || (v8 = v7 == v5, v7 > v5) )
  {
    result = -2147024774;
  }
  else
  {
    result = 0;
    if ( !v8 )
      return result;
  }
  pszDest[v5] = 0;
  return result;
}
