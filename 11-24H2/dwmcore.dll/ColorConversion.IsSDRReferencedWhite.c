/*
 * XREFs of ?IsSDRReferencedWhite@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?SetStateOnDevice@CCommonRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ?IsHDRColorSpace@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 */

char __fastcall ColorConversion::IsSDRReferencedWhite(enum DXGI_COLOR_SPACE_TYPE a1)
{
  bool IsHDRColorSpace; // al
  char v3; // dl

  IsHDRColorSpace = ColorConversion::IsHDRColorSpace(a1);
  v3 = 0;
  if ( !IsHDRColorSpace
    || a1 == (DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709)
    || (unsigned int)(a1 - 20) <= 1 )
  {
    return 1;
  }
  return v3;
}
