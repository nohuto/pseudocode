/*
 * XREFs of StringExValidateSrcW
 * Callers:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringExValidateSrcW(
        STRSAFE_PCNZWCH *ppszSrc,
        size_t *pcchToRead,
        const size_t cchMax,
        DWORD dwFlags)
{
  HRESULT result; // eax

  if ( pcchToRead && *pcchToRead >= 0x7FFFFFFF )
  {
    return -2147024809;
  }
  result = 0;
  if ( !*ppszSrc )
  {
    *ppszSrc = (STRSAFE_PCNZWCH)&unk_1400C6398;
    if ( pcchToRead )
    {
      *pcchToRead = 0LL;
    }
  }
  return result;
}
