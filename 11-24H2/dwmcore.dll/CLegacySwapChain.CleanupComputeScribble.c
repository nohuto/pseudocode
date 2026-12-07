/*
 * XREFs of ?CleanupComputeScribble@CLegacySwapChain@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMInkDeviceLost@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReleaseComputeScribbleResources@CScribbleSwapChain@@IEAAXXZ
 */

void __fastcall CLegacySwapChain::CleanupComputeScribble(CDxHandleBitmapRealization **this, char a2)
{
  if ( a2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMInkDeviceLost>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWMInkDeviceLost>::GetImpl'::`2'::impl);
    CScribbleSwapChain::ReleaseComputeScribbleResources(this - 32);
  }
}
