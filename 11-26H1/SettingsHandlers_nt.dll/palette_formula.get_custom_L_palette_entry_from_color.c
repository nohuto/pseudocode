/*
 * XREFs of ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ
 * Callees:
 *     palette_formula::_anonymous_namespace_::clamp_L
 *     palette_formula::_anonymous_namespace_::interpolateRGB
 *     palette_formula::_anonymous_namespace_::labToRgb
 *     palette_formula::_anonymous_namespace_::ramp
 *     palette_formula::_anonymous_namespace_::rgbToLab
 *     palette_formula::_anonymous_namespace_::saturateMatch
 */

__int64 __fastcall palette_formula::get_custom_L_palette_entry_from_color(palette_formula *this, __int64 a2, double a3)
{
  double v3; // xmm1_8
  __int64 result; // rax
  int v5; // ebx
  double *v6; // rax
  __int64 v7; // xmm0_8
  _BYTE *v8; // rax
  __int16 v9; // cx
  double v10; // xmm0_8
  unsigned __int8 *v11; // r8
  unsigned __int8 *v12; // rdx
  _BYTE *v13; // rax
  __int16 v14; // cx
  _BYTE *v15; // rax
  __int16 v16; // cx
  _BYTE *v17; // rax
  __int16 v18; // cx
  _BYTE *v19; // rax
  __int16 v20; // [rsp+20h] [rbp-60h] BYREF
  char v21; // [rsp+22h] [rbp-5Eh]
  double v22[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h]
  double v24[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h]
  double v26; // [rsp+A8h] [rbp+28h] BYREF
  __int16 v27; // [rsp+B0h] [rbp+30h] BYREF
  char v28; // [rsp+B2h] [rbp+32h]
  char v29; // [rsp+B8h] [rbp+38h] BYREF

  v26 = DOUBLE_49_721;
  result = palette_formula::_anonymous_namespace_::clamp_L((int)this, a2, &v26);
  v5 = result;
  if ( v3 != v26 )
  {
    LOWORD(v26) = result;
    BYTE2(v26) = BYTE2(result);
    v6 = palette_formula::_anonymous_namespace_::rgbToLab(v24, (unsigned __int8 *)&v26);
    v7 = *((_QWORD *)v6 + 2);
    *(_QWORD *)&v22[1] = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)v6, *(__m128d *)v6);
    v25 = v7;
    if ( v3 < 50.0 )
    {
      v27 = v5;
      v22[0] = 0.0;
      v23 = v25;
      v28 = BYTE2(v5);
      v8 = palette_formula::_anonymous_namespace_::labToRgb(&v29, v22);
      v9 = *(_WORD *)v8;
      v21 = v8[2];
      v20 = v9;
      v10 = palette_formula::_anonymous_namespace_::ramp(v3);
      v11 = (unsigned __int8 *)&v27;
      v12 = (unsigned __int8 *)&v20;
LABEL_4:
      v13 = palette_formula::_anonymous_namespace_::interpolateRGB(&v29, v12, v11, v10);
      v14 = *(_WORD *)v13;
      LOBYTE(v13) = v13[2];
      v27 = v14;
      v28 = (char)v13;
      return palette_formula::_anonymous_namespace_::saturateMatch((unsigned __int8 *)&v26, (__int64)&v27);
    }
    v22[0] = DOUBLE_100_0;
    v23 = v25;
    if ( v3 <= 100.0 )
    {
      v15 = palette_formula::_anonymous_namespace_::labToRgb(&v27, v22);
      v16 = *(_WORD *)v15;
      v21 = v15[2];
      v20 = v16;
      v27 = v5;
      v28 = BYTE2(v5);
      v10 = palette_formula::_anonymous_namespace_::ramp(v3);
      v11 = (unsigned __int8 *)&v20;
      v12 = (unsigned __int8 *)&v27;
      goto LABEL_4;
    }
    v27 = -1;
    v28 = -1;
    v17 = palette_formula::_anonymous_namespace_::labToRgb(&v26, v22);
    v18 = *(_WORD *)v17;
    LOBYTE(v17) = v17[2];
    v20 = v18;
    v21 = (char)v17;
    v19 = palette_formula::_anonymous_namespace_::interpolateRGB(
            &v29,
            (unsigned __int8 *)&v20,
            (unsigned __int8 *)&v27,
            (v3 - 100.0) / 25.0);
    return (unsigned __int8)*(_WORD *)v19 | ((unsigned __int8)HIBYTE(*(_WORD *)v19) << 8) | ((unsigned __int8)v19[2] << 16);
  }
  return result;
}
