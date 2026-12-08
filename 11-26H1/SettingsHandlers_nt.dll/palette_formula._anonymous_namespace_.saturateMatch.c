/*
 * XREFs of palette_formula::_anonymous_namespace_::saturateMatch
 * Callers:
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z
 * Callees:
 *     __security_check_cookie
 *     palette_formula::_anonymous_namespace_::hslToRGB
 *     palette_formula::_anonymous_namespace_::rgbToHSL
 */

__int64 __fastcall palette_formula::_anonymous_namespace_::saturateMatch(unsigned __int8 *a1, __int64 a2)
{
  double *v2; // rax
  __m128d v3; // xmm6
  unsigned __int8 *v4; // r11
  double *v5; // rax
  double v6; // xmm6_8
  __int64 v7; // xmm0_8
  _BYTE *v8; // rax
  _BYTE v10[4]; // [rsp+24h] [rbp-54h] BYREF
  _BYTE v11[24]; // [rsp+28h] [rbp-50h] BYREF
  __m128d v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h]

  v2 = palette_formula::_anonymous_namespace_::rgbToHSL((__int64)&v12, a1);
  v3 = *(__m128d *)v2;
  v13 = *((_QWORD *)v2 + 2);
  v5 = palette_formula::_anonymous_namespace_::rgbToHSL((__int64)v11, v4);
  v6 = _mm_unpackhi_pd(v3, v3).m128d_f64[0];
  v7 = *((_QWORD *)v5 + 2);
  v12 = *(__m128d *)v5;
  v13 = v7;
  if ( v6 > _mm_unpackhi_pd(v12, v12).m128d_f64[0] )
  {
    v12.m128d_f64[1] = v6;
  }
  v8 = palette_formula::_anonymous_namespace_::hslToRGB(v10, v12.m128d_f64);
  return (unsigned __int8)*(_WORD *)v8 | ((unsigned __int8)HIBYTE(*(_WORD *)v8) << 8) | ((unsigned __int8)v8[2] << 16);
}
