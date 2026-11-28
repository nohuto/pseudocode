/*
 * XREFs of UrlCreateFromPathW @ 0x18002C6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18002C630 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlCreateFromPathW(PCWSTR pszPath, PWSTR pszUrl, DWORD *pcchUrl, DWORD dwFlags)
{
  _WORD *v6; // rcx
  int v9; // edi
  HRESULT v10; // ebx
  _WORD v12[68]; // [rsp+20h] [rbp-C8h] BYREF
  HLOCAL hMem; // [rsp+A8h] [rbp-40h]
  int v14; // [rsp+B0h] [rbp-38h]

  v12[0] = 0;
  v14 = 65;
  v6 = v12;
  hMem = v12;
  if ( pszPath && pszUrl && pcchUrl && *pcchUrl )
  {
    v9 = SHUrlCreateFromPath(pszPath, (struct ShStrW *)v12, dwFlags);
    if ( v9 < 0 )
    {
      v10 = v9;
    }
    else
    {
      v10 = CopyOutW((struct ShStrW *)v12, pszUrl, pcchUrl);
      if ( !v10 )
        v10 = v9;
    }
    v6 = hMem;
  }
  else
  {
    v10 = -2147024809;
  }
  if ( v6 != v12 )
    LocalFree(v6);
  return v10;
}
