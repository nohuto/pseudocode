/*
 * XREFs of ?CleanupComputeScribble@CDDisplaySwapChain@@UEAAX_N@Z
 * Callers:
 *     ?CleanupComputeScribble@CDDisplayRenderTarget@@UEAAX_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMInkDeviceLost@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReleaseComputeScribbleResources@CScribbleSwapChain@@IEAAXXZ
 */

void __fastcall CDDisplaySwapChain::CleanupComputeScribble(CDDisplaySwapChain *this, char a2)
{
  if ( a2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMInkDeviceLost>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWMInkDeviceLost>::GetImpl'::`2'::impl);
  }
  else if ( *((_BYTE *)this + 410) )
  {
    *((_BYTE *)this + 410) = 0;
    *((_BYTE *)this + 408) = 1;
  }
  CScribbleSwapChain::ReleaseComputeScribbleResources((CDxHandleBitmapRealization **)this - 32);
}
