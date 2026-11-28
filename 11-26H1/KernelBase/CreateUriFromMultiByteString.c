/*
 * XREFs of CreateUriFromMultiByteString @ 0x180196F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CreateUriFromMultiByteString(
        LPCSTR pszANSIInputUri,
        DWORD dwEncodingFlags,
        DWORD dwCodePage,
        DWORD dwCreateFlags,
        DWORD_PTR dwReserved,
        IUri **ppUri)
{
  if ( ppUri )
    *ppUri = 0LL;
  return -2147024882;
}
