/*
 * XREFs of UrlGetPartA @ 0x180037540
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800308EC (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180037788 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180037838 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlGetPartA(PCSTR pszIn, PSTR pszOut, DWORD *pcchOut, DWORD dwPart, DWORD dwFlags)
{
  _BYTE *v5; // r10
  PSTR v8; // rsi
  int Part; // ebx
  HRESULT v10; // edi
  __int64 v11; // r8
  unsigned int v12; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  signed __int64 v16; // r9
  CHAR v17; // al
  PSTR v18; // rax
  unsigned int v19; // r8d
  const WCHAR *v20; // rdi
  int v21; // eax
  _BYTE v22[72]; // [rsp+20h] [rbp-E0h] BYREF
  HLOCAL v23; // [rsp+68h] [rbp-98h]
  int v24; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v25[17]; // [rsp+80h] [rbp-80h] BYREF
  HLOCAL hMem; // [rsp+108h] [rbp+8h]
  int v27; // [rsp+110h] [rbp+10h]
  _WORD v28[68]; // [rsp+120h] [rbp+20h] BYREF
  HLOCAL v29; // [rsp+1A8h] [rbp+A8h]
  int v30; // [rsp+1B0h] [rbp+B0h]

  v5 = v22;
  v22[0] = 0;
  v23 = v22;
  v8 = pszOut;
  v24 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut && dwPart )
  {
    v28[0] = 0;
    v29 = v28;
    v30 = 65;
    hMem = v25;
    LOWORD(v25[0]) = 0;
    v27 = 65;
    if ( (int)ShStrW::_SetStr((ShStrW *)v25, pszIn, (unsigned int)pcchOut) >= 0 )
    {
      Part = SHUrlGetPart(v25, (struct ShStrW *)v28, dwPart, dwFlags);
      if ( Part >= 0 )
      {
        v20 = (const WCHAR *)v29;
        if ( v23 != v22 )
          LocalFree(v23);
        v22[0] = 0;
        v23 = v22;
        v24 = 65;
        v21 = ShStrA::_SetStr((ShStrA *)v22, v20, v19);
        if ( v21 )
          Part = v21;
      }
    }
    else
    {
      Part = -2147024882;
    }
    if ( hMem != v25 )
      LocalFree(hMem);
    hMem = v25;
    LOWORD(v25[0]) = 0;
    v27 = 65;
    if ( v29 != v28 )
      LocalFree(v29);
    v5 = v23;
    v10 = Part;
    if ( Part >= 0 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( *((_BYTE *)v23 + v11) );
      if ( *pcchOut > (unsigned int)v11 )
      {
        v14 = *pcchOut;
        if ( (unsigned __int64)(v14 - 1) > 0x7FFFFFFE )
        {
          v12 = -2147024809;
          if ( *pcchOut )
            *v8 = 0;
        }
        else
        {
          v15 = 2147483646 - v14;
          v16 = (_BYTE *)v23 - v8;
          do
          {
            if ( !(v15 + v14) )
              break;
            v17 = v8[v16];
            if ( !v17 )
              break;
            *v8++ = v17;
            --v14;
          }
          while ( v14 );
          v18 = v8 - 1;
          if ( v14 )
            v18 = v8;
          v12 = v14 == 0 ? 0x8007007A : 0;
          *v18 = 0;
        }
      }
      else
      {
        v12 = -2147467261;
      }
      *pcchOut = v11 + (v12 >> 31);
      if ( v12 )
        v10 = v12;
    }
  }
  else
  {
    v10 = -2147024809;
  }
  if ( v5 != v22 )
    LocalFree(v5);
  return v10;
}
