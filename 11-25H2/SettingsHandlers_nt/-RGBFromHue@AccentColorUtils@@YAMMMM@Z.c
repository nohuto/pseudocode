/*
 * XREFs of ?RGBFromHue@AccentColorUtils@@YAMMMM@Z @ 0x1802BCF04
 * Callers:
 *     ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAM00@Z @ 0x1802BCBFC (-HSLtoRGB@AccentColorUtils@@YAXMMMPEAM00@Z.c)
 * Callees:
 *     <none>
 */

float __fastcall AccentColorUtils::RGBFromHue(AccentColorUtils *this, float a2, float a3, float a4)
{
  float v4; // xmm0_4
  float v5; // xmm4_4
  float v6; // xmm1_4

  v5 = v4;
  if ( a3 < 0.0 )
    a3 = a3 + 1.0;
  if ( a3 > 1.0 )
    a3 = a3 + -1.0;
  if ( a3 < 0.16666667 )
  {
    v6 = (float)(a2 - v4) * a3;
    return (float)(v6 * 6.0) + v4;
  }
  if ( a3 < 0.5 )
    return a2;
  if ( a3 < 0.66666669 )
  {
    v6 = (float)(a2 - v4) * (float)(0.66666669 - a3);
    return (float)(v6 * 6.0) + v4;
  }
  return v5;
}
