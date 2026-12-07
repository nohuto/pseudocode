/*
 * XREFs of ?ChangeBrightness@StartMenuColor@@YAKKMM@Z
 * Callers:
 *     ?LimitBrightness@StartMenuColor@@YAKKMMM@Z
 * Callees:
 *     ?GetBrightness@StartMenuColor@@YAMK@Z
 */

__int64 __fastcall StartMenuColor::ChangeBrightness(StartMenuColor *this, float a2, float Brightness, float a4)
{
  unsigned int v4; // ebx
  float v5; // xmm10_4
  float v6; // xmm8_4
  float v7; // xmm9_4
  int v8; // ecx

  v4 = (unsigned int)this;
  v5 = (float)(unsigned __int8)this / 255.0;
  v6 = (float)((unsigned __int16)this >> 8) / 255.0;
  v7 = (float)BYTE2(this) / 255.0;
  if ( v5 == 0.0 && v6 == 0.0 && v7 == 0.0 )
  {
    v8 = (unsigned __int8)(int)fminf(a2 * 255.0, 255.0);
    return v8 | ((v8 | (HIBYTE(v4) << 16)) << 8) | (v8 << 16);
  }
  else
  {
    if ( Brightness <= 0.0 )
    {
      Brightness = StartMenuColor::GetBrightness(this);
    }
    return (unsigned __int8)(int)(float)(fminf((float)(a2 / Brightness) * v5, 1.0) * 255.0) | ((unsigned __int8)(int)(float)(fminf((float)(a2 / Brightness) * v7, 1.0) * 255.0) << 16) | (((HIBYTE(v4) << 16) | (unsigned __int8)(int)(float)(fminf((float)(a2 / Brightness) * v6, 1.0) * 255.0)) << 8);
  }
}
