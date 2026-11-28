/*
 * XREFs of UrlCreateFromPathW @ 0x18002DCA0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18002DBE0 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E25C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlCreateFromPathW(PCWSTR pszPath, PWSTR pszUrl, DWORD *pcchUrl, DWORD dwFlags)
{
  _WORD *v5; // rcx
  HRESULT v8; // ebx
  HRESULT v9; // eax
  _WORD v11[68]; // [rsp+20h] [rbp-D8h] BYREF
  HLOCAL hMem; // [rsp+A8h] [rbp-50h]
  int v13; // [rsp+B0h] [rbp-48h]

  v11[0] = 0;
  v5 = v11;
  hMem = v11;
  v13 = 65;
  if ( pszPath && pszUrl && pcchUrl && *pcchUrl )
  {
    v8 = SHUrlCreateFromPath(pszPath, (struct ShStrW *)v11, dwFlags);
    if ( v8 >= 0 )
    {
      v9 = CopyOutW((struct ShStrW *)v11, pszUrl, pcchUrl);
      if ( v9 )
        v8 = v9;
    }
    v5 = hMem;
  }
  else
  {
    v8 = -2147024809;
  }
  if ( v5 != v11 )
    LocalFree(v5);
  return v8;
}
