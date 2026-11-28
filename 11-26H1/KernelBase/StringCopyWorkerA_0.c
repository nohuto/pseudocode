/*
 * XREFs of StringCopyWorkerA_0 @ 0x1800E82C8
 * Callers:
 *     ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x18014227C (-StringCchCatA@@YAJPEAD_KPEBD@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerA_0(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZCH pszSrc,
        size_t cchToCopy)
{
  HRESULT v5; // r11d
  size_t v6; // r10

  v5 = 0;
  v6 = 0LL;
  if ( cchDest )
  {
    while ( cchToCopy )
    {
      if ( *pszSrc )
      {
        *pszDest++ = *pszSrc++;
        --cchToCopy;
        ++v6;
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
    v5 = -2147024774;
    --v6;
  }
  *pszDest = 0;
  if ( pcchNewDestLength )
    *pcchNewDestLength = v6;
  return v5;
}
