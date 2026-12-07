/*
 * XREFs of ?CreateMonitorCachedTarget@CCachedVisualImage@@IEAAJPEAPEAVCCachedTarget@1@@Z
 * Callers:
 *     ?SnapshotWebColorSpaces@CCachedVisualImage@@IEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetMonitorRenderTarget@CCachedVisualImage@@IEBAPEAVIMonitorTarget@@XZ
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCCachedTarget@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::CreateMonitorCachedTarget(
        CCachedVisualImage *this,
        struct CCachedVisualImage::CCachedTarget **a2)
{
  struct IMonitorTarget *MonitorRenderTarget; // rax
  bool IsHDR; // al
  int updated; // eax
  unsigned int v7; // ebx
  _BYTE v9[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  MonitorRenderTarget = CCachedVisualImage::GetMonitorRenderTarget(this);
  if ( !MonitorRenderTarget )
  {
    return 0LL;
  }
  (*(void (__fastcall **)(__int64, _BYTE *))(*((_QWORD *)MonitorRenderTarget + 1) + 24LL))(
    (__int64)MonitorRenderTarget + 8,
    v9);
  IsHDR = RenderTargetInfo::IsHDR((RenderTargetInfo *)v9);
  updated = CCachedVisualImage::UpdateCachedTarget(
              this,
              (const struct RenderTargetInfo *)v9,
              IsHDR
            ? DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709
            : DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709,
              a2);
  v7 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1574LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
    (const char *)(unsigned int)updated);
  return v7;
}
