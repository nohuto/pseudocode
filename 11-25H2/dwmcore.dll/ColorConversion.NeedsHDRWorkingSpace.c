/*
 * XREFs of ?NeedsHDRWorkingSpace@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?SetStateOnDevice@CCommonRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NXZ
 *     ?GetReferenceWhiteLevelForColorSpace@@YAMW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsHDRColorSpace@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 */

char __fastcall ColorConversion::NeedsHDRWorkingSpace(enum DXGI_COLOR_SPACE_TYPE a1)
{
  char v2; // bl

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl) )
  {
    return ColorConversion::IsHDRColorSpace(a1);
  }
  if ( ColorConversion::IsHDRColorSpace(a1) || GetReferenceWhiteLevelForColorSpace(a1) != 80.0 )
  {
    return 1;
  }
  return v2;
}
