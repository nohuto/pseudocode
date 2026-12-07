/*
 * XREFs of ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z
 *     ?GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z
 * Callees:
 *     palette_formula::_anonymous_namespace_::interpolateRGB
 *     palette_formula::_anonymous_namespace_::labToRgb
 *     palette_formula::_anonymous_namespace_::rgbToLab
 *     palette_formula::_anonymous_namespace_::saturateMatch
 */

_DWORD *__fastcall palette_formula::get_palette_from_color(_DWORD *a1, int a2)
{
  double *v2; // rax
  __int128 v3; // xmm1
  __int64 v4; // xmm0_8
  bool v5; // cc
  _BYTE *v6; // rax
  __int64 v7; // xmm7_8
  __int64 v8; // xmm6_8
  _BYTE *v9; // rbx
  __int16 v10; // r14
  _BYTE *v11; // rax
  __int16 v12; // r12
  unsigned __int8 v13; // r13
  _BYTE *v14; // rax
  __int16 v15; // di
  unsigned __int8 v16; // si
  _BYTE *v17; // rax
  __int16 v18; // cx
  int v19; // eax
  int v20; // r15d
  _BYTE *v21; // rax
  __int16 v22; // cx
  int v23; // eax
  __int16 v24; // di
  int v25; // r14d
  _BYTE *v26; // rax
  __int16 v27; // cx
  int v28; // eax
  int v29; // esi
  _BYTE *v30; // rax
  __int16 v31; // cx
  int v32; // eax
  int v33; // edi
  _BYTE *v34; // rax
  __int16 v35; // cx
  _BYTE *v36; // rax
  __int16 v37; // cx
  int v38; // eax
  int v39; // edx
  _DWORD *result; // rax
  __int16 v41; // [rsp+28h] [rbp-69h] BYREF
  unsigned __int8 v42; // [rsp+2Ah] [rbp-67h]
  __int16 v43; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int8 v44; // [rsp+3Ah] [rbp-57h]
  _BYTE v45[8]; // [rsp+48h] [rbp-49h] BYREF
  __int128 v46; // [rsp+50h] [rbp-41h] BYREF
  __int64 v47; // [rsp+60h] [rbp-31h]
  double v48; // [rsp+68h] [rbp-29h] BYREF
  __int64 v49; // [rsp+70h] [rbp-21h]
  __int64 v50; // [rsp+78h] [rbp-19h]
  unsigned __int8 v52; // [rsp+100h] [rbp+6Fh]
  __int16 v53; // [rsp+108h] [rbp+77h]
  __int16 v54; // [rsp+110h] [rbp+7Fh] BYREF
  unsigned __int8 v55; // [rsp+112h] [rbp+81h]

  v54 = a2;
  v55 = BYTE2(a2);
  v2 = palette_formula::_anonymous_namespace_::rgbToLab(&v48, (unsigned __int8 *)&v54);
  v3 = *(_OWORD *)v2;
  v4 = *((_QWORD *)v2 + 2);
  v5 = *v2 >= 49.0;
  v46 = *(_OWORD *)v2;
  v47 = v4;
  if ( v5 )
  {
    if ( *(double *)&v3 > 50.0 )
    {
      *(double *)&v46 = DOUBLE_50_0;
    }
  }
  else
  {
    *(double *)&v46 = DOUBLE_49_0;
  }
  v6 = palette_formula::_anonymous_namespace_::labToRgb(v45, (double *)&v46);
  v7 = *((_QWORD *)&v46 + 1);
  v8 = v47;
  v9 = v6;
  v49 = *((_QWORD *)&v46 + 1);
  v10 = *(_WORD *)v6;
  v55 = v6[2];
  v52 = v55;
  v48 = 0.0;
  v50 = v47;
  v53 = v10;
  v54 = v10;
  v11 = palette_formula::_anonymous_namespace_::labToRgb(&v43, &v48);
  v48 = DOUBLE_100_0;
  v49 = v7;
  v12 = *(_WORD *)v11;
  v13 = v11[2];
  v50 = v8;
  v14 = palette_formula::_anonymous_namespace_::labToRgb(&v43, &v48);
  v15 = *(_WORD *)v14;
  v16 = v14[2];
  v44 = v9[2];
  v41 = v15;
  v42 = v16;
  v43 = v10;
  v17 = palette_formula::_anonymous_namespace_::interpolateRGB(
          v45,
          (unsigned __int8 *)&v43,
          (unsigned __int8 *)&v41,
          0.82);
  v18 = *(_WORD *)v17;
  LOBYTE(v17) = v17[2];
  v43 = v18;
  v44 = (unsigned __int8)v17;
  v19 = palette_formula::_anonymous_namespace_::saturateMatch((unsigned __int8 *)&v54, (__int64)&v43);
  v42 = v52;
  v20 = v19;
  v43 = v15;
  v44 = v16;
  v41 = v10;
  v21 = palette_formula::_anonymous_namespace_::interpolateRGB(
          v45,
          (unsigned __int8 *)&v41,
          (unsigned __int8 *)&v43,
          0.58);
  v22 = *(_WORD *)v21;
  LOBYTE(v21) = v21[2];
  v43 = v22;
  v44 = (unsigned __int8)v21;
  v23 = palette_formula::_anonymous_namespace_::saturateMatch((unsigned __int8 *)&v54, (__int64)&v43);
  v43 = v15;
  v24 = v10;
  v41 = v10;
  v25 = v23;
  v44 = v16;
  v42 = v52;
  v26 = palette_formula::_anonymous_namespace_::interpolateRGB(
          v45,
          (unsigned __int8 *)&v41,
          (unsigned __int8 *)&v43,
          0.16);
  v27 = *(_WORD *)v26;
  v44 = v26[2];
  v43 = v27;
  v28 = palette_formula::_anonymous_namespace_::saturateMatch((unsigned __int8 *)&v54, (__int64)&v43);
  v43 = v24;
  v44 = v52;
  v29 = v28;
  v41 = v12;
  v42 = v13;
  v30 = palette_formula::_anonymous_namespace_::interpolateRGB(
          v45,
          (unsigned __int8 *)&v41,
          (unsigned __int8 *)&v43,
          0.78);
  v31 = *(_WORD *)v30;
  LOBYTE(v30) = v30[2];
  v43 = v31;
  v44 = (unsigned __int8)v30;
  v32 = palette_formula::_anonymous_namespace_::saturateMatch((unsigned __int8 *)&v54, (__int64)&v43);
  v43 = v24;
  v33 = v32;
  v44 = v52;
  v41 = v12;
  v42 = v13;
  v34 = palette_formula::_anonymous_namespace_::interpolateRGB(
          v45,
          (unsigned __int8 *)&v41,
          (unsigned __int8 *)&v43,
          0.5);
  v35 = *(_WORD *)v34;
  LOBYTE(v34) = v34[2];
  v43 = v35;
  v44 = (unsigned __int8)v34;
  LODWORD(v9) = palette_formula::_anonymous_namespace_::saturateMatch((unsigned __int8 *)&v54, (__int64)&v43);
  v41 = v12;
  v43 = v53;
  v44 = v52;
  v42 = v13;
  v36 = palette_formula::_anonymous_namespace_::interpolateRGB(
          v45,
          (unsigned __int8 *)&v41,
          (unsigned __int8 *)&v43,
          0.18);
  v37 = *(_WORD *)v36;
  LOBYTE(v36) = v36[2];
  v43 = v37;
  v44 = (unsigned __int8)v36;
  v38 = palette_formula::_anonymous_namespace_::saturateMatch((unsigned __int8 *)&v54, (__int64)&v43);
  v39 = (v52 << 16) | (HIBYTE(v54) << 8);
  a1[6] = v38;
  result = a1;
  *a1 = v20;
  a1[3] = (unsigned __int8)v53 | v39;
  a1[1] = v25;
  a1[2] = v29;
  a1[4] = v33;
  a1[5] = (_DWORD)v9;
  return result;
}
