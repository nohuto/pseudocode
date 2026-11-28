/*
 * XREFs of ?Saturate@StartMenuColor@@YAKKM@Z @ 0x1805973B4
 * Callers:
 *     ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z @ 0x180597144 (-GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z.c)
 * Callees:
 *     ?GetBrightness@StartMenuColor@@YAMK@Z @ 0x180596FA4 (-GetBrightness@StartMenuColor@@YAMK@Z.c)
 */

__int64 __fastcall StartMenuColor::Saturate(StartMenuColor *this, float a2, float a3)
{
  unsigned int v3; // ebx
  int v4; // edx
  float v5; // xmm4_4
  float v6; // xmm3_4
  float v7; // xmm0_4

  v3 = (unsigned int)this;
  v4 = (unsigned __int8)(int)fminf(StartMenuColor::GetBrightness(this) * 255.0, 255.0);
  v5 = fmaxf((float)((float)((unsigned __int8)v3 - v4) * a2) + (float)v4, 0.0);
  if ( v5 >= 255.0 )
    v5 = FLOAT_255_0;
  v6 = fmaxf((float)((float)(BYTE1(v3) - v4) * a2) + (float)v4, 0.0);
  if ( v6 >= 255.0 )
    v6 = FLOAT_255_0;
  v7 = fmaxf((float)((float)(BYTE2(v3) - v4) * a2) + (float)v4, 0.0);
  if ( v7 >= 255.0 )
    v7 = FLOAT_255_0;
  return ((unsigned __int8)(int)v7 << 16) | (((unsigned __int8)(int)v6 | (HIBYTE(v3) << 16)) << 8) | (unsigned __int8)(int)v5;
}
