/*
 * XREFs of UrlGetPartA @ 0x180019E20
 * Callers:
 *     <none>
 * Callees:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180019D4C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18001BA3C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18001C300 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlGetPartA(PCSTR pszIn, PSTR pszOut, DWORD *pcchOut, DWORD dwPart, DWORD dwFlags)
{
  _BYTE *v6; // rdx
  int v10; // r15d
  unsigned int v11; // eax
  int Part; // esi
  const WCHAR *v13; // rbx
  HRESULT v14; // ebx
  __int64 v15; // r8
  unsigned int v16; // ecx
  __int64 v18; // rcx
  __int64 v19; // rax
  CHAR *v20; // r9
  PSTR v21; // rax
  _BYTE v22[72]; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-88h]
  int v24; // [rsp+80h] [rbp-80h]
  _WORD v25[68]; // [rsp+90h] [rbp-70h] BYREF
  LPWSTR lpWideCharStr; // [rsp+118h] [rbp+18h]
  int cchWideChar; // [rsp+120h] [rbp+20h]
  _WORD v28[68]; // [rsp+130h] [rbp+30h] BYREF
  HLOCAL v29; // [rsp+1B8h] [rbp+B8h]
  int v30; // [rsp+1C0h] [rbp+C0h]

  v22[0] = 0;
  v6 = v22;
  hMem = v22;
  v24 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut && dwPart )
  {
    v30 = 65;
    v28[0] = 0;
    v29 = v28;
    v25[0] = 0;
    lpWideCharStr = v25;
    cchWideChar = 65;
    v10 = lstrlenA(pszIn);
    if ( (int)ShStrW::SetSize((ShStrW *)v25, v10 + 1) < 0 )
    {
      v14 = -2147024882;
    }
    else
    {
      v11 = MultiByteToWideChar(0, 0, pszIn, v10, lpWideCharStr, cchWideChar);
      if ( v11 >= cchWideChar )
        v11 = cchWideChar - 1;
      lpWideCharStr[v11] = 0;
      Part = SHUrlGetPart((struct ShStrW *)v25, (struct ShStrW *)v28, dwPart, dwFlags);
      if ( Part < 0 )
      {
        v14 = Part;
      }
      else
      {
        v13 = (const WCHAR *)v29;
        if ( hMem != v22 )
          LocalFree(hMem);
        v22[0] = 0;
        hMem = v22;
        v24 = 65;
        v14 = ShStrA::_SetStr((ShStrA *)v22, v13);
        if ( !v14 )
          v14 = Part;
      }
    }
    if ( lpWideCharStr != v25 )
      LocalFree(lpWideCharStr);
    v25[0] = 0;
    lpWideCharStr = v25;
    cchWideChar = 65;
    if ( v29 != v28 )
      LocalFree(v29);
    v6 = hMem;
    if ( v14 >= 0 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( *((_BYTE *)hMem + v15) );
      if ( *pcchOut > (unsigned int)v15 )
      {
        if ( *pcchOut )
        {
          if ( *pcchOut > 0x7FFFFFFF )
          {
            v16 = -2147024809;
            *pszOut = 0;
          }
          else
          {
            v18 = *pcchOut;
            v19 = 2147483646LL;
            v20 = (CHAR *)hMem;
            do
            {
              if ( !v19 )
                break;
              if ( !*v20 )
                break;
              *pszOut++ = *v20++;
              --v19;
              --v18;
            }
            while ( v18 );
            v21 = pszOut - 1;
            if ( v18 )
              v21 = pszOut;
            v16 = v18 == 0 ? 0x8007007A : 0;
            *v21 = 0;
          }
        }
        else
        {
          v16 = -2147024809;
        }
      }
      else
      {
        v16 = -2147467261;
      }
      *pcchOut = v15 + (v16 >> 31);
      if ( v16 )
        v14 = v16;
    }
  }
  else
  {
    v14 = -2147024809;
  }
  if ( v6 != v22 )
    LocalFree(v6);
  return v14;
}
