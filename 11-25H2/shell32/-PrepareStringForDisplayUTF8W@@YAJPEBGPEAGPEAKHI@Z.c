/*
 * XREFs of ?PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z @ 0x18053DD1C
 * Callers:
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x18019A568 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?PrepareURLForDisplayUTF8W@@YAJPEBGPEAGPEAKH@Z @ 0x18053DE90 (-PrepareURLForDisplayUTF8W@@YAJPEBGPEAGPEAKH@Z.c)
 * Callees:
 *     SHCleanupUrlForDisplay @ 0x18002303C (SHCleanupUrlForDisplay.c)
 *     ?IsTextUTF8@@YAHPEBGK@Z @ 0x1801C2938 (-IsTextUTF8@@YAHPEBGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall PrepareStringForDisplayUTF8W(WCHAR *a1, unsigned __int16 *a2, unsigned int *a3, int a4)
{
  _BYTE *v4; // rsi
  DWORD v8; // r12d
  DWORD v9; // r14d
  HRESULT v10; // edi
  unsigned __int16 *v12; // rax
  _BYTE *v13; // rcx
  char v14; // dl
  unsigned int v15; // eax
  _BYTE hMem[2096]; // [rsp+20h] [rbp-878h] BYREF

  v4 = hMem;
  if ( !a1 || !a2 )
  {
    if ( a3 )
      *a3 = 0;
    return 2147500037LL;
  }
  if ( !a3 )
    return 2147500037LL;
  v8 = *a3;
  v9 = 2084;
  v10 = UrlUnescapeW(a1, a2, a3, 0);
  if ( v10 >= 0 )
  {
    if ( a4 && (unsigned int)IsTextUTF8(a2, v8) )
    {
      if ( *a3 > 0x824 )
      {
        v4 = LocalAlloc(0x40u, *a3 + 1);
        if ( !v4 )
        {
          *a3 = 0;
          return 2147942414LL;
        }
        v9 = *a3;
      }
      v12 = a2;
      v13 = v4;
      while ( 1 )
      {
        v14 = *(_BYTE *)v12;
        if ( !*(_BYTE *)v12 && !*((_BYTE *)v12 + 1) )
          break;
        if ( v9 <= 1 )
          break;
        if ( v14 )
        {
          *v13++ = v14;
          --v9;
        }
        v12 = (unsigned __int16 *)((char *)v12 + 1);
      }
      *v13 = 0;
      v15 = SHAnsiToUnicodeCP(65001LL, v4, a2, v8);
      if ( v15 )
      {
        v10 = 0;
        *a3 = v15;
      }
      if ( v4 != hMem )
        LocalFree(v4);
    }
    else
    {
      v10 = 0;
    }
    SHCleanupUrlForDisplay((char *)a2, v8);
  }
  return (unsigned int)v10;
}
