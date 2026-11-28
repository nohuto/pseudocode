/*
 * XREFs of StringCbPrintfW @ 0x180090B88
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180061E3C (_KernelBaseBaseDllInitialize.c)
 *     PerfpRegisterCounterSet @ 0x180090908 (PerfpRegisterCounterSet.c)
 * Callees:
 *     <none>
 */

HRESULT StringCbPrintfW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v4; // rax
  unsigned __int64 v5; // rbx
  int v6; // eax
  HRESULT v7; // edx
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v4 = cbDest >> 1;
  if ( cbDest < 2 )
  {
    v7 = -2147024809;
    if ( !v4 )
      return v7;
LABEL_11:
    *pszDest = 0;
    return v7;
  }
  if ( v4 > 0x7FFFFFFF )
  {
    v7 = -2147024809;
    goto LABEL_11;
  }
  v5 = v4 - 1;
  v6 = _vsnwprintf(pszDest, v4 - 1, pszFormat, va);
  if ( v6 < 0 || v6 > v5 )
  {
    v7 = -2147024774;
    pszDest[v5] = 0;
  }
  else
  {
    v7 = 0;
    if ( v6 == v5 )
      pszDest[v5] = 0;
  }
  return v7;
}
