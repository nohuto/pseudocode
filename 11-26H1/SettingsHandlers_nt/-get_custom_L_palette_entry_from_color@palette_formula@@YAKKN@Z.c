/*
 * XREFs of ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z @ 0x1801A756C
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801A4748 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ @ 0x1801A4B74 (-GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ.c)
 * Callees:
 *     palette_formula::_anonymous_namespace_::clamp_L @ 0x1801A7454 (palette_formula--_anonymous_namespace_--clamp_L.c)
 *     palette_formula::_anonymous_namespace_::interpolateRGB @ 0x1801A7C8C (palette_formula--_anonymous_namespace_--interpolateRGB.c)
 *     palette_formula::_anonymous_namespace_::labToRgb @ 0x1801A7D34 (palette_formula--_anonymous_namespace_--labToRgb.c)
 *     palette_formula::_anonymous_namespace_::ramp @ 0x1801A7DE8 (palette_formula--_anonymous_namespace_--ramp.c)
 *     palette_formula::_anonymous_namespace_::rgbToLab @ 0x1801A7F88 (palette_formula--_anonymous_namespace_--rgbToLab.c)
 *     palette_formula::_anonymous_namespace_::saturateMatch @ 0x1801A8128 (palette_formula--_anonymous_namespace_--saturateMatch.c)
 */

__int64 __fastcall palette_formula::get_custom_L_palette_entry_from_color(palette_formula *this, __int64 a2, double a3)
{
  double v3; // xmm1_8
  __int64 result; // rax
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // xmm0_8
  unsigned __int16 *v8; // rax
  __int64 v9; // rcx
  __int16 *v10; // r8
  __int16 *v11; // rdx
  __int64 v12; // rax
  __int16 v13; // cx
  unsigned __int16 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int16 v17; // cx
  __int64 v18; // rax
  __int16 v19; // [rsp+20h] [rbp-60h] BYREF
  char v20; // [rsp+22h] [rbp-5Eh]
  _QWORD v21[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h]
  _BYTE v23[16]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v24; // [rsp+58h] [rbp-28h]
  double v25; // [rsp+A8h] [rbp+28h] BYREF
  __int16 v26; // [rsp+B0h] [rbp+30h] BYREF
  char v27; // [rsp+B2h] [rbp+32h]
  char v28; // [rsp+B8h] [rbp+38h] BYREF

  v25 = DOUBLE_49_721;
  result = palette_formula::_anonymous_namespace_::clamp_L((int)this, a2, &v25);
  v5 = result;
  if ( v3 != v25 )
  {
    LOWORD(v25) = result;
    BYTE2(v25) = BYTE2(result);
    v6 = palette_formula::_anonymous_namespace_::rgbToLab(v23, &v25);
    v7 = *(_QWORD *)(v6 + 16);
    v21[1] = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)v6, *(__m128d *)v6);
    v24 = v7;
    if ( v3 < 50.0 )
    {
      v26 = v5;
      v21[0] = 0LL;
      v22 = v24;
      v27 = BYTE2(v5);
      v8 = (unsigned __int16 *)palette_formula::_anonymous_namespace_::labToRgb(&v28, v21);
      v9 = *v8;
      v20 = *((_BYTE *)v8 + 2);
      v19 = v9;
      palette_formula::_anonymous_namespace_::ramp(v9);
      v10 = &v26;
      v11 = &v19;
LABEL_4:
      v12 = palette_formula::_anonymous_namespace_::interpolateRGB(&v28, v11, v10);
      v13 = *(_WORD *)v12;
      LOBYTE(v12) = *(_BYTE *)(v12 + 2);
      v26 = v13;
      v27 = v12;
      return palette_formula::_anonymous_namespace_::saturateMatch(&v25, &v26);
    }
    *(double *)v21 = DOUBLE_100_0;
    v22 = v24;
    if ( v3 <= 100.0 )
    {
      v14 = (unsigned __int16 *)palette_formula::_anonymous_namespace_::labToRgb(&v26, v21);
      v15 = *v14;
      v20 = *((_BYTE *)v14 + 2);
      v19 = v15;
      v26 = v5;
      v27 = BYTE2(v5);
      palette_formula::_anonymous_namespace_::ramp(v15);
      v10 = &v19;
      v11 = &v26;
      goto LABEL_4;
    }
    v26 = -1;
    v27 = -1;
    v16 = palette_formula::_anonymous_namespace_::labToRgb(&v25, v21);
    v17 = *(_WORD *)v16;
    LOBYTE(v16) = *(_BYTE *)(v16 + 2);
    v19 = v17;
    v20 = v16;
    v18 = palette_formula::_anonymous_namespace_::interpolateRGB(&v28, &v19, &v26);
    return (unsigned __int8)*(_WORD *)v18 | ((unsigned __int8)HIBYTE(*(_WORD *)v18) << 8) | (*(unsigned __int8 *)(v18 + 2) << 16);
  }
  return result;
}
