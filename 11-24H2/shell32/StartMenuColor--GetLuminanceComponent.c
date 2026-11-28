/*
 * XREFs of StartMenuColor::GetLuminanceComponent @ 0x180597108
 * Callers:
 *     ?GetLuminance@StartMenuColor@@YAMK@Z @ 0x180597074 (-GetLuminance@StartMenuColor@@YAMK@Z.c)
 * Callees:
 *     <none>
 */

float __fastcall StartMenuColor::GetLuminanceComponent(float a1)
{
  if ( a1 > 0.039280001 )
    return powf((float)(a1 + 0.055) / 1.0549999, 2.4000001);
  else
    return a1 / 12.92;
}
