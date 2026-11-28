/*
 * XREFs of ?LimitLuminance@StartMenuColor@@YAKKM@Z @ 0x1805AA350
 * Callers:
 *     ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z @ 0x1805AA234 (-GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z.c)
 * Callees:
 *     ?GetLuminance@StartMenuColor@@YAMK@Z @ 0x1805AA164 (-GetLuminance@StartMenuColor@@YAMK@Z.c)
 */

COLORREF __fastcall StartMenuColor::LimitLuminance(StartMenuColor *this, float a2, float a3)
{
  unsigned int v3; // ebx
  __int128 v5; // xmm6
  float Luminance; // xmm1_4
  float v7; // xmm7_4
  __int128 v8; // xmm8
  COLORREF v9; // eax
  WORD pwLuminance; // [rsp+88h] [rbp+18h] BYREF
  WORD pwSaturation; // [rsp+90h] [rbp+20h] BYREF
  WORD pwHue; // [rsp+98h] [rbp+28h] BYREF

  v3 = (unsigned int)this;
  pwHue = 0;
  pwLuminance = 0;
  pwSaturation = 0;
  ColorRGBToHLS((COLORREF)this, &pwHue, &pwLuminance, &pwSaturation);
  if ( a2 <= StartMenuColor::GetLuminance((StartMenuColor *)v3) )
  {
    v7 = 0.0;
    v5 = COERCE_UNSIGNED_INT((float)pwLuminance);
    Luminance = 0.0;
  }
  else
  {
    v5 = LODWORD(FLOAT_240_0);
    Luminance = FLOAT_1_0;
    v7 = (float)pwLuminance;
  }
  do
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(Luminance - a2) & _xmm) <= 0.000099999997 )
      break;
    v8 = v5;
    *(float *)&v8 = (float)(*(float *)&v5 + v7) * 0.5;
    v9 = ColorHLSToRGB(pwHue, (int)*(float *)&v8, pwSaturation);
    Luminance = StartMenuColor::GetLuminance((StartMenuColor *)v9);
    if ( Luminance <= a2 )
      v7 = (float)(*(float *)&v5 + v7) * 0.5;
    else
      v5 = v8;
  }
  while ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v7 - *(float *)&v5) & _xmm) >= 0.024 );
  return ColorHLSToRGB(pwHue, (int)(float)((float)(*(float *)&v5 + v7) * 0.5), pwSaturation);
}
