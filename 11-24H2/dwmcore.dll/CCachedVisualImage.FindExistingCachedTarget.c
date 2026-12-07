/*
 * XREFs of ?FindExistingCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetBlurCacheRealizationKey@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@PEAPEBX@Z
 *     ?RequiresRendering@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?UpdateCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCCachedTarget@1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NXZ
 *     ?CanRenderFromSourceToTarget@@YA_NAEBVRenderTargetInfo@@0@Z
 *     ?GetRenderTargetInfo@CCachedTarget@CCachedVisualImage@@QEBA?AVRenderTargetInfo@@XZ
 *     ?IsScreenReadBackCompatible@CCachedTarget@CCachedVisualImage@@QEBA_N_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CCachedVisualImage::CCachedTarget *__fastcall CCachedVisualImage::FindExistingCachedTarget(
        CCachedVisualImage *this,
        const struct RenderTargetInfo *a2,
        enum DXGI_COLOR_SPACE_TYPE a3)
{
  __int64 *v4; // rbx
  __int64 *v6; // rdi
  char v7; // bp
  _BYTE v9[24]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-30h] BYREF

  v4 = (__int64 *)*((_QWORD *)this + 23);
  v6 = (__int64 *)*((_QWORD *)this + 24);
  v7 = *((_BYTE *)g_pComposition + 6506);
  while ( 1 )
  {
    if ( v4 == v6 )
    {
      return 0LL;
    }
    CCachedVisualImage::CCachedTarget::GetRenderTargetInfo(*v4, (__int64)v9);
    if ( (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl)
       || *(_DWORD *)((*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*v4 + 8) + 8LL) + 24LL))(
                        *(_QWORD *)(*v4 + 8) + 8LL,
                        v10)
                    + 8) == a3)
      && CanRenderFromSourceToTarget((const struct RenderTargetInfo *)v9, a2)
      && CCachedVisualImage::CCachedTarget::IsScreenReadBackCompatible((CCachedVisualImage::CCachedTarget *)*v4, v7) )
    {
      break;
    }
    ++v4;
  }
  return (struct CCachedVisualImage::CCachedTarget *)*v4;
}
