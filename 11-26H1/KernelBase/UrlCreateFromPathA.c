/*
 * XREFs of UrlCreateFromPathA @ 0x180138C50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetStr@ShStrW@@QEAAJPEBDK@Z @ 0x180018E50 (-SetStr@ShStrW@@QEAAJPEBDK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180019694 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180019D4C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18002CE60 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800F0DDC (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlCreateFromPathA(PCSTR pszPath, PSTR pszUrl, DWORD *pcchUrl, DWORD dwFlags)
{
  int v7; // edi
  const WCHAR *v8; // rbx
  int v9; // ebx
  HRESULT v10; // edi
  _BYTE v12[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v13; // [rsp+68h] [rbp-98h]
  int v14; // [rsp+70h] [rbp-90h]
  _WORD v15[68]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v16; // [rsp+108h] [rbp+8h]
  int v17; // [rsp+110h] [rbp+10h]
  unsigned __int16 *v18[17]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v20; // [rsp+1B0h] [rbp+B0h]

  v12[0] = 0;
  v14 = 65;
  v13 = v12;
  if ( pszPath && pszUrl && pcchUrl && *pcchUrl )
  {
    v20 = 65;
    LOWORD(v18[0]) = 0;
    lpWideCharStr = (LPCWCH)v18;
    v15[0] = 0;
    v17 = 65;
    v16 = v15;
    if ( (int)ShStrW::SetStr((ShStrW *)v15, pszPath) < 0 )
    {
      v9 = -2147024882;
    }
    else
    {
      v7 = SHUrlCreateFromPath(v16, v18, dwFlags);
      if ( v7 < 0 )
      {
        v9 = v7;
      }
      else
      {
        v8 = lpWideCharStr;
        ShStrA::Reset((ShStrA *)v12);
        v9 = ShStrA::_SetStr((ShStrA *)v12, v8);
        if ( !v9 )
          v9 = v7;
      }
    }
    ShStrW::Reset((ShStrW *)v15);
    ShStrW::Reset((ShStrW *)v18);
    if ( v9 < 0 )
    {
      v10 = v9;
    }
    else
    {
      v10 = CopyOutA((struct ShStrA *)v12, pszUrl, pcchUrl);
      if ( !v10 )
        v10 = v9;
    }
  }
  else
  {
    v10 = -2147024809;
  }
  ShStrA::Reset((ShStrA *)v12);
  return v10;
}
