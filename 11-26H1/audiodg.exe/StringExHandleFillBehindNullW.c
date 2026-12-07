/*
 * XREFs of StringExHandleFillBehindNullW
 * Callers:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 * Callees:
 *     memset_0
 */

HRESULT __stdcall StringExHandleFillBehindNullW(STRSAFE_LPWSTR pszDestEnd, size_t cbRemaining, DWORD dwFlags)
{
  if ( cbRemaining > 2 )
  {
    memset_0(pszDestEnd + 1, 0, cbRemaining - 2);
  }
  return 0;
}
