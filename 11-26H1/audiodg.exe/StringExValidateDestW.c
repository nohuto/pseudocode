/*
 * XREFs of StringExValidateDestW
 * Callers:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringExValidateDestW(STRSAFE_PCNZWCH pszDest, size_t cchDest, const size_t cchMax, DWORD dwFlags)
{
  HRESULT result; // eax

  if ( !pszDest && cchDest )
  {
    return -2147024809;
  }
  result = 0;
  if ( cchDest > 0x7FFFFFFF )
  {
    return -2147024809;
  }
  return result;
}
