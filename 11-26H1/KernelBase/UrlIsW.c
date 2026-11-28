/*
 * XREFs of UrlIsW @ 0x18002BC70
 * Callers:
 *     UrlIsNoHistoryW @ 0x18002BB00 (UrlIsNoHistoryW.c)
 *     UrlIsA @ 0x180139450 (UrlIsA.c)
 *     UrlIsOpaqueW @ 0x180139560 (UrlIsOpaqueW.c)
 * Callees:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     StrCmpNICW @ 0x18002C030 (StrCmpNICW.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18002F3C0 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180127E70 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall UrlIsW(PCWSTR pszUrl, URLIS UrlIs)
{
  BOOL v2; // ebp
  const unsigned __int16 *v4; // r14
  unsigned int i; // ebx
  WCHAR v6; // ax
  const WCHAR *v7; // rdi
  __int64 j; // rsi
  wchar_t *v10; // rax
  unsigned int v11; // r8d
  const WCHAR *v12; // rcx
  int v13; // r8d
  int v14; // edx
  unsigned int v15; // r8d
  __int32 v16; // r15d
  LPWSTR v17[5]; // [rsp+30h] [rbp-128h] BYREF
  int v18; // [rsp+58h] [rbp-100h]
  _WORD *v19; // [rsp+70h] [rbp-E8h]
  _WORD v20[68]; // [rsp+80h] [rbp-D8h] BYREF
  HLOCAL hMem; // [rsp+108h] [rbp-50h]
  int v22; // [rsp+110h] [rbp-48h]

  v2 = 0;
  v4 = pszUrl;
  if ( pszUrl )
  {
    for ( i = 0; ; ++i )
    {
      v6 = *pszUrl;
      if ( !*pszUrl )
        goto LABEL_11;
      if ( v6 == 58 )
        break;
      if ( (v6 & 0xFF80) != 0
        || (unsigned __int8)v6 <= 0x1Fu
        || (unsigned __int16)(char)v6 >= 0x80u
        || (aWinSysappidCon[(unsigned __int16)(char)v6 + 4] & 5) == 0 )
      {
        goto LABEL_11;
      }
      ++pszUrl;
    }
    if ( i <= 1 )
    {
LABEL_11:
      i = 0;
      v7 = 0LL;
      goto LABEL_12;
    }
    v7 = v4;
LABEL_12:
    if ( v7 )
    {
      j = (unsigned int)g_iScheme;
      v20[0] = 0;
      hMem = v20;
      v22 = 65;
      if ( i != dword_1801A965C[6 * g_iScheme] )
        goto LABEL_27;
      if ( !i )
        goto LABEL_22;
      v10 = (&off_1801A9650)[3 * (unsigned int)g_iScheme];
      v11 = i - 1;
      v12 = v7;
      do
      {
        if ( !*v12 )
          break;
        if ( *v12 != *v10 )
          break;
        ++v12;
        ++v10;
        --v11;
      }
      while ( v11 );
      if ( *v12 == *v10 )
      {
LABEL_22:
        g_iScheme = j;
        v13 = dword_1801A9660[6 * j];
        v14 = dword_1801A9658[6 * j];
      }
      else
      {
LABEL_27:
        for ( j = 0LL; (unsigned int)j < 0x18; j = (unsigned int)(j + 1) )
        {
          if ( i == dword_1801A965C[6 * j] && !StrCmpNICW(v7, (&off_1801A9650)[3 * j], i) )
            goto LABEL_22;
        }
        v14 = 0;
        LOBYTE(v13) = 0;
      }
      if ( UrlIs == URLIS_FILEURL )
      {
        if ( v14 == 9 )
          return 1;
        return v2;
      }
      switch ( UrlIs )
      {
        case URLIS_URL:
          return 1;
        case URLIS_OPAQUE:
          return v13 & 1;
        case URLIS_NOHISTORY:
          return v13 & 4;
        case URLIS_APPLIABLE:
          if ( v14 )
            return v2;
          if ( !(unsigned int)UrlGuessScheme(v4, (struct ShStrW *)v20) )
            goto LABEL_41;
          goto LABEL_42;
        case URLIS_DIRECTORY:
        case URLIS_HASQUERY:
          memset_0(v17, 0, 0x50uLL);
          if ( ShStrW::SetStr((ShStrW *)v20, v4, v15) < 0
            || (int)BreakUrls((unsigned __int16 *)hMem, v17, 0LL, 0LL, 0LL, 0) < 0 )
          {
            goto LABEL_42;
          }
          v16 = UrlIs - 5;
          if ( v16 )
          {
            if ( v16 == 1 && v19 && *v19 )
LABEL_41:
              v2 = 1;
          }
          else if ( !v18 || ((__int64)v17[0] & 0x1000) != 0 )
          {
            goto LABEL_41;
          }
LABEL_42:
          if ( hMem != v20 )
            LocalFree(hMem);
          return v2;
        default:
          return v2;
      }
    }
  }
  return v2;
}
