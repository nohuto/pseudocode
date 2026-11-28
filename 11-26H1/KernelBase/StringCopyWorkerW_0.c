/*
 * XREFs of StringCopyWorkerW_0 @ 0x1800F4644
 * Callers:
 *     StringCbCatW @ 0x1800F45A8 (StringCbCatW.c)
 *     StringCbCatExW @ 0x18018FE8C (StringCbCatExW.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW_0(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  __int64 v6; // rcx
  HRESULT result; // eax
  size_t v8; // r11

  v6 = 2147483646LL;
  result = 0;
  v8 = 0LL;
  if ( cchDest )
  {
    while ( v6 )
    {
      if ( *pszSrc )
      {
        *pszDest++ = *pszSrc++;
        --v6;
        ++v8;
        if ( --cchDest )
          continue;
      }
      if ( cchDest )
        break;
      goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    --pszDest;
    result = -2147024774;
    --v8;
  }
  *pszDest = 0;
  if ( pcchNewDestLength )
    *pcchNewDestLength = v8;
  return result;
}
