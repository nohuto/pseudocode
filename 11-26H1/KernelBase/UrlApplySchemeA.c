/*
 * XREFs of UrlApplySchemeA @ 0x180138980
 * Callers:
 *     <none>
 * Callees:
 *     ?SetStr@ShStrW@@QEAAJPEBDK@Z @ 0x180018E50 (-SetStr@ShStrW@@QEAAJPEBDK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180019694 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180019D4C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18002CE60 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800F0DDC (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18010F7D4 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlApplySchemeA(PCSTR pszIn, PSTR pszOut, DWORD *pcchOut, DWORD dwFlags)
{
  HRESULT v7; // ebx
  const WCHAR *v8; // rbx
  _BYTE v10[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v11; // [rsp+68h] [rbp-98h]
  int v12; // [rsp+70h] [rbp-90h]
  _WORD v13[68]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v14; // [rsp+108h] [rbp+8h]
  int v15; // [rsp+110h] [rbp+10h]
  unsigned __int16 *v16[17]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v18; // [rsp+1B0h] [rbp+B0h]

  v10[0] = 0;
  v12 = 65;
  v11 = v10;
  if ( pszIn && pszOut && pcchOut && *pcchOut )
  {
    v18 = 65;
    LOWORD(v16[0]) = 0;
    lpWideCharStr = (LPCWCH)v16;
    v13[0] = 0;
    v15 = 65;
    v14 = v13;
    if ( (int)ShStrW::SetStr((ShStrW *)v13, pszIn) < 0 )
    {
      v7 = -2147024882;
    }
    else
    {
      v7 = SHUrlApplyScheme(v14, v16, dwFlags);
      if ( !v7 )
      {
        v8 = lpWideCharStr;
        ShStrA::Reset((ShStrA *)v10);
        v7 = ShStrA::_SetStr((ShStrA *)v10, v8);
      }
    }
    ShStrW::Reset((ShStrW *)v13);
    ShStrW::Reset((ShStrW *)v16);
    if ( !v7 )
      v7 = CopyOutA((struct ShStrA *)v10, pszOut, pcchOut);
  }
  else
  {
    v7 = -2147024809;
  }
  ShStrA::Reset((ShStrA *)v10);
  return v7;
}
