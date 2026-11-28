/*
 * XREFs of UrlIsOpaqueA @ 0x180139550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UrlIsOpaqueA(PCSTR pszURL)
{
  return UrlIsA(pszURL, URLIS_OPAQUE);
}
