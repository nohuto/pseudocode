/*
 * XREFs of ?GetBrightness@StartMenuColor@@YAMK@Z @ 0x180596FA4
 * Callers:
 *     ?ChangeBrightness@StartMenuColor@@YAKKMM@Z @ 0x180596E04 (-ChangeBrightness@StartMenuColor@@YAKKMM@Z.c)
 *     ?LimitBrightness@StartMenuColor@@YAKKMMM@Z @ 0x180597200 (-LimitBrightness@StartMenuColor@@YAKKMMM@Z.c)
 *     ?Saturate@StartMenuColor@@YAKKM@Z @ 0x1805973B4 (-Saturate@StartMenuColor@@YAKKM@Z.c)
 * Callees:
 *     <none>
 */

float __fastcall StartMenuColor::GetBrightness(StartMenuColor *this)
{
  return o_sqrtf_0(
           (float)((float)((float)((float)((float)((unsigned __int16)this >> 8) / 255.0)
                                 * (float)((float)((unsigned __int16)this >> 8) / 255.0))
                         * 0.71520001)
                 + (float)((float)((float)((float)(unsigned __int8)this / 255.0)
                                 * (float)((float)(unsigned __int8)this / 255.0))
                         * 0.21259999))
         + (float)((float)((float)((float)BYTE2(this) / 255.0) * (float)((float)BYTE2(this) / 255.0)) * 0.0722));
}
