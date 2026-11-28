/*
 * XREFs of StringCchCopyExW @ 0x1800C8150
 * Callers:
 *     CreateTransientSpecificChain @ 0x18010C4C0 (CreateTransientSpecificChain.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  HRESULT v8; // r11d
  __int64 v9; // rcx
  __int64 v10; // r10
  STRSAFE_LPWSTR v11; // r9
  wchar_t *v12; // rax
  HRESULT result; // eax

  if ( !cchDest )
    return -2147024809;
  if ( cchDest > 0x7FFFFFFF )
  {
    result = -2147024809;
    *pszDest = 0;
  }
  else
  {
    v8 = 0;
    v9 = 2147483646LL;
    v10 = 0LL;
    v11 = pszDest;
    while ( v9 && *pszSrc )
    {
      *v11++ = *pszSrc++;
      --v9;
      ++v10;
      if ( !--cchDest )
      {
        *(v11 - 1) = 0;
        v12 = &pszDest[v10 - 1];
        v8 = -2147024774;
        goto LABEL_9;
      }
    }
    *v11 = 0;
    v12 = &pszDest[v10];
LABEL_9:
    if ( ppszDestEnd )
      *ppszDestEnd = v12;
    return v8;
  }
  return result;
}
