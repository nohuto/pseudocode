/*
 * XREFs of ?GetBrighterContrastLuminance@StartMenuColor@@YAMKM@Z @ 0x180596F48
 * Callers:
 *     ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z @ 0x180597144 (-GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z.c)
 * Callees:
 *     ?GetLuminance@StartMenuColor@@YAMK@Z @ 0x180597074 (-GetLuminance@StartMenuColor@@YAMK@Z.c)
 */

float __fastcall StartMenuColor::GetBrighterContrastLuminance(StartMenuColor *this, unsigned int a2, float a3)
{
  float v3; // xmm1_4
  float Luminance; // xmm0_4

  Luminance = StartMenuColor::GetLuminance((StartMenuColor *)0xFFFFFF, a2);
  if ( (float)((float)(1.05 / v3) - 0.050000001) <= Luminance )
    return FLOAT_N1_0;
  else
    return (float)((float)(Luminance + 0.050000001) * v3) - 0.050000001;
}
