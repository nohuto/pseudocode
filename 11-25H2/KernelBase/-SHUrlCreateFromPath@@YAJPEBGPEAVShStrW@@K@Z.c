/*
 * XREFs of ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E25C
 * Callers:
 *     UrlCreateFromPathW @ 0x18002DCA0 (UrlCreateFromPathW.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F320 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319C8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180112D0C (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathA @ 0x18012F0E0 (UrlCreateFromPathA.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x18002CE50 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18002DD70 (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18002E030 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18002E0C0 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathIsURLW @ 0x18002E610 (PathIsURLW.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18002FB70 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18002FCFC (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x180030190 (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800303E4 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180030740 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A40 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180030C80 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180031330 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x1800314C0 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlCreateFromPath(const unsigned __int16 *a1, unsigned __int16 **a2, signed int a3)
{
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  int v8; // ebx
  WCHAR *v9; // rdi
  const unsigned __int16 *FragmentW; // rax
  unsigned int v11; // r8d
  int v12; // r14d
  unsigned int v13; // edx
  const unsigned __int16 *v14; // rdi
  const WCHAR *v15; // rax
  int v16; // eax
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH lpWideCharStr[2]; // [rsp+50h] [rbp-B0h]
  __int128 v22; // [rsp+60h] [rbp-A0h]
  __int128 v23; // [rsp+70h] [rbp-90h]
  __int128 v24; // [rsp+80h] [rbp-80h]
  __int128 v25; // [rsp+90h] [rbp-70h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v27[2]; // [rsp+B0h] [rbp-50h]
  __int128 v28; // [rsp+C0h] [rbp-40h]
  __int128 v29; // [rsp+D0h] [rbp-30h]
  _WORD v30[68]; // [rsp+E0h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+168h] [rbp+68h]
  int v32; // [rsp+170h] [rbp+70h]
  _WORD v33[68]; // [rsp+180h] [rbp+80h] BYREF
  HLOCAL v34; // [rsp+208h] [rbp+108h]
  int v35; // [rsp+210h] [rbp+110h]
  _WORD v36[68]; // [rsp+220h] [rbp+120h] BYREF
  HLOCAL v37; // [rsp+2A8h] [rbp+1A8h]
  int v38; // [rsp+2B0h] [rbp+1B0h]

  v33[0] = 0;
  v34 = v33;
  v35 = 65;
  if ( !PathIsURLW(a1) )
  {
    ShStrW::Reset((ShStrW *)a2);
    v8 = ShStrW::SetStr((ShStrW *)v33, a1, v7);
    TrimAndStripInsignificantWhite((unsigned __int16 *)v34);
    if ( v8 < 0 )
    {
LABEL_24:
      if ( v34 != v33 )
        LocalFree(v34);
      return (unsigned int)v8;
    }
    v38 = 65;
    v37 = v36;
    v32 = 65;
    v9 = (WCHAR *)v34;
    hMem = v30;
    v36[0] = 0;
    v30[0] = 0;
    v19 = (unsigned __int16 *)v34;
    memset_0(&v25, 0, 0x50uLL);
    LODWORD(v26) = 9;
    *((_QWORD *)&v25 + 1) = L"file";
    LODWORD(v25) = 8;
    if ( *v9 )
    {
      FragmentW = FindFragmentW(v9, 1);
      if ( FragmentW )
      {
        *FragmentW = 0;
        *((_QWORD *)&v29 + 1) = FragmentW + 1;
      }
    }
    BreakServer(&v19, (struct _UrlParts *)&v25, 1);
    BreakPath((const unsigned __int16 **)&v19, (struct _UrlParts *)&v25);
    v20 = v25;
    *(_OWORD *)lpWideCharStr = v26;
    v23 = v28;
    v24 = v29;
    v22 = *(_OWORD *)v27;
    if ( (a3 & 0x10000) == 0 )
    {
      v12 = a3 | 0x1000;
      v13 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v27, 8));
      if ( !v13 )
      {
        DWORD2(v22) = 0;
        v8 = 0;
        *(_QWORD *)&v22 = 0LL;
        goto LABEL_9;
      }
      v8 = EscapeSegments(v27[0], v13, v12, (struct _UrlParts *)&v20, (struct ShStrW *)v36);
      if ( v8 >= 0 )
      {
LABEL_9:
        v14 = lpWideCharStr[1];
        if ( !lpWideCharStr[1] )
        {
LABEL_10:
          v15 = &word_1802A2938;
          if ( (v20 & 0x100) == 0 )
            v15 = v14;
          lpWideCharStr[1] = v15;
LABEL_13:
          if ( v8 >= 0 )
          {
            if ( LODWORD(lpWideCharStr[0]) != 9 || (a3 & 0x10000) == 0 )
            {
              v16 = BuildUrl((struct _UrlParts *)&v20, a3, (struct ShStrW *)a2);
LABEL_17:
              v8 = v16;
              if ( v16 >= 0 && a3 < 0 )
                WininetFixFileSlashes(a2[17]);
              goto LABEL_20;
            }
            v8 = ShStrW::SetStr((ShStrW *)a2, L"file://", v11);
            if ( v8 >= 0 )
            {
              v16 = BuildDosPath((struct _UrlParts *)&v20, (struct ShStrW *)a2, a3);
              goto LABEL_17;
            }
          }
LABEL_20:
          if ( hMem != v30 )
            LocalFree(hMem);
          hMem = v30;
          v30[0] = 0;
          v32 = 65;
          if ( v37 != v36 )
            LocalFree(v37);
          goto LABEL_24;
        }
        v18 = 0;
        if ( (unsigned int)GetEscapeStringSize(lpWideCharStr[1], v12, &v18) )
        {
          v8 = ShStrW::SetSize((ShStrW *)v30, v18);
          if ( v8 >= 0 )
          {
            v19 = (unsigned __int16 *)hMem;
            EscapeString(v14, v12, (unsigned __int16 *)hMem, v18, &v19, &v18);
            v14 = (const unsigned __int16 *)hMem;
            lpWideCharStr[1] = (LPCWCH)hMem;
          }
        }
LABEL_28:
        if ( v14 )
          goto LABEL_13;
        goto LABEL_10;
      }
    }
    v14 = lpWideCharStr[1];
    goto LABEL_28;
  }
  v8 = ShStrW::SetStr((ShStrW *)a2, a1, v6);
  if ( v8 < 0 )
  {
    ShStrW::Reset((ShStrW *)v33);
    return (unsigned int)v8;
  }
  if ( v34 != v33 )
    LocalFree(v34);
  return 1LL;
}
