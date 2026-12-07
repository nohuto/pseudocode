/*
 * XREFs of ?GetLuminance@StartMenuColor@@YAMK@Z
 * Callers:
 *     ?GetBrighterContrastLuminance@StartMenuColor@@YAMKM@Z
 *     ?GetDarkerContrastLuminance@StartMenuColor@@YAMKM@Z
 *     ?LimitLuminance@StartMenuColor@@YAKKM@Z
 * Callees:
 *     StartMenuColor::GetLuminanceComponent
 */

float __fastcall StartMenuColor::GetLuminance(StartMenuColor *this)
{
  int v1; // ebx
  float LuminanceComponent; // xmm0_4
  float v3; // xmm7_4

  v1 = (int)this;
  LuminanceComponent = StartMenuColor::GetLuminanceComponent((float)((unsigned __int16)this >> 8) / 255.0);
  v3 = (float)(LuminanceComponent * 0.71520001)
     + (float)(StartMenuColor::GetLuminanceComponent((float)(unsigned __int8)v1 / 255.0) * 0.21259999);
  return v3 + (float)(StartMenuColor::GetLuminanceComponent((float)BYTE2(v1) / 255.0) * 0.0722);
}
