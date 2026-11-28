/*
 * XREFs of ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAM00@Z @ 0x180267660
 * Callers:
 *     ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z @ 0x1802675C8 (-HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z.c)
 * Callees:
 *     ?RGBFromHue@AccentColorUtils@@YAMMMM@Z @ 0x180267970 (-RGBFromHue@AccentColorUtils@@YAMMMM@Z.c)
 */

void __fastcall AccentColorUtils::HSLtoRGB(AccentColorUtils *this, float a2, float a3, float a4, float *a5, float *a6)
{
  float *v6; // r9
  float v7; // xmm0_4
  float v8; // xmm8_4
  float v9; // xmm9_4
  float v10; // xmm0_4
  float v11; // xmm7_4
  float v12; // xmm0_4
  float *v13; // r9
  AccentColorUtils *v14; // rcx
  AccentColorUtils *v15; // rcx

  v8 = a3;
  v9 = v7;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(a2 - 0.0) & _xmm) >= 0.00000023841858 )
  {
    if ( a3 > 0.5 )
      v11 = (float)(a2 + a3) - (float)(a2 * a3);
    else
      v11 = (float)(a2 + 1.0) * a3;
    v12 = AccentColorUtils::RGBFromHue(this, v11, v7 + 0.33333334, a4);
    *v13 = v12;
    v8 = AccentColorUtils::RGBFromHue(v14, v11, v9, a4);
    v10 = AccentColorUtils::RGBFromHue(v15, v11, v9 - 0.33333334, a4);
  }
  else
  {
    *v6 = a3;
    v10 = a3;
  }
  *a6 = v10;
  *a5 = v8;
}
