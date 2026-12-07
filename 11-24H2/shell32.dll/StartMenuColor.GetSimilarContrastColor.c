/*
 * XREFs of ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 * Callees:
 *     ?GetBrighterContrastLuminance@StartMenuColor@@YAMKM@Z
 *     ?GetDarkerContrastLuminance@StartMenuColor@@YAMKM@Z
 *     ?LimitBrightness@StartMenuColor@@YAKKMMM@Z
 *     ?LimitLuminance@StartMenuColor@@YAKKM@Z
 *     ?Saturate@StartMenuColor@@YAKKM@Z
 */

COLORREF __fastcall StartMenuColor::GetSimilarContrastColor(
        StartMenuColor *this,
        __int64 a2,
        float a3,
        float a4,
        float a5)
{
  float v6; // xmm2_4
  unsigned int v7; // eax
  unsigned int v8; // ebx
  StartMenuColor *v9; // rcx
  float BrighterContrastLuminance; // xmm6_4
  StartMenuColor *v11; // rcx
  float DarkerContrastLuminance; // xmm0_4

  v6 = a3 + 0.050000001;
  v7 = StartMenuColor::LimitBrightness(this, a3 - 0.050000001, v6, 0.0);
  v8 = StartMenuColor::Saturate((StartMenuColor *)v7, a4, v6);
  BrighterContrastLuminance = StartMenuColor::GetBrighterContrastLuminance(v9, a5, v6);
  DarkerContrastLuminance = StartMenuColor::GetDarkerContrastLuminance(v11, a5, v6);
  if ( a3 <= 0.5 )
  {
    if ( DarkerContrastLuminance >= 0.0 )
    {
LABEL_6:
      BrighterContrastLuminance = DarkerContrastLuminance;
      return StartMenuColor::LimitLuminance((StartMenuColor *)v8, BrighterContrastLuminance, v6);
    }
    if ( BrighterContrastLuminance >= 0.0 )
    {
      return StartMenuColor::LimitLuminance((StartMenuColor *)v8, BrighterContrastLuminance, v6);
    }
LABEL_8:
    BrighterContrastLuminance = FLOAT_0_5;
    return StartMenuColor::LimitLuminance((StartMenuColor *)v8, BrighterContrastLuminance, v6);
  }
  if ( BrighterContrastLuminance < 0.0 )
  {
    if ( DarkerContrastLuminance >= 0.0 )
    {
      goto LABEL_6;
    }
    goto LABEL_8;
  }
  return StartMenuColor::LimitLuminance((StartMenuColor *)v8, BrighterContrastLuminance, v6);
}
