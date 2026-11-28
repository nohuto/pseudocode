/*
 * XREFs of ?ChangeBrightness@StartMenuColor@@YAKKMM@Z @ 0x1805A9EF4
 * Callers:
 *     ?LimitBrightness@StartMenuColor@@YAKKMMM@Z @ 0x1805AA2F0 (-LimitBrightness@StartMenuColor@@YAKKMMM@Z.c)
 * Callees:
 *     ?GetBrightness@StartMenuColor@@YAMK@Z @ 0x1805AA094 (-GetBrightness@StartMenuColor@@YAMK@Z.c)
 */

__int64 __fastcall StartMenuColor::ChangeBrightness(StartMenuColor *this, unsigned int a2, float Brightness, float a4)
{
  float v4; // xmm1_4
  unsigned int v5; // ebx
  float v6; // xmm10_4
  float v7; // xmm8_4
  float v8; // xmm9_4
  int v9; // ecx

  v5 = (unsigned int)this;
  v6 = (float)(unsigned __int8)this / 255.0;
  v7 = (float)((unsigned __int16)this >> 8) / 255.0;
  v8 = (float)BYTE2(this) / 255.0;
  if ( v6 == 0.0 && v7 == 0.0 && v8 == 0.0 )
  {
    v9 = (unsigned __int8)(int)fminf(v4 * 255.0, 255.0);
    return v9 | ((v9 | (HIBYTE(v5) << 16)) << 8) | (v9 << 16);
  }
  else
  {
    if ( Brightness <= 0.0 )
      Brightness = StartMenuColor::GetBrightness(this, a2);
    return (unsigned __int8)(int)(float)(fminf((float)(v4 / Brightness) * v6, 1.0) * 255.0) | ((unsigned __int8)(int)(float)(fminf((float)(v4 / Brightness) * v8, 1.0) * 255.0) << 16) | (((HIBYTE(v5) << 16) | (unsigned __int8)(int)(float)(fminf((float)(v4 / Brightness) * v7, 1.0) * 255.0)) << 8);
  }
}
