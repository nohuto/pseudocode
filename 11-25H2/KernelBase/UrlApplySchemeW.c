/*
 * XREFs of UrlApplySchemeW @ 0x180112C40
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18002DBE0 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180112D0C (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlApplySchemeW(PCWSTR pszIn, PWSTR pszOut, DWORD *pcchOut, DWORD dwFlags)
{
  _WORD *v5; // rcx
  HRESULT v8; // ebx
  _WORD hMem[68]; // [rsp+20h] [rbp-C8h] BYREF
  _WORD *v11; // [rsp+A8h] [rbp-40h]
  int v12; // [rsp+B0h] [rbp-38h]

  hMem[0] = 0;
  v5 = hMem;
  v11 = hMem;
  v12 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut )
  {
    v8 = SHUrlApplyScheme(pszIn, (struct ShStrW *)hMem, dwFlags);
    if ( !v8 )
      v8 = CopyOutW((struct ShStrW *)hMem, pszOut, pcchOut);
    v5 = v11;
  }
  else
  {
    v8 = -2147024809;
  }
  if ( v5 != hMem )
    LocalFree(v5);
  return v8;
}
