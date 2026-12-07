/*
 * XREFs of ?MayContainMonitorSpecificContent@CCachedVisualImage@@IEBA_NXZ
 * Callers:
 *     ?CreateCompatibleCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsDisplayDependent@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 */

char __fastcall CCachedVisualImage::MayContainMonitorSpecificContent(CCachedVisualImage *this)
{
  CCachedVisualImage::CCachedTarget **v2; // rdi
  CCachedVisualImage::CCachedTarget **v3; // rbx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  v2 = (CCachedVisualImage::CCachedTarget **)*((_QWORD *)this + 23);
  v3 = (CCachedVisualImage::CCachedTarget **)*((_QWORD *)this + 24);
  while ( 1 )
  {
    if ( v2 == v3 )
    {
      return 0;
    }
    if ( CCachedVisualImage::CCachedTarget::IsDisplayDependent(*v2) )
    {
      break;
    }
    ++v2;
  }
  return 1;
}
