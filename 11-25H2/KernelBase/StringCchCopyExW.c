/*
 * XREFs of StringCchCopyExW @ 0x1800C5DC0
 * Callers:
 *     CreateTransientSpecificChain @ 0x18008F308 (CreateTransientSpecificChain.c)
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
  size_t v7; // r11
  __int64 v8; // rbx
  signed __int64 v9; // r8
  STRSAFE_LPWSTR v10; // r10
  wchar_t v11; // ax
  __int64 v12; // rcx
  STRSAFE_LPWSTR v13; // rax
  HRESULT result; // eax

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    result = -2147024809;
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v7 = 2147483646 - cchDest;
    v8 = 0LL;
    v9 = (char *)pszSrc - (char *)pszDest;
    v10 = pszDest;
    do
    {
      if ( !(v7 + cchDest) )
        break;
      v11 = *(STRSAFE_LPWSTR)((char *)v10 + v9);
      if ( !v11 )
        break;
      *v10 = v11;
      ++v8;
      ++v10;
      --cchDest;
    }
    while ( cchDest );
    v12 = v8 - 1;
    v13 = v10 - 1;
    if ( cchDest )
    {
      v13 = v10;
      v12 = v8;
    }
    *v13 = 0;
    result = -2147024774;
    if ( cchDest )
      result = 0;
    if ( ppszDestEnd )
      *ppszDestEnd = &pszDest[v12];
  }
  return result;
}
