/*
 * XREFs of ?ProcessSetUpdateId@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETUPDATEID@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_WindowExclusionBackport@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CCaptureRenderTarget::ProcessSetUpdateId(
        CCaptureRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_CAPTURERENDERTARGET_SETUPDATEID *a3)
{
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_WindowExclusionBackport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_WindowExclusionBackport>::GetImpl'::`2'::impl) )
  {
    return 2147500033LL;
  }
  *((_QWORD *)this + 354) = *((_QWORD *)a3 + 1);
  return 0LL;
}
