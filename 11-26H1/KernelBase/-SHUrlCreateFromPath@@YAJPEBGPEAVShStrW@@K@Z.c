/*
 * XREFs of ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     UrlCreateFromPathW @ 0x18002C6F0 (UrlCreateFromPathW.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18010F7D4 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathA @ 0x180138C50 (UrlCreateFromPathA.c)
 * Callees:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BB88 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x18001BE70 (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18001C300 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18001C8D0 (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18001CBC0 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18001CD2C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18001CD70 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x18002B480 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18002C7C0 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     PathIsURLW @ 0x18002CC00 (PathIsURLW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18002CE60 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x18002D4F0 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18002DCD0 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18002F3C0 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlCreateFromPath(const unsigned __int16 *a1, unsigned __int16 **a2, int a3)
{
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  int v8; // ebx
  const unsigned __int16 *v9; // rdi
  const unsigned __int16 *FragmentW; // rax
  unsigned int v11; // r8d
  int v12; // esi
  unsigned int v13; // edx
  const unsigned __int16 *v14; // rdi
  const WCHAR *v15; // rax
  int v16; // eax
  _WORD *v17; // rcx
  int v19; // eax
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH lpWideCharStr[2]; // [rsp+50h] [rbp-B0h]
  __int128 v24; // [rsp+60h] [rbp-A0h]
  __int128 v25; // [rsp+70h] [rbp-90h]
  __int128 v26; // [rsp+80h] [rbp-80h]
  __int128 v27; // [rsp+90h] [rbp-70h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v29[2]; // [rsp+B0h] [rbp-50h]
  __int128 v30; // [rsp+C0h] [rbp-40h]
  __int128 v31; // [rsp+D0h] [rbp-30h]
  _WORD v32[68]; // [rsp+E0h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+168h] [rbp+68h]
  int v34; // [rsp+170h] [rbp+70h]
  _WORD v35[68]; // [rsp+180h] [rbp+80h] BYREF
  HLOCAL v36; // [rsp+208h] [rbp+108h]
  int v37; // [rsp+210h] [rbp+110h]
  _WORD v38[68]; // [rsp+220h] [rbp+120h] BYREF
  HLOCAL v39; // [rsp+2A8h] [rbp+1A8h]
  int v40; // [rsp+2B0h] [rbp+1B0h]

  v35[0] = 0;
  v36 = v35;
  v37 = 65;
  if ( !PathIsURLW(a1) )
  {
    ShStrW::Reset((ShStrW *)a2);
    v8 = ShStrW::SetStr((ShStrW *)v35, a1, v7);
    TrimAndStripInsignificantWhite((unsigned __int16 *)v36);
    if ( v8 < 0 )
    {
LABEL_24:
      v17 = v36;
LABEL_25:
      if ( v17 != v35 )
        LocalFree(v17);
      return (unsigned int)v8;
    }
    v40 = 65;
    v39 = v38;
    v34 = 65;
    v9 = (const unsigned __int16 *)v36;
    hMem = v32;
    v38[0] = 0;
    v32[0] = 0;
    v21 = (unsigned __int16 *)v36;
    memset_0(&v27, 0, 0x50uLL);
    LODWORD(v28) = 9;
    *((_QWORD *)&v27 + 1) = L"file";
    LODWORD(v27) = 8;
    if ( *v9 )
    {
      FragmentW = FindFragmentW(v9, 1);
      if ( FragmentW )
      {
        *FragmentW = 0;
        *((_QWORD *)&v31 + 1) = FragmentW + 1;
      }
    }
    BreakServer(&v21, (struct _UrlParts *)&v27, 1);
    BreakPath(&v21, (struct _UrlParts *)&v27);
    v22 = v27;
    *(_OWORD *)lpWideCharStr = v28;
    v25 = v30;
    v26 = v31;
    v24 = *(_OWORD *)v29;
    if ( (a3 & 0x10000) == 0 )
    {
      v12 = a3 | 0x1000;
      v13 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v29, 8));
      if ( !v13 )
      {
        DWORD2(v24) = 0;
        v8 = 0;
        *(_QWORD *)&v24 = 0LL;
        goto LABEL_9;
      }
      v8 = EscapeSegments(v29[0], v13, v12, (struct _UrlParts *)&v22, (struct ShStrW *)v38);
      if ( v8 >= 0 )
      {
LABEL_9:
        v14 = lpWideCharStr[1];
        if ( !lpWideCharStr[1] )
        {
LABEL_10:
          v15 = &word_1802A5FA4;
          if ( (v22 & 0x100) == 0 )
            v15 = v14;
          lpWideCharStr[1] = v15;
LABEL_13:
          if ( v8 >= 0 )
          {
            if ( LODWORD(lpWideCharStr[0]) != 9 || (a3 & 0x10000) == 0 )
            {
              v16 = BuildUrl((struct _UrlParts *)&v22, a3, (struct ShStrW *)a2);
LABEL_17:
              v8 = v16;
              if ( v16 >= 0 && a3 < 0 )
                WininetFixFileSlashes(a2[17]);
              goto LABEL_20;
            }
            v8 = ShStrW::SetStr((ShStrW *)a2, L"file://", v11);
            if ( v8 >= 0 )
            {
              v16 = BuildDosPath((struct _UrlParts *)&v22, (struct ShStrW *)a2, a3);
              goto LABEL_17;
            }
          }
LABEL_20:
          if ( hMem != v32 )
            LocalFree(hMem);
          hMem = v32;
          v32[0] = 0;
          v34 = 65;
          if ( v39 != v38 )
            LocalFree(v39);
          goto LABEL_24;
        }
        v20 = 0;
        if ( (unsigned int)GetEscapeStringSize(lpWideCharStr[1], v12, &v20) )
        {
          v8 = ShStrW::SetSize((ShStrW *)v32, v20);
          if ( v8 >= 0 )
          {
            v21 = (unsigned __int16 *)hMem;
            EscapeString(v14, v12, (unsigned __int16 *)hMem, v20, &v21, &v20);
            v14 = (const unsigned __int16 *)hMem;
            lpWideCharStr[1] = (LPCWCH)hMem;
          }
        }
LABEL_29:
        if ( v14 )
          goto LABEL_13;
        goto LABEL_10;
      }
    }
    v14 = lpWideCharStr[1];
    goto LABEL_29;
  }
  v19 = ShStrW::SetStr((ShStrW *)a2, a1, v6);
  v17 = v36;
  v8 = v19;
  if ( v19 < 0 )
    goto LABEL_25;
  if ( v36 != v35 )
    LocalFree(v36);
  return 1LL;
}
