/*
 * XREFs of PathCreateFromUrlAlloc @ 0x180114A30
 * Callers:
 *     <none>
 * Callees:
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18001D0C0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     StrDupW @ 0x18002F8B0 (StrDupW.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCreateFromUrlAlloc(PCWSTR pszIn, PWSTR *ppszOut, DWORD dwFlags)
{
  WCHAR *v4; // rcx
  int v6; // eax
  HRESULT v7; // ebx
  WCHAR *v9; // rax
  _WORD v10[68]; // [rsp+20h] [rbp-B8h] BYREF
  HLOCAL hMem; // [rsp+A8h] [rbp-30h]
  int v12; // [rsp+B0h] [rbp-28h]

  v10[0] = 0;
  v4 = v10;
  hMem = v10;
  v12 = 65;
  if ( pszIn && ppszOut )
  {
    v6 = SHPathCreateFromUrl(pszIn, (struct ShStrW *)v10, dwFlags);
    v4 = (WCHAR *)hMem;
    v7 = v6;
    *ppszOut = 0LL;
    if ( v6 >= 0 )
    {
      v9 = StrDupW(v4);
      *ppszOut = v9;
      if ( !v9 )
        v7 = -2147024882;
      v4 = (WCHAR *)hMem;
    }
  }
  else
  {
    v7 = -2147024809;
    *ppszOut = 0LL;
  }
  if ( v4 != v10 )
    LocalFree(v4);
  return v7;
}
