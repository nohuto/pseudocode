/*
 * XREFs of UrlCombineW @ 0x180013C90
 * Callers:
 *     <none>
 * Callees:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     UrlEscapeW @ 0x18002D670 (UrlEscapeW.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlCombineW(
        PCWSTR pszBase,
        PCWSTR pszRelative,
        PWSTR pszCombined,
        DWORD *pcchCombined,
        DWORD dwFlags)
{
  HRESULT v9; // edi
  DWORD v10; // ebx
  unsigned int v11; // r9d
  PCWSTR i; // rax
  int v13; // r15d
  PCWSTR v14; // rax
  int v15; // eax
  DWORD v16; // ebx
  int v18; // eax
  unsigned __int16 **v19; // rcx
  __int64 v20; // r11
  int v21; // r10d
  _QWORD v22[3]; // [rsp+28h] [rbp-D8h] BYREF
  int v23; // [rsp+40h] [rbp-C0h]
  __int64 v24; // [rsp+44h] [rbp-BCh]
  _QWORD v25[3]; // [rsp+50h] [rbp-B0h] BYREF
  int j; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+6Ch] [rbp-94h]
  unsigned __int16 *v28[17]; // [rsp+80h] [rbp-80h] BYREF
  HLOCAL hMem; // [rsp+108h] [rbp+8h]
  int v30; // [rsp+110h] [rbp+10h]
  int v31; // [rsp+120h] [rbp+20h] BYREF
  __int64 v32; // [rsp+124h] [rbp+24h]
  __int64 v33; // [rsp+130h] [rbp+30h]
  unsigned int v34; // [rsp+138h] [rbp+38h]
  unsigned int v35; // [rsp+140h] [rbp+40h]
  unsigned int v36; // [rsp+144h] [rbp+44h]
  int v37; // [rsp+148h] [rbp+48h]
  __int64 v38; // [rsp+14Ch] [rbp+4Ch]
  int v39; // [rsp+154h] [rbp+54h]
  char v40; // [rsp+15Ah] [rbp+5Ah] BYREF
  void *Src; // [rsp+360h] [rbp+260h]

  v9 = -2147024809;
  if ( pszBase && pszRelative && pcchCombined )
  {
    v10 = dwFlags ^ 0x20000000;
    if ( (dwFlags & 0x24000000) != 0x24000000 )
      v10 = dwFlags;
    v11 = v10;
    if ( (v10 & 0x10000000) != 0 )
    {
      v11 = v10 ^ 0x20000000;
      if ( (v10 & 0x20000000) == 0 )
        v11 = v10;
      if ( (v10 & 0x4000000) != 0 )
        v11 ^= 0x4000000u;
    }
    for ( i = pszBase; *i; ++i )
    {
      if ( *i > 0x20u )
        break;
    }
    v13 = 1;
    v25[0] = i;
    v25[1] = i;
    v14 = pszRelative;
    v27 = 1LL;
    v25[2] = 0LL;
    for ( j = 0; *v14; ++v14 )
    {
      if ( *v14 > 0x20u )
        break;
    }
    v22[0] = v14;
    v22[1] = v14;
    v22[2] = 0LL;
    v23 = 0;
    v33 = 0LL;
    v31 = 0;
    v37 = 0;
    v39 = 0;
    Src = &v40;
    v24 = 1LL;
    v34 = 256;
    v32 = 1LL;
    v36 = v11;
    v35 = v11;
    v38 = 1LL;
    v15 = BlendUrls((struct URL *)v25, (struct URL *)v22, (struct URL_STRING *)&v31, v11);
    v9 = v15;
    if ( v15 < 0 )
    {
      if ( v15 == -2147467259 )
      {
        v30 = 65;
        LOWORD(v28[0]) = 0;
        hMem = v28;
        v18 = SHUrlParse(pszBase, pszRelative, v28, v10);
        v19 = (unsigned __int16 **)hMem;
        v9 = v18;
        if ( v18 >= 0 )
        {
          v20 = -1LL;
          do
            ++v20;
          while ( *((_WORD *)hMem + v20) );
          if ( *pcchCombined > (unsigned int)v20 && pszCombined )
          {
            StringCchCopyW(pszCombined, *pcchCombined, (const unsigned __int16 *)hMem);
            v19 = (unsigned __int16 **)hMem;
            v13 = 0;
          }
          else
          {
            v21 = -2147467261;
          }
          *pcchCombined = v13 + v20;
          if ( !v21 )
            v21 = v9;
          v9 = v21;
        }
        if ( v19 != v28 )
          LocalFree(v19);
      }
    }
    else if ( (v10 & 0x10000000) != 0 && (v10 & 0x24000000) != 0 )
    {
      v9 = UrlEscapeW((PCWSTR)Src, pszCombined, pcchCombined, v10);
    }
    else
    {
      v16 = v32 - 1;
      if ( (int)v32 - 1 > *pcchCombined )
      {
        v9 = -2147467261;
      }
      else if ( pszCombined )
      {
        memcpy_0(pszCombined, Src, 2LL * v16--);
      }
      *pcchCombined = v16;
    }
    if ( v34 > 0x100 )
      LocalFree(Src);
  }
  return v9;
}
