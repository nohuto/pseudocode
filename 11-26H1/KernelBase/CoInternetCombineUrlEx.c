/*
 * XREFs of CoInternetCombineUrlEx @ 0x180196F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CoInternetCombineUrlEx(
        IUri *pBaseUri,
        LPCWSTR pwzRelativeUrl,
        DWORD dwCombineFlags,
        IUri **ppCombinedUri,
        DWORD_PTR dwReserved)
{
  HRESULT result; // eax

  if ( !ppCombinedUri )
    return -2147467261;
  result = -2147024882;
  *ppCombinedUri = 0LL;
  return result;
}
