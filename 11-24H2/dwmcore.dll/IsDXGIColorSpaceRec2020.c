/*
 * XREFs of ?IsDXGIColorSpaceRec2020@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsHigherProprity@COverlayContext@@CA_NAEBVOverlayPlaneInfo@1@0@Z
 *     ?VPBltToDecodeBitmap@CDxHandleYUVBitmapRealization@@IEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall IsDXGIColorSpaceRec2020(enum DXGI_COLOR_SPACE_TYPE a1)
{
  unsigned __int8 v1; // bl
  int v2; // edi

  v1 = 0;
  v2 = a1 - 3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl) )
  {
    switch ( v2 )
    {
      case 0:
      case 7:
      case 8:
      case 9:
      case 10:
      case 11:
      case 12:
      case 13:
      case 14:
      case 15:
      case 16:
      case 18:
      case 20:
      case 21:
      case 22:
        goto LABEL_4;
      default:
        return v1;
    }
  }
  else
  {
    switch ( v2 )
    {
      case 0:
      case 7:
      case 8:
      case 9:
      case 10:
      case 11:
      case 12:
      case 13:
      case 14:
      case 18:
      case 20:
      case 21:
LABEL_4:
        v1 = 1;
        break;
      default:
        return v1;
    }
  }
  return v1;
}
