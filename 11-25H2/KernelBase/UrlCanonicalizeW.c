/*
 * XREFs of UrlCanonicalizeW @ 0x180031F10
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180032130 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlCanonicalizeW(PCWSTR pszUrl, PWSTR pszCanonicalized, DWORD *pcchCanonicalized, DWORD dwFlags)
{
  _WORD *v6; // rcx
  WCHAR *v9; // rbx
  HRESULT v10; // ebp
  WCHAR v11; // dx
  WCHAR *v12; // rcx
  WCHAR v13; // ax
  signed __int64 v14; // r8
  HRESULT v15; // edi
  __int64 v16; // rcx
  signed __int64 v17; // r14
  WCHAR v18; // ax
  WCHAR *v19; // rax
  DWORD v21; // edi
  int v22; // r10d
  _WORD v24[68]; // [rsp+40h] [rbp-E8h] BYREF
  HLOCAL hMem; // [rsp+C8h] [rbp-60h]
  int v26; // [rsp+D0h] [rbp-58h]

  v24[0] = 0;
  v26 = 65;
  v6 = v24;
  hMem = v24;
  if ( !pszUrl || !pszCanonicalized || !pcchCanonicalized || !*pcchCanonicalized )
  {
    v15 = -2147024809;
LABEL_25:
    if ( v6 != v24 )
      LocalFree(v6);
    return v15;
  }
  v9 = g_szUCCanon;
  if ( _InterlockedExchange(&g_lockUC, 1) )
  {
LABEL_14:
    v15 = FormUrlCombineResultW(&word_1802A2938, pszUrl, pszCanonicalized, pcchCanonicalized, dwFlags);
    if ( v15 >= 0 && *pcchCanonicalized < 0x40 && !_InterlockedExchange(&g_lockUC, 1) )
    {
      v16 = 64LL;
      v17 = (char *)pszCanonicalized - (char *)g_szUCCanon;
      do
      {
        if ( v16 == -2147483582 )
          break;
        v18 = *(WCHAR *)((char *)v9 + v17);
        if ( !v18 )
          break;
        *v9++ = v18;
        --v16;
      }
      while ( v16 );
      g_dwUCFlags = dwFlags;
      v19 = v9 - 1;
      if ( v16 )
        v19 = v9;
      *v19 = 0;
      _InterlockedExchange(&g_lockUC, 0);
    }
    v6 = hMem;
    goto LABEL_25;
  }
  v10 = -2147467259;
  if ( g_dwUCFlags == dwFlags && (dwFlags & 0x1000) == 0 )
  {
    v11 = *pszUrl;
    v12 = g_szUCCanon;
    if ( *pszUrl )
    {
      v13 = *pszUrl;
      v14 = (char *)pszUrl - (char *)g_szUCCanon;
      do
      {
        v11 = v13;
        if ( v13 != *v12 )
          break;
        v13 = *(WCHAR *)((char *)v12++ + v14 + 2);
        v11 = v13;
      }
      while ( v13 );
    }
    if ( v11 == *v12 )
    {
      v21 = *pcchCanonicalized;
      if ( lstrlenW(g_szUCCanon) >= *pcchCanonicalized
        || (v10 = StringCchCopyW((char *)pszCanonicalized, *pcchCanonicalized, (char *)g_szUCCanon),
            *pcchCanonicalized = v22 + ((unsigned int)v10 >> 31),
            v10 < 0) )
      {
        *pcchCanonicalized = v21;
        _InterlockedExchange(&g_lockUC, 0);
        goto LABEL_14;
      }
    }
  }
  _InterlockedExchange(&g_lockUC, 0);
  if ( v10 < 0 )
    goto LABEL_14;
  if ( hMem != v24 )
    LocalFree(hMem);
  return v10;
}
