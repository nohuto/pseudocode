/*
 * XREFs of UrlIsW @ 0x18002D4B0
 * Callers:
 *     UrlIsNoHistoryW @ 0x180112110 (UrlIsNoHistoryW.c)
 *     UrlIsA @ 0x18012F900 (UrlIsA.c)
 *     UrlIsOpaqueW @ 0x18012FA30 (UrlIsOpaqueW.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     StrCmpNICW @ 0x18002DAA0 (StrCmpNICW.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F320 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A40 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18012EB7C (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall UrlIsW(PCWSTR pszUrl, URLIS UrlIs)
{
  BOOL v2; // esi
  const WCHAR *v4; // rbp
  unsigned int i; // ebx
  WCHAR v6; // ax
  unsigned int j; // edi
  wchar_t *v10; // rax
  const WCHAR *v11; // rcx
  unsigned int v12; // r8d
  int v13; // r8d
  int v14; // edx
  unsigned int v15; // r8d
  __int32 v16; // r14d
  _DWORD v17[16]; // [rsp+40h] [rbp-128h] BYREF
  _WORD *v18; // [rsp+80h] [rbp-E8h]
  _WORD v19[68]; // [rsp+90h] [rbp-D8h] BYREF
  HLOCAL hMem; // [rsp+118h] [rbp-50h]
  int v21; // [rsp+120h] [rbp-48h]

  v2 = 0;
  v4 = pszUrl;
  if ( !pszUrl )
    return v2;
  for ( i = 0; ; ++i )
  {
    v6 = *pszUrl;
    if ( !*pszUrl )
      return v2;
    if ( v6 == 58 )
      break;
    if ( (v6 & 0xFF80) != 0 )
      return v2;
    if ( (unsigned __int16)((char)v6 - 32) > 0x5Fu || (asc_1802A4BD0[(unsigned __int16)(char)v6] & 5) == 0 )
      return v2;
    ++pszUrl;
  }
  if ( i <= 1 )
    return v2;
  j = g_iScheme;
  v19[0] = 0;
  hMem = v19;
  v21 = 65;
  if ( i != dword_1801AC9EC[6 * g_iScheme] )
    goto LABEL_27;
  v10 = (&off_1801AC9E0)[3 * (unsigned int)g_iScheme];
  v11 = v4;
  v12 = i - 1;
  do
  {
    if ( !*v11 )
      break;
    if ( *v11 != *v10 )
      break;
    ++v11;
    ++v10;
    --v12;
  }
  while ( v12 );
  if ( *v11 == *v10 )
  {
LABEL_19:
    g_iScheme = j;
    v13 = dword_1801AC9F0[6 * j];
    v14 = dword_1801AC9E8[6 * j];
  }
  else
  {
LABEL_27:
    for ( j = 0; j < 0x18; ++j )
    {
      if ( i == dword_1801AC9EC[6 * j] && !StrCmpNICW(v4, (&off_1801AC9E0)[3 * j], i) )
        goto LABEL_19;
    }
    LOBYTE(v13) = 0;
    v14 = 0;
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
      if ( !v14 )
      {
        LOBYTE(v2) = (unsigned int)UrlGuessScheme(v4, (struct ShStrW *)v19) == 0;
        goto LABEL_35;
      }
      return v2;
    case URLIS_DIRECTORY:
    case URLIS_HASQUERY:
      memset_0(v17, 0, 0x50uLL);
      if ( ShStrW::SetStr((ShStrW *)v19, v4, v15) < 0
        || (int)BreakUrls((unsigned __int16 *)hMem, (struct _UrlParts *)v17, 0LL, 0LL, 0LL, 0) < 0 )
      {
        goto LABEL_35;
      }
      v16 = UrlIs - 5;
      if ( v16 )
      {
        if ( v16 != 1 || !v18 || !*v18 )
          goto LABEL_35;
LABEL_49:
        v2 = 1;
        goto LABEL_35;
      }
      if ( !v17[10] || (v17[0] & 0x1000) != 0 )
        goto LABEL_49;
LABEL_35:
      if ( hMem != v19 )
        LocalFree(hMem);
      return v2;
    default:
      return v2;
  }
}
