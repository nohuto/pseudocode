/*
 * XREFs of StringCchCatExW @ 0x18008A374
 * Callers:
 *     GetConstructedLocaleName @ 0x180087588 (GetConstructedLocaleName.c)
 *     GetConstructedLanguageName @ 0x18008973C (GetConstructedLanguageName.c)
 *     GetConstructedRegionName @ 0x180117100 (GetConstructedRegionName.c)
 * Callees:
 *     StringLengthWorkerW_0 @ 0x18012C6D4 (StringLengthWorkerW_0.c)
 */

HRESULT __stdcall StringCchCatExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  __int64 v6; // rdi
  int v9; // r8d
  __int64 v10; // r11
  unsigned __int64 v11; // r11
  wchar_t *v12; // r9
  const wchar_t *v13; // rax
  wchar_t *v14; // rcx
  __int64 v15; // rdx
  size_t pcchLength; // [rsp+60h] [rbp+18h] BYREF

  v6 = 2147483646LL;
  pcchLength = 0LL;
  if ( cchDest - 1 > 0x7FFFFFFE )
    return -2147024809;
  v9 = StringLengthWorkerW_0(pszDest, cchDest, &pcchLength);
  if ( v9 < 0 )
    return v9;
  v11 = v10 - pcchLength;
  v12 = &pszDest[pcchLength];
  if ( v11 <= 1 )
  {
    if ( pszDest )
    {
      v9 = -2147024774;
LABEL_11:
      if ( ppszDestEnd )
        *ppszDestEnd = v12;
      return v9;
    }
    return -2147024809;
  }
  v13 = L")";
  v14 = &pszDest[pcchLength];
  v9 = 0;
  v15 = 0LL;
  while ( v6 )
  {
    if ( *v13 )
    {
      *v14++ = *v13++;
      --v6;
      ++v15;
      if ( --v11 )
        continue;
    }
    if ( !v11 )
    {
      --v14;
      v9 = -2147024774;
      --v15;
    }
    break;
  }
  *v14 = 0;
  v12 += v15;
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147024774 )
    goto LABEL_11;
  return v9;
}
