/*
 * XREFs of ?CreateSDRCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 * Callers:
 *     ?CreateCompatibleCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?UpdateCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCCachedTarget@1@@Z
 */

__int64 __fastcall CCachedVisualImage::CreateSDRCachedTarget(
        CCachedVisualImage *this,
        const struct RenderTargetInfo *a2,
        struct CCachedVisualImage::CCachedTarget **a3)
{
  __int128 v6; // xmm0
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+34h] [rbp-14h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  v6 = *(_OWORD *)a2;
  v10 = HIDWORD(*((_QWORD *)a2 + 2));
  v9 = 0;
  v8 = v6;
  return CCachedVisualImage::UpdateCachedTarget(
           this,
           (const struct RenderTargetInfo *)&v8,
           DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709,
           a3);
}
