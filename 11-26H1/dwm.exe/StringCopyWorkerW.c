/*
 * XREFs of StringCopyWorkerW
 * Callers:
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  __int64 i; // rcx
  STRSAFE_LPWSTR v7; // rcx
  HRESULT result; // eax

  for ( i = 2147483646LL; cchDest; --cchDest )
  {
    if ( !i )
    {
      break;
    }
    if ( !*pszSrc )
    {
      break;
    }
    *pszDest++ = *pszSrc++;
    --i;
  }
  v7 = pszDest - 1;
  if ( cchDest )
  {
    v7 = pszDest;
  }
  result = cchDest == 0 ? 0x8007007A : 0;
  *v7 = 0;
  return result;
}
