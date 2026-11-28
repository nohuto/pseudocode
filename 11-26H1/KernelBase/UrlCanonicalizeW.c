/*
 * XREFs of UrlCanonicalizeW @ 0x180014040
 * Callers:
 *     <none>
 * Callees:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     UrlEscapeW @ 0x18002D670 (UrlEscapeW.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlCanonicalizeW(PCWSTR pszUrl, PWSTR pszCanonicalized, DWORD *pcchCanonicalized, DWORD dwFlags)
{
  unsigned __int16 *v6; // r15
  PCWSTR v7; // r13
  WCHAR *v8; // rsi
  HRESULT v9; // edi
  WCHAR v10; // ax
  WCHAR *v11; // rdx
  WCHAR v12; // r8
  DWORD v13; // edi
  unsigned int v14; // r9d
  bool v15; // zf
  _WORD *v16; // rax
  int v17; // eax
  int v18; // ebx
  DWORD v19; // edi
  __int64 v20; // rcx
  __int64 v21; // rax
  WCHAR *v22; // rcx
  DWORD v24; // ebx
  int v25; // r10d
  int v26; // eax
  unsigned __int16 **v27; // rcx
  __int64 v28; // r10
  DWORD v29; // r10d
  _QWORD v31[3]; // [rsp+28h] [rbp-D8h] BYREF
  int v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+44h] [rbp-BCh]
  _QWORD v34[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+68h] [rbp-98h]
  __int64 v36; // [rsp+6Ch] [rbp-94h]
  unsigned __int16 *v37[17]; // [rsp+80h] [rbp-80h] BYREF
  HLOCAL v38; // [rsp+108h] [rbp+8h]
  int v39; // [rsp+110h] [rbp+10h]
  _WORD v40[68]; // [rsp+120h] [rbp+20h] BYREF
  HLOCAL hMem; // [rsp+1A8h] [rbp+A8h]
  int v42; // [rsp+1B0h] [rbp+B0h]
  int v43; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v44; // [rsp+1C4h] [rbp+C4h]
  __int64 v45; // [rsp+1D0h] [rbp+D0h]
  unsigned int v46; // [rsp+1D8h] [rbp+D8h]
  unsigned int v47; // [rsp+1E0h] [rbp+E0h]
  unsigned int v48; // [rsp+1E4h] [rbp+E4h]
  int v49; // [rsp+1E8h] [rbp+E8h]
  __int64 v50; // [rsp+1ECh] [rbp+ECh]
  int v51; // [rsp+1F4h] [rbp+F4h]
  char v52; // [rsp+1FAh] [rbp+FAh] BYREF
  void *Src; // [rsp+400h] [rbp+300h]

  v40[0] = 0;
  hMem = v40;
  v42 = 65;
  v6 = pszCanonicalized;
  v7 = pszUrl;
  if ( !pszUrl || !pszCanonicalized || !pcchCanonicalized || !*pcchCanonicalized )
    return -2147024809;
  v8 = g_szUCCanon;
  if ( _InterlockedExchange(&g_lockUC, 1) )
  {
LABEL_14:
    v13 = dwFlags;
    if ( (dwFlags & 0x20000000) != 0 && (dwFlags & 0x4000000) != 0 )
      v13 = dwFlags ^ 0x20000000;
    v14 = v13;
    if ( (v13 & 0x10000000) != 0 )
    {
      v14 = v13 ^ 0x20000000;
      if ( (v13 & 0x20000000) == 0 )
        v14 = v13;
      if ( (v13 & 0x4000000) != 0 )
        v14 ^= 0x4000000u;
    }
    v15 = *v7 == 0;
    v34[0] = &word_1802A5FA4;
    v34[1] = &word_1802A5FA4;
    v16 = v7;
    v34[2] = 0LL;
    v35 = 0;
    v36 = 1LL;
    if ( !v15 )
    {
      do
      {
        if ( *v16 > 0x20u )
          break;
        ++v16;
      }
      while ( *v16 );
    }
    v31[0] = v16;
    v31[1] = v16;
    v31[2] = 0LL;
    Src = &v52;
    v32 = 0;
    v33 = 1LL;
    v46 = 256;
    v44 = 1LL;
    v45 = 0LL;
    v43 = 0;
    v48 = v14;
    v47 = v14;
    v49 = 0;
    v50 = 1LL;
    v51 = 0;
    v17 = BlendUrls((struct URL *)v34, (struct URL *)v31, (struct URL_STRING *)&v43, v14);
    v18 = v17;
    if ( v17 < 0 )
    {
      if ( v17 == -2147467259 )
      {
        v39 = 65;
        LOWORD(v37[0]) = 0;
        v38 = v37;
        v26 = SHUrlParse(&word_1802A5FA4, v7, v37, v13);
        v27 = (unsigned __int16 **)v38;
        v18 = v26;
        if ( v26 >= 0 )
        {
          v28 = -1LL;
          do
            ++v28;
          while ( *((_WORD *)v38 + v28) );
          if ( *pcchCanonicalized > (unsigned int)v28 )
          {
            StringCchCopyW(v6, *pcchCanonicalized, (unsigned __int16 *)v38);
            v27 = (unsigned __int16 **)v38;
            *pcchCanonicalized = v29;
          }
          else
          {
            v18 = -2147467261;
            *pcchCanonicalized = v28 + 1;
          }
        }
        if ( v27 != v37 )
          LocalFree(v27);
      }
    }
    else if ( (v13 & 0x10000000) != 0 && (v13 & 0x24000000) != 0 )
    {
      v18 = UrlEscapeW((PCWSTR)Src, v6, pcchCanonicalized, v13);
    }
    else
    {
      v19 = v44 - 1;
      if ( (int)v44 - 1 > *pcchCanonicalized )
        v18 = -2147467261;
      else
        memcpy_0(v6, Src, 2LL * v19--);
      *pcchCanonicalized = v19;
    }
    if ( v46 > 0x100 )
      LocalFree(Src);
    if ( v18 >= 0 && *pcchCanonicalized < 0x40 && !_InterlockedExchange(&g_lockUC, 1) )
    {
      v20 = 2147483646LL;
      v21 = 64LL;
      do
      {
        if ( !v20 )
          break;
        if ( !*v6 )
          break;
        *v8++ = *v6++;
        --v20;
        --v21;
      }
      while ( v21 );
      v22 = v8 - 1;
      if ( v21 )
        v22 = v8;
      *v22 = 0;
      g_dwUCFlags = dwFlags;
      _InterlockedExchange(&g_lockUC, 0);
    }
    if ( hMem != v40 )
      LocalFree(hMem);
    return v18;
  }
  v9 = -2147467259;
  if ( g_dwUCFlags == dwFlags && (dwFlags & 0x1000) == 0 )
  {
    v10 = *pszUrl;
    v11 = g_szUCCanon;
    if ( *pszUrl )
    {
      while ( 1 )
      {
        v10 = *pszUrl;
        v12 = *v11;
        if ( *pszUrl != *v11 )
          break;
        v10 = pszUrl[1];
        ++pszUrl;
        ++v11;
        if ( !v10 )
        {
          v12 = *v11;
          break;
        }
      }
    }
    else
    {
      v12 = g_szUCCanon[0];
    }
    if ( v10 == v12 )
    {
      v24 = *pcchCanonicalized;
      if ( lstrlenW(g_szUCCanon) >= *pcchCanonicalized
        || (v9 = StringCchCopyW(v6, *pcchCanonicalized, g_szUCCanon),
            *pcchCanonicalized = v25 + ((unsigned int)v9 >> 31),
            v9 < 0) )
      {
        *pcchCanonicalized = v24;
        _InterlockedExchange(&g_lockUC, 0);
        goto LABEL_14;
      }
    }
  }
  _InterlockedExchange(&g_lockUC, 0);
  if ( v9 < 0 )
    goto LABEL_14;
  if ( hMem != v40 )
    LocalFree(hMem);
  return v9;
}
