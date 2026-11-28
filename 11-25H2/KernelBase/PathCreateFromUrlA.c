/*
 * XREFs of PathCreateFromUrlA @ 0x18012EC90
 * Callers:
 *     <none>
 * Callees:
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002EE60 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180030C80 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180036B7C (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180037788 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180037838 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800F05F0 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCreateFromUrlA(PCSTR pszUrl, PSTR pszPath, DWORD *pcchPath, DWORD dwFlags)
{
  HRESULT v8; // ebx
  const WCHAR *v9; // rbx
  _BYTE v11[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v12; // [rsp+68h] [rbp-98h]
  int v13; // [rsp+70h] [rbp-90h]
  _WORD v14[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpString; // [rsp+108h] [rbp+8h]
  int v16; // [rsp+110h] [rbp+10h]
  _WORD v17[68]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v19; // [rsp+1B0h] [rbp+B0h]

  v11[0] = 0;
  v12 = v11;
  v13 = 65;
  if ( pszUrl && pszPath && pcchPath && *pcchPath )
  {
    v19 = 65;
    lpWideCharStr = v17;
    v16 = 65;
    lpString = v14;
    v17[0] = 0;
    v14[0] = 0;
    ShStrW::Reset((ShStrW *)v14);
    if ( (int)ShStrW::_SetStr((ShStrW *)v14, pszUrl) < 0 )
    {
      v8 = -2147024882;
    }
    else
    {
      v8 = SHPathCreateFromUrl(lpString, (struct ShStrW *)v17, dwFlags);
      if ( v8 >= 0 )
      {
        v9 = lpWideCharStr;
        ShStrA::Reset((ShStrA *)v11);
        v8 = ShStrA::_SetStr((ShStrA *)v11, v9);
      }
    }
    ShStrW::Reset((ShStrW *)v14);
    ShStrW::Reset((ShStrW *)v17);
    if ( v8 >= 0 )
      v8 = CopyOutA((struct ShStrA *)v11, pszPath, pcchPath);
  }
  else
  {
    v8 = -2147024809;
  }
  ShStrA::Reset((ShStrA *)v11);
  return v8;
}
