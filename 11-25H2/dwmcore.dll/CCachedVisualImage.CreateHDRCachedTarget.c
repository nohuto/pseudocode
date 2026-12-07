/*
 * XREFs of ?CreateHDRCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 * Callers:
 *     ?CreateCompatibleCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetMonitorRenderTarget@CCachedVisualImage@@IEBAPEAVIMonitorTarget@@XZ
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?UpdateCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCCachedTarget@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::CreateHDRCachedTarget(
        CCachedVisualImage *this,
        const struct RenderTargetInfo *a2,
        struct CCachedVisualImage::CCachedTarget **a3)
{
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  enum DXGI_COLOR_SPACE_TYPE v8; // edi
  struct IMonitorTarget *MonitorRenderTarget; // rbx
  RenderTargetInfo *v10; // rax
  __int128 v12; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13; // [rsp+30h] [rbp-48h]
  _BYTE v14[24]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  v6 = *(_OWORD *)a2;
  *a3 = 0LL;
  v7 = *((_QWORD *)a2 + 2);
  v8 = DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709;
  v12 = v6;
  v13 = v7;
  MonitorRenderTarget = CCachedVisualImage::GetMonitorRenderTarget(this);
  if ( !(*(unsigned __int8 (__fastcall **)(CCachedVisualImage *))(*(_QWORD *)this + 208LL))(this)
    && MonitorRenderTarget
    && (v10 = (RenderTargetInfo *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*((_QWORD *)MonitorRenderTarget + 1)
                                                                              + 24LL))(
                                    (__int64)MonitorRenderTarget + 8,
                                    v14),
        RenderTargetInfo::IsHDR(v10)) )
  {
    v8 = DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709;
    LODWORD(v13) = *(_DWORD *)((*(__int64 (__fastcall **)(__int64, _BYTE *))(*((_QWORD *)MonitorRenderTarget + 1) + 24LL))(
                                 (__int64)MonitorRenderTarget + 8,
                                 v15)
                             + 16);
  }
  else if ( !RenderTargetInfo::IsHDR((RenderTargetInfo *)&v12) )
  {
    LODWORD(v13) = 1065353216;
  }
  return CCachedVisualImage::UpdateCachedTarget(this, (const struct RenderTargetInfo *)&v12, v8, a3);
}
