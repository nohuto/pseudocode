/*
 * XREFs of ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x1801A773C
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801A4748 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ @ 0x1801A4B74 (-GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ.c)
 *     ?GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z @ 0x1801A551C (-GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z.c)
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x180266FE0 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 * Callees:
 *     palette_formula::_anonymous_namespace_::interpolateRGB @ 0x1801A7C8C (palette_formula--_anonymous_namespace_--interpolateRGB.c)
 *     palette_formula::_anonymous_namespace_::labToRgb @ 0x1801A7D34 (palette_formula--_anonymous_namespace_--labToRgb.c)
 *     palette_formula::_anonymous_namespace_::rgbToLab @ 0x1801A7F88 (palette_formula--_anonymous_namespace_--rgbToLab.c)
 *     palette_formula::_anonymous_namespace_::saturateMatch @ 0x1801A8128 (palette_formula--_anonymous_namespace_--saturateMatch.c)
 */

_DWORD *__fastcall palette_formula::get_palette_from_color(_DWORD *a1, int a2)
{
  __int64 v2; // rax
  __int128 v3; // xmm1
  __int64 v4; // xmm0_8
  bool v5; // cc
  __int64 v6; // rax
  __int64 v7; // xmm7_8
  __int64 v8; // xmm6_8
  __int64 v9; // rbx
  __int16 v10; // r14
  __int64 v11; // rax
  __int16 v12; // r12
  unsigned __int8 v13; // r13
  __int64 v14; // rax
  __int16 v15; // di
  unsigned __int8 v16; // si
  __int64 v17; // rax
  __int16 v18; // cx
  int v19; // eax
  int v20; // r15d
  __int64 v21; // rax
  __int16 v22; // cx
  __int16 v23; // di
  int v24; // eax
  int v25; // r14d
  __int64 v26; // rax
  __int16 v27; // cx
  int v28; // eax
  int v29; // esi
  __int64 v30; // rax
  __int16 v31; // cx
  int v32; // eax
  int v33; // edi
  __int64 v34; // rax
  __int16 v35; // cx
  int v36; // eax
  __int64 v37; // rax
  __int16 v38; // cx
  int v39; // edx
  int v40; // eax
  _DWORD *result; // rax
  __int16 v42; // [rsp+28h] [rbp-69h] BYREF
  unsigned __int8 v43; // [rsp+2Ah] [rbp-67h]
  __int16 v44; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int8 v45; // [rsp+3Ah] [rbp-57h]
  _BYTE v46[8]; // [rsp+48h] [rbp-49h] BYREF
  __int128 v47; // [rsp+50h] [rbp-41h] BYREF
  __int64 v48; // [rsp+60h] [rbp-31h]
  double v49; // [rsp+68h] [rbp-29h] BYREF
  __int64 v50; // [rsp+70h] [rbp-21h]
  __int64 v51; // [rsp+78h] [rbp-19h]
  unsigned __int8 v53; // [rsp+100h] [rbp+6Fh]
  __int16 v54; // [rsp+108h] [rbp+77h]
  __int16 v55; // [rsp+110h] [rbp+7Fh] BYREF
  unsigned __int8 v56; // [rsp+112h] [rbp+81h]

  v55 = a2;
  v56 = BYTE2(a2);
  v2 = palette_formula::_anonymous_namespace_::rgbToLab(&v49, &v55);
  v3 = *(_OWORD *)v2;
  v4 = *(_QWORD *)(v2 + 16);
  v5 = *(double *)v2 >= 49.0;
  v47 = *(_OWORD *)v2;
  v48 = v4;
  if ( v5 )
  {
    if ( *(double *)&v3 > 50.0 )
      *(double *)&v47 = DOUBLE_50_0;
  }
  else
  {
    *(double *)&v47 = DOUBLE_49_0;
  }
  v6 = palette_formula::_anonymous_namespace_::labToRgb(v46, &v47);
  v7 = *((_QWORD *)&v47 + 1);
  v8 = v48;
  v9 = v6;
  v50 = *((_QWORD *)&v47 + 1);
  v10 = *(_WORD *)v6;
  v56 = *(_BYTE *)(v6 + 2);
  v53 = v56;
  v49 = 0.0;
  v51 = v48;
  v54 = v10;
  v55 = v10;
  v11 = palette_formula::_anonymous_namespace_::labToRgb(&v44, &v49);
  v49 = DOUBLE_100_0;
  v50 = v7;
  v12 = *(_WORD *)v11;
  v13 = *(_BYTE *)(v11 + 2);
  v51 = v8;
  v14 = palette_formula::_anonymous_namespace_::labToRgb(&v44, &v49);
  v15 = *(_WORD *)v14;
  v16 = *(_BYTE *)(v14 + 2);
  v45 = *(_BYTE *)(v9 + 2);
  v42 = v15;
  v43 = v16;
  v44 = v10;
  v17 = palette_formula::_anonymous_namespace_::interpolateRGB(v46, &v44, &v42);
  v18 = *(_WORD *)v17;
  LOBYTE(v17) = *(_BYTE *)(v17 + 2);
  v44 = v18;
  v45 = v17;
  palette_formula::_anonymous_namespace_::saturateMatch(&v55, &v44);
  v43 = v53;
  v20 = v19;
  v44 = v15;
  v45 = v16;
  v42 = v10;
  v21 = palette_formula::_anonymous_namespace_::interpolateRGB(v46, &v42, &v44);
  v22 = *(_WORD *)v21;
  LOBYTE(v21) = *(_BYTE *)(v21 + 2);
  v44 = v22;
  v45 = v21;
  palette_formula::_anonymous_namespace_::saturateMatch(&v55, &v44);
  v44 = v15;
  v23 = v10;
  v42 = v10;
  v25 = v24;
  v45 = v16;
  v43 = v53;
  v26 = palette_formula::_anonymous_namespace_::interpolateRGB(v46, &v42, &v44);
  v27 = *(_WORD *)v26;
  v45 = *(_BYTE *)(v26 + 2);
  v44 = v27;
  palette_formula::_anonymous_namespace_::saturateMatch(&v55, &v44);
  v44 = v23;
  v45 = v53;
  v29 = v28;
  v42 = v12;
  v43 = v13;
  v30 = palette_formula::_anonymous_namespace_::interpolateRGB(v46, &v42, &v44);
  v31 = *(_WORD *)v30;
  LOBYTE(v30) = *(_BYTE *)(v30 + 2);
  v44 = v31;
  v45 = v30;
  palette_formula::_anonymous_namespace_::saturateMatch(&v55, &v44);
  v44 = v23;
  v33 = v32;
  v45 = v53;
  v42 = v12;
  v43 = v13;
  v34 = palette_formula::_anonymous_namespace_::interpolateRGB(v46, &v42, &v44);
  v35 = *(_WORD *)v34;
  LOBYTE(v34) = *(_BYTE *)(v34 + 2);
  v44 = v35;
  v45 = v34;
  palette_formula::_anonymous_namespace_::saturateMatch(&v55, &v44);
  LODWORD(v9) = v36;
  v42 = v12;
  v44 = v54;
  v45 = v53;
  v43 = v13;
  v37 = palette_formula::_anonymous_namespace_::interpolateRGB(v46, &v42, &v44);
  v38 = *(_WORD *)v37;
  LOBYTE(v37) = *(_BYTE *)(v37 + 2);
  v44 = v38;
  v45 = v37;
  palette_formula::_anonymous_namespace_::saturateMatch(&v55, &v44);
  v39 = (v53 << 16) | (HIBYTE(v55) << 8);
  a1[6] = v40;
  result = a1;
  *a1 = v20;
  a1[3] = (unsigned __int8)v54 | v39;
  a1[1] = v25;
  a1[2] = v29;
  a1[4] = v33;
  a1[5] = v9;
  return result;
}
