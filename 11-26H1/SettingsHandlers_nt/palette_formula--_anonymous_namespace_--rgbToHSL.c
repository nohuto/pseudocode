/*
 * XREFs of palette_formula::_anonymous_namespace_::rgbToHSL @ 0x1801A7E10
 * Callers:
 *     palette_formula::_anonymous_namespace_::saturateMatch @ 0x1801A8128 (palette_formula--_anonymous_namespace_--saturateMatch.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     palette_formula::_anonymous_namespace_::getMinOrMax @ 0x1801A7530 (palette_formula--_anonymous_namespace_--getMinOrMax.c)
 */

double *__fastcall palette_formula::_anonymous_namespace_::rgbToHSL(__int64 a1, unsigned __int8 *a2)
{
  double v2; // xmm4_8
  double v3; // xmm6_8
  double v4; // xmm1_8
  double *v5; // r10
  double MinOrMax; // xmm2_8
  double v7; // xmm4_8
  double v8; // xmm5_8
  double v9; // xmm0_8
  double v10; // xmm8_8
  double v11; // xmm1_8
  double v12; // xmm2_8
  double v13; // xmm3_8
  double v14; // xmm4_8
  double v15; // xmm1_8
  double *result; // rax
  double v17[3]; // [rsp+20h] [rbp-48h] BYREF

  v2 = (double)*a2;
  v3 = (double)a2[2] / 255.0;
  v4 = (double)a2[1] / 255.0;
  v17[2] = v3;
  v17[0] = v2 / 255.0;
  v17[1] = v4;
  palette_formula::_anonymous_namespace_::getMinOrMax(v17, 1u);
  MinOrMax = palette_formula::_anonymous_namespace_::getMinOrMax(v17, 0);
  v9 = MinOrMax + v8;
  v10 = (MinOrMax + v8) * 0.5;
  if ( v8 == MinOrMax )
  {
    v11 = 0.0;
    v12 = 0.0;
  }
  else
  {
    v13 = v8 - MinOrMax;
    if ( v10 > 0.5 )
      v9 = 2.0 - v8 - MinOrMax;
    v12 = v13 / v9;
    if ( v8 == v7 )
    {
      if ( v3 <= v4 )
        v14 = 0.0;
      else
        v14 = DOUBLE_6_0;
      v11 = ((v4 - v3) / v13 + v14) / 6.0;
    }
    else
    {
      if ( v8 == v4 )
        v15 = (v3 - v7) / v13 + 2.0;
      else
        v15 = (v7 - v4) / v13 + 4.0;
      v11 = v15 / 6.0;
    }
  }
  *v5 = v11;
  result = v5;
  v5[1] = v12;
  v5[2] = v10;
  return result;
}
