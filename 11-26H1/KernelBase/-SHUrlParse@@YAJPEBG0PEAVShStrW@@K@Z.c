/*
 * XREFs of ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800
 * Callers:
 *     UrlCombineW @ 0x180013C90 (UrlCombineW.c)
 *     UrlCanonicalizeW @ 0x180014040 (UrlCanonicalizeW.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180018A9C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     StrCmpW @ 0x180013160 (StrCmpW.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BB88 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x18001BE70 (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18001C490 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18001CB64 (-IsDrive@@YAHPEBG@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18001CBC0 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18001CD2C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18002B268 (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 *     ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x18002B6A4 (-BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18002CE60 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18002D114 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002D7A8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     PathIsUNCW @ 0x18002ED40 (PathIsUNCW.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18002F3C0 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlParse(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        signed int a4)
{
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  int v10; // eax
  const unsigned __int16 *DosPath; // rax
  int v12; // ebx
  int v13; // eax
  unsigned int v14; // r8d
  int v15; // eax
  unsigned int v16; // r8d
  const unsigned __int16 *v18; // rdx
  __int128 v19; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v20; // [rsp+40h] [rbp-C0h]
  __int128 v21; // [rsp+50h] [rbp-B0h]
  __int128 v22; // [rsp+60h] [rbp-A0h]
  __int128 v23; // [rsp+70h] [rbp-90h]
  _BYTE v24[8]; // [rsp+80h] [rbp-80h] BYREF
  PCWSTR v25; // [rsp+88h] [rbp-78h]
  int v26; // [rsp+90h] [rbp-70h]
  PCWSTR v27; // [rsp+98h] [rbp-68h]
  PCWSTR v28; // [rsp+C0h] [rbp-40h]
  PCWSTR psz2; // [rsp+C8h] [rbp-38h]
  PCWSTR v30[2]; // [rsp+D0h] [rbp-30h] BYREF
  PCWSTR v31[2]; // [rsp+E0h] [rbp-20h]
  __int128 v32; // [rsp+F0h] [rbp-10h]
  __int128 v33; // [rsp+100h] [rbp+0h]
  PCWSTR v34[2]; // [rsp+110h] [rbp+10h]
  _WORD v35[68]; // [rsp+120h] [rbp+20h] BYREF
  PCWSTR psz1; // [rsp+1A8h] [rbp+A8h]
  int v37; // [rsp+1B0h] [rbp+B0h]
  _WORD v38[68]; // [rsp+1C0h] [rbp+C0h] BYREF
  HLOCAL hMem; // [rsp+248h] [rbp+148h]
  int v40; // [rsp+250h] [rbp+150h]

  memset_0(v30, 0, 0x50uLL);
  memset_0(v24, 0, 0x50uLL);
  v40 = 65;
  hMem = v38;
  v38[0] = 0;
  psz1 = v35;
  v35[0] = 0;
  v37 = 65;
  ShStrW::Reset((ShStrW *)a3);
  if ( *a2 == 35 && (!a1 || !*a1) )
  {
    v18 = a2;
LABEL_40:
    v12 = ShStrW::SetStr((ShStrW *)a3, v18, v8);
    if ( v12 >= 0 )
      goto LABEL_41;
LABEL_23:
    ShStrW::Reset((ShStrW *)a3);
    goto LABEL_41;
  }
  if ( a4 < 0 )
  {
    if ( (unsigned int)IsDrive(a2) || PathIsUNCW(a2) )
    {
      ShStrW::SetStr((ShStrW *)v35, L"file://", v9);
      v10 = ShStrW::Append((ShStrW *)v35, a2, 0xFFFFFFFF);
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  DosPath = FindDosPath(a2);
  if ( !DosPath )
  {
LABEL_7:
    v10 = ShStrW::SetStr((ShStrW *)v35, a2, v9);
    goto LABEL_8;
  }
  v10 = SHUrlCreateFromPath(DosPath, (struct ShStrW *)v35, a4);
LABEL_8:
  v12 = v10;
  if ( v10 < 0 )
    goto LABEL_23;
  TrimAndStripInsignificantWhite((unsigned __int16 *)psz1);
  if ( !StrCmpW(psz1, L"://") )
  {
    v18 = L":///";
    goto LABEL_40;
  }
  v13 = BreakUrls(
          (unsigned __int16 *)psz1,
          (struct _UrlParts *)v30,
          a1,
          (struct ShStrW *)v38,
          (struct _UrlParts *)v24,
          a4);
  v12 = v13;
  if ( v13 < 0 )
    goto LABEL_23;
  if ( v13 )
  {
    v19 = *(_OWORD *)v30;
    v21 = v32;
    v20 = *(_OWORD *)v31;
    v23 = *(_OWORD *)v34;
    v22 = v33;
  }
  else
  {
    memset_0(&v19, 0, 0x50uLL);
    if ( v30[1] )
    {
      LODWORD(v19) = LOBYTE(v30[0]);
      *((PCWSTR *)&v19 + 1) = v30[1];
      LODWORD(v20) = v31[0];
      if ( LODWORD(v31[0]) && (LODWORD(v31[0]) != v26 || LODWORD(v31[0]) == 9) || !v25 || StrCmpW(v30[1], v25) )
        memset_0(v24, 0, 0x50uLL);
    }
    else
    {
      *((_QWORD *)&v19 + 1) = v25;
      LODWORD(v20) = v26;
      LODWORD(v19) = v24[0];
    }
    if ( v31[1] )
    {
      *((PCWSTR *)&v20 + 1) = v31[1];
      if ( v27 && StrCmpW(v31[1], v27) )
        memset_0(v24, 0, 0x50uLL);
    }
    else
    {
      *((_QWORD *)&v20 + 1) = v27;
    }
    BlendPath((const struct _UrlParts *)v30, (struct _UrlParts *)v24, (struct _UrlParts *)&v19);
    if ( v34[0] )
    {
      *(PCWSTR *)&v23 = v34[0];
      if ( v28 && StrCmpW(v34[0], v28) )
        memset_0(v24, 0, 0x50uLL);
    }
    else
    {
      *(_QWORD *)&v23 = v28;
    }
    if ( v34[1] || DWORD2(v32) )
    {
      *((PCWSTR *)&v23 + 1) = v34[1];
      if ( psz2 && StrCmpW(v34[1], psz2) )
        memset_0(v24, 0, 0x50uLL);
    }
    else
    {
      *((_QWORD *)&v23 + 1) = psz2;
    }
  }
  if ( (a4 & 0x8000000) == 0 )
    CanonParts((struct _UrlParts *)&v19);
  if ( (_DWORD)v20 == 9 && (a4 & 0x10000) != 0 )
  {
    v12 = ShStrW::SetStr((ShStrW *)a3, L"file://", v14);
    if ( v12 < 0 )
      goto LABEL_23;
    v15 = BuildDosPath((struct _UrlParts *)&v19, (struct ShStrW *)a3, a4);
  }
  else
  {
    v15 = BuildUrl((struct _UrlParts *)&v19, a4, (struct ShStrW *)a3);
  }
  v12 = v15;
  if ( v15 < 0 )
    goto LABEL_23;
  if ( (a4 & 0x10000000) != 0 )
  {
    v12 = SHUrlUnescapeW(a3[17], a4);
    if ( v12 < 0 )
      goto LABEL_23;
  }
  if ( (a4 & 0x24000000) != 0 )
  {
    v12 = ShStrW::SetStr((ShStrW *)v35, a3[17], v16);
    if ( v12 < 0 )
      goto LABEL_23;
    v12 = SHUrlEscape(psz1, (struct ShStrW *)a3, a4);
    if ( v12 < 0 )
      goto LABEL_23;
  }
  if ( a4 < 0 && (_DWORD)v20 == 9 )
    WininetFixFileSlashes(a3[17]);
LABEL_41:
  if ( psz1 != v35 )
    LocalFree((HLOCAL)psz1);
  psz1 = v35;
  v35[0] = 0;
  v37 = 65;
  if ( hMem != v38 )
    LocalFree(hMem);
  return (unsigned int)v12;
}
