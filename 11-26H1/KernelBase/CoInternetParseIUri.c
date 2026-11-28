/*
 * XREFs of CoInternetParseIUri @ 0x180196DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CoInternetParseIUri(
        IUri *pIUri,
        PARSEACTION ParseAction,
        DWORD dwFlags,
        LPWSTR pwzResult,
        DWORD cchResult,
        DWORD *pcchResult,
        DWORD_PTR dwReserved)
{
  HRESULT result; // eax

  if ( !pcchResult || !pwzResult )
    return -2147467261;
  result = -2147024882;
  if ( !pIUri )
    return -2147024809;
  return result;
}
