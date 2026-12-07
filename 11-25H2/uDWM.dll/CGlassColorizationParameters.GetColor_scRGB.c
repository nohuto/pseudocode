/*
 * XREFs of ?GetColor_scRGB@CGlassColorizationParameters@@QEBAXPEAU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?Update@CGlassColorizationResources@@QEAAJPEBVCGlassColorizationParameters@@@Z
 * Callees:
 *     NormalizesRGBColor
 *     sRGBColorToscRGBColor
 */

void __fastcall CGlassColorizationParameters::GetColor_scRGB(
        CGlassColorizationParameters *this,
        struct _D3DCOLORVALUE *a2)
{
  __int64 v2; // r8
  float v3[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v3 = 0LL;
  NormalizesRGBColor((unsigned __int8 *)this, v3);
  sRGBColorToscRGBColor((__int64)v3, v2);
}
