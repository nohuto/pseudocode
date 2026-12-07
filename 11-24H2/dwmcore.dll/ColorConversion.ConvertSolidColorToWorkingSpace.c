/*
 * XREFs of ?ConvertSolidColorToWorkingSpace@ColorConversion@@SA?AU_D3DCOLORVALUE@@AEBU2@W4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ?sRGBToscRGB@@YAMM@Z
 */

struct _D3DCOLORVALUE *__fastcall ColorConversion::ConvertSolidColorToWorkingSpace(
        struct _D3DCOLORVALUE *__return_ptr retstr,
        const struct _D3DCOLORVALUE *a2,
        enum DXGI_COLOR_SPACE_TYPE a3)
{
  float v4; // xmm6_4
  float v5; // xmm7_4
  float v6; // xmm0_4
  float v7; // xmm8_4
  float v8; // xmm9_4
  float v9; // xmm11_4
  float v10; // xmm8_4
  float v11; // xmm0_4

  if ( a3 == DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
  {
    v4 = 0.0;
    if ( a2->a >= 0.0 )
    {
      v5 = fminf(1.0, a2->a);
    }
    else
    {
      v5 = 0.0;
    }
    v6 = 0.0;
    v7 = 0.0;
    v8 = 0.0;
    if ( v5 > 0.0 )
    {
      v6 = a2->r / v5;
      v7 = a2->g / v5;
      v8 = a2->b / v5;
    }
    v9 = sRGBToscRGB(v6);
    v10 = sRGBToscRGB(v7);
    v11 = sRGBToscRGB(v8);
    if ( v5 > 0.0 && v5 < 1.0 )
    {
      v5 = v5
         + (float)((float)((float)((float)((float)((float)((float)(v10 * 0.5) + (float)(v9 * 0.25)) + (float)(v11 * 0.25))
                                         - 0.5)
                                 * -1.7784629)
                         - (float)((float)(v5 - 0.5) * 0.11442023))
                 * (float)((float)(1.0 - v5) * v5));
    }
    if ( v5 >= 0.0 )
    {
      v4 = fminf(1.0, v5);
    }
    retstr->r = v9 * v4;
    retstr->g = v10 * v4;
    retstr->b = v11 * v4;
    retstr->a = v4;
  }
  else
  {
    *(struct _D3DCOLORVALUE *)&retstr->r = *(const struct _D3DCOLORVALUE *)&a2->r;
  }
  return retstr;
}
