/*
 * XREFs of StringCopyWorkerA @ 0x1800185A8
 * Callers:
 *     StringCchCatA @ 0x180018524 (StringCchCatA.c)
 *     StrDupA @ 0x1800186C0 (StrDupA.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerA(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZCH pszSrc,
        size_t cchToCopy)
{
  __int64 i; // rax
  STRSAFE_LPSTR v6; // rax

  for ( i = 2147483646LL; cchDest; --cchDest )
  {
    if ( !i )
      break;
    if ( !*pszSrc )
      break;
    *pszDest++ = *pszSrc++;
    --i;
  }
  v6 = pszDest - 1;
  if ( cchDest )
    v6 = pszDest;
  *v6 = 0;
  return cchDest == 0 ? 0x8007007A : 0;
}
