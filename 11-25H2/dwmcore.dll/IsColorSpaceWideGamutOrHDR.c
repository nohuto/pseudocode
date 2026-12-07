/*
 * XREFs of ?IsColorSpaceWideGamutOrHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsHDRTarget@CDrawingContext@@QEBA_NXZ
 *     ?VPBltToDecodeBitmap@CDxHandleYUVBitmapRealization@@IEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall IsColorSpaceWideGamutOrHDR(enum DXGI_COLOR_SPACE_TYPE a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx

  switch ( a1 )
  {
    case DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709:
      return 1;
    case DXGI_COLOR_SPACE_RGB_FULL_G2084_NONE_P2020:
      return 1;
    case DXGI_COLOR_SPACE_YCBCR_STUDIO_G2084_LEFT_P2020:
      return 1;
    case DXGI_COLOR_SPACE_RGB_STUDIO_G2084_NONE_P2020:
      return 1;
    case DXGI_COLOR_SPACE_YCBCR_STUDIO_G2084_TOPLEFT_P2020:
      return 1;
    case DXGI_COLOR_SPACE_YCBCR_STUDIO_GHLG_TOPLEFT_P2020:
      return 1;
    case DXGI_COLOR_SPACE_YCBCR_FULL_GHLG_TOPLEFT_P2020:
      return 1;
  }
  if ( (unsigned int)(a1 - 25) < 2 )
  {
    return 1;
  }
  v1 = a1 - 3;
  if ( !v1 )
  {
    return 1;
  }
  v2 = v1 - 7;
  if ( !v2 )
  {
    return 1;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return 1;
  }
  v4 = v3 - 4;
  if ( !v4 )
  {
    return 1;
  }
  v5 = v4 - 2;
  if ( !v5 )
  {
    return 1;
  }
  v6 = v5 - 4;
  if ( !v6 )
  {
    return 1;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    return 1;
  }
  v8 = v7 - 1;
  return !v8 || v8 == 3;
}
