/*
 * XREFs of ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319C8
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180032130 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180037134 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x18002D230 (-BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z.c)
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18002D3EC (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E25C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18002E7A8 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     PathIsUNCW @ 0x18002E8A0 (PathIsUNCW.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F320 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18002FB70 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18002FCFC (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18002FD40 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x180030190 (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800303E4 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18003089C (-IsDrive@@YAHPEBG@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A40 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180030C80 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E1C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     StrCmpW @ 0x180039A10 (StrCmpW.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlParse(WCHAR *a1, unsigned __int16 *a2, unsigned __int16 **this, int a4)
{
  int v8; // eax
  unsigned __int16 *DosPath; // rax
  int v10; // ebx
  int v11; // eax
  int v12; // eax
  const unsigned __int16 *v14; // rdx
  __int128 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h]
  __int128 v17; // [rsp+50h] [rbp-B0h]
  __int128 v18; // [rsp+60h] [rbp-A0h]
  PCWSTR v19[4]; // [rsp+70h] [rbp-90h]
  PCWSTR v20[2]; // [rsp+90h] [rbp-70h] BYREF
  PCWSTR v21[2]; // [rsp+A0h] [rbp-60h]
  __int128 v22; // [rsp+B0h] [rbp-50h]
  __int128 v23; // [rsp+C0h] [rbp-40h]
  PCWSTR v24[2]; // [rsp+D0h] [rbp-30h]
  _BYTE v25[8]; // [rsp+E0h] [rbp-20h] BYREF
  PCWSTR v26; // [rsp+E8h] [rbp-18h]
  int v27; // [rsp+F0h] [rbp-10h]
  PCWSTR v28; // [rsp+F8h] [rbp-8h]
  PCWSTR v29; // [rsp+120h] [rbp+20h]
  PCWSTR psz2; // [rsp+128h] [rbp+28h]
  unsigned __int16 *v31[17]; // [rsp+130h] [rbp+30h] BYREF
  PCWSTR psz1; // [rsp+1B8h] [rbp+B8h]
  int v33; // [rsp+1C0h] [rbp+C0h]
  unsigned __int16 *v34[17]; // [rsp+1D0h] [rbp+D0h] BYREF
  HLOCAL hMem; // [rsp+258h] [rbp+158h]
  int v36; // [rsp+260h] [rbp+160h]

  memset_0(v20, 0, 0x50uLL);
  memset_0(v25, 0, 0x50uLL);
  v36 = 65;
  hMem = v34;
  LOWORD(v34[0]) = 0;
  psz1 = (PCWSTR)v31;
  LOWORD(v31[0]) = 0;
  v33 = 65;
  ShStrW::Reset((ShStrW *)this);
  if ( *a2 == 35 && (!a1 || !*a1) )
  {
    v14 = a2;
LABEL_36:
    v10 = ShStrW::SetStr((ShStrW *)this, v14);
    if ( v10 >= 0 )
      goto LABEL_37;
LABEL_23:
    ShStrW::Reset((ShStrW *)this);
    goto LABEL_37;
  }
  if ( a4 < 0 )
  {
    if ( (unsigned int)IsDrive(a2) || PathIsUNCW(a2) )
    {
      ShStrW::SetStr((ShStrW *)v31, L"file://");
      v8 = ShStrW::Append((ShStrW *)v31, a2, 0xFFFFFFFF);
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  DosPath = FindDosPath(a2);
  if ( !DosPath )
  {
LABEL_7:
    v8 = ShStrW::SetStr((ShStrW *)v31, a2);
    goto LABEL_8;
  }
  v8 = SHUrlCreateFromPath(DosPath, v31, a4);
LABEL_8:
  v10 = v8;
  if ( v8 < 0 )
    goto LABEL_23;
  TrimAndStripInsignificantWhite((unsigned __int16 *)psz1);
  if ( !StrCmpW(psz1, L"://") )
  {
    v14 = L":///";
    goto LABEL_36;
  }
  v11 = BreakUrls((unsigned __int16 *)psz1, (LPWSTR *)v20, a1, v34, (struct _UrlParts *)v25, a4);
  v10 = v11;
  if ( v11 < 0 )
    goto LABEL_23;
  if ( v11 )
  {
    v15 = *(_OWORD *)v20;
    v17 = v22;
    v16 = *(_OWORD *)v21;
    *(_OWORD *)v19 = *(_OWORD *)v24;
    v18 = v23;
  }
  else
  {
    memset_0(&v15, 0, 0x50uLL);
    if ( v20[1] )
    {
      LODWORD(v15) = LOBYTE(v20[0]) | (unsigned int)v15;
      *((PCWSTR *)&v15 + 1) = v20[1];
      LODWORD(v16) = v21[0];
      if ( LODWORD(v21[0]) && LODWORD(v21[0]) != v27 || LODWORD(v21[0]) == 9 || !v26 || StrCmpW(v20[1], v26) )
        memset_0(v25, 0, 0x50uLL);
    }
    else
    {
      *((_QWORD *)&v15 + 1) = v26;
      LODWORD(v16) = v27;
      LODWORD(v15) = v25[0] | (unsigned int)v15;
    }
    if ( v21[1] )
    {
      *((PCWSTR *)&v16 + 1) = v21[1];
      if ( v28 && StrCmpW(v21[1], v28) )
        memset_0(v25, 0, 0x50uLL);
    }
    else
    {
      *((_QWORD *)&v16 + 1) = v28;
    }
    BlendPath((const struct _UrlParts *)v20, (struct _UrlParts *)v25, (struct _UrlParts *)&v15);
    if ( v24[0] )
    {
      v19[0] = v24[0];
      if ( v29 && StrCmpW(v24[0], v29) )
        memset_0(v25, 0, 0x50uLL);
    }
    else
    {
      v19[0] = v29;
    }
    if ( v24[1] || DWORD2(v22) )
    {
      v19[1] = v24[1];
      if ( psz2 && StrCmpW(v24[1], psz2) )
        memset_0(v25, 0, 0x50uLL);
    }
    else
    {
      v19[1] = psz2;
    }
  }
  if ( (a4 & 0x8000000) == 0 )
    CanonParts((struct _UrlParts *)&v15);
  if ( (_DWORD)v16 == 9 && (a4 & 0x10000) != 0 )
  {
    v10 = ShStrW::SetStr((ShStrW *)this, L"file://");
    if ( v10 < 0 )
      goto LABEL_23;
    v12 = BuildDosPath((struct _UrlParts *)&v15, (struct ShStrW *)this, a4);
  }
  else
  {
    v12 = BuildUrl((struct _UrlParts *)&v15, a4, (struct ShStrW *)this);
  }
  v10 = v12;
  if ( v12 < 0 )
    goto LABEL_23;
  if ( (a4 & 0x10000000) != 0 )
  {
    v10 = SHUrlUnescapeW(this[17], a4);
    if ( v10 < 0 )
      goto LABEL_23;
  }
  if ( (a4 & 0x24000000) != 0 )
  {
    v10 = ShStrW::SetStr((ShStrW *)v31, this[17]);
    if ( v10 < 0 )
      goto LABEL_23;
    v10 = SHUrlEscape((unsigned __int16 *)psz1, (struct ShStrW *)this, a4);
    if ( v10 < 0 )
      goto LABEL_23;
  }
  if ( a4 < 0 && (_DWORD)v16 == 9 )
    WininetFixFileSlashes(this[17]);
LABEL_37:
  if ( psz1 != (PCWSTR)v31 )
    LocalFree((HLOCAL)psz1);
  psz1 = (PCWSTR)v31;
  LOWORD(v31[0]) = 0;
  v33 = 65;
  if ( hMem != v34 )
    LocalFree(hMem);
  return (unsigned int)v10;
}
