/*
 * XREFs of ?LimitBrightness@StartMenuColor@@YAKKMMM@Z
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z
 * Callees:
 *     ?ChangeBrightness@StartMenuColor@@YAKKMM@Z
 *     ?GetBrightness@StartMenuColor@@YAMK@Z
 */

__int64 __fastcall StartMenuColor::LimitBrightness(StartMenuColor *this, float a2, float a3, float Brightness)
{
  unsigned int v4; // ebx

  v4 = (unsigned int)this;
  if ( Brightness <= 0.0 )
  {
    Brightness = StartMenuColor::GetBrightness(this);
  }
  if ( a2 > Brightness )
  {
    return StartMenuColor::ChangeBrightness((StartMenuColor *)v4, a2, Brightness, Brightness);
  }
  if ( Brightness > a3 )
  {
    a2 = a3;
    return StartMenuColor::ChangeBrightness((StartMenuColor *)v4, a2, Brightness, Brightness);
  }
  return v4;
}
