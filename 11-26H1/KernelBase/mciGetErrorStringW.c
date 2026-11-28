/*
 * XREFs of mciGetErrorStringW @ 0x180197A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall mciGetErrorStringW(MCIERROR mcierr, LPWSTR pszText, UINT cchText)
{
  if ( cchText )
    *pszText = 0;
  return 0;
}
