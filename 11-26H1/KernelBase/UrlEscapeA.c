/*
 * XREFs of UrlEscapeA @ 0x180138DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetStr@ShStrW@@QEAAJPEBDK@Z @ 0x180018E50 (-SetStr@ShStrW@@QEAAJPEBDK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180019694 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180019D4C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18002CE60 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002D7A8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800F0DDC (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlEscapeA(PCSTR pszUrl, PSTR pszEscaped, DWORD *pcchEscaped, DWORD dwFlags)
{
  HRESULT v7; // ebx
  int v8; // esi
  const WCHAR *v9; // rbx
  int v10; // edi
  _BYTE v12[72]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v13; // [rsp+68h] [rbp-98h]
  int v14; // [rsp+70h] [rbp-90h]
  _WORD v15[68]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v16; // [rsp+108h] [rbp+8h]
  int v17; // [rsp+110h] [rbp+10h]
  _WORD v18[68]; // [rsp+120h] [rbp+20h] BYREF
  LPCWCH lpWideCharStr; // [rsp+1A8h] [rbp+A8h]
  int v20; // [rsp+1B0h] [rbp+B0h]

  v12[0] = 0;
  v14 = 65;
  v13 = v12;
  if ( pszUrl && pszEscaped && pcchEscaped && *pcchEscaped )
  {
    if ( (dwFlags & 0xC0000) != 0 )
    {
      v7 = -2147467263;
    }
    else
    {
      v20 = 65;
      v18[0] = 0;
      lpWideCharStr = v18;
      v15[0] = 0;
      v17 = 65;
      v16 = v15;
      if ( (int)ShStrW::SetStr((ShStrW *)v15, pszUrl) < 0 )
      {
        v10 = -2147024882;
      }
      else
      {
        v8 = SHUrlEscape(v16, (struct ShStrW *)v18, dwFlags);
        if ( v8 < 0 )
        {
          v10 = v8;
        }
        else
        {
          v9 = lpWideCharStr;
          ShStrA::Reset((ShStrA *)v12);
          v10 = ShStrA::_SetStr((ShStrA *)v12, v9);
          if ( !v10 )
            v10 = v8;
        }
      }
      v7 = v10;
      ShStrW::Reset((ShStrW *)v15);
      ShStrW::Reset((ShStrW *)v18);
      if ( v10 >= 0 )
      {
        v7 = CopyOutA((struct ShStrA *)v12, pszEscaped, pcchEscaped);
        if ( !v7 )
          v7 = v10;
      }
    }
  }
  else
  {
    v7 = -2147024809;
  }
  ShStrA::Reset((ShStrA *)v12);
  return v7;
}
