/*
 * XREFs of ?GetLuminance@StartMenuColor@@YAMK@Z @ 0x180597074
 * Callers:
 *     ?GetBrighterContrastLuminance@StartMenuColor@@YAMKM@Z @ 0x180596F48 (-GetBrighterContrastLuminance@StartMenuColor@@YAMKM@Z.c)
 *     ?GetDarkerContrastLuminance@StartMenuColor@@YAMKM@Z @ 0x18059701C (-GetDarkerContrastLuminance@StartMenuColor@@YAMKM@Z.c)
 *     ?LimitLuminance@StartMenuColor@@YAKKM@Z @ 0x180597260 (-LimitLuminance@StartMenuColor@@YAKKM@Z.c)
 * Callees:
 *     StartMenuColor::GetLuminanceComponent @ 0x180597108 (StartMenuColor--GetLuminanceComponent.c)
 */

float __fastcall StartMenuColor::GetLuminance(StartMenuColor *this)
{
  double v1; // xmm0_8
  float v2; // xmm7_4

  v1 = ((double (*)(void))StartMenuColor::GetLuminanceComponent)();
  v2 = (float)(*(float *)&v1 * 0.71520001) + (float)(StartMenuColor::GetLuminanceComponent() * 0.21259999);
  return v2 + (float)(StartMenuColor::GetLuminanceComponent() * 0.0722);
}
