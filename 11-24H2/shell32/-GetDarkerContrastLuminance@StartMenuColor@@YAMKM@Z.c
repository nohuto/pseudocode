/*
 * XREFs of ?GetDarkerContrastLuminance@StartMenuColor@@YAMKM@Z @ 0x18059701C
 * Callers:
 *     ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z @ 0x180597144 (-GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z.c)
 * Callees:
 *     ?GetLuminance@StartMenuColor@@YAMK@Z @ 0x180597074 (-GetLuminance@StartMenuColor@@YAMK@Z.c)
 */

float __fastcall StartMenuColor::GetDarkerContrastLuminance(StartMenuColor *this, unsigned int a2, float a3)
{
  float v3; // xmm1_4
  float Luminance; // xmm0_4

  Luminance = StartMenuColor::GetLuminance((StartMenuColor *)0xFFFFFF, a2);
  if ( Luminance <= (float)((float)(v3 * 0.050000001) - 0.050000001) )
    return FLOAT_N1_0;
  else
    return (float)((float)(Luminance + 0.050000001) / v3) - 0.050000001;
}
