/*
 * XREFs of CoInternetCombineIUri @ 0x180196D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CoInternetCombineIUri(
        IUri *pBaseUri,
        IUri *pRelativeUri,
        DWORD dwCombineFlags,
        IUri **ppCombinedUri,
        DWORD_PTR dwReserved)
{
  HRESULT result; // eax

  if ( !pBaseUri || (result = -2147024882, !pRelativeUri) )
    result = -2147467261;
  if ( !ppCombinedUri )
    return -2147467261;
  *ppCombinedUri = 0LL;
  return result;
}
