/*
 * XREFs of ?FindCompatibleCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetBlurCacheRealizationKey@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@PEAPEBX@Z
 *     ?RecordUse@CCachedVisualImage@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RequiresRendering@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CanSatisfy@CCachedTarget@CCachedVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?IsHardwareProtected@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?IsHDR@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?IsSameAdapterLuid@CCachedTarget@CCachedVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?IsValid@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CCachedVisualImage::CCachedTarget *__fastcall CCachedVisualImage::FindCompatibleCachedTarget(
        CCachedVisualImage *this,
        const struct RenderTargetInfo *a2)
{
  CCachedVisualImage::CCachedTarget *v4; // r15
  CCachedVisualImage::CCachedTarget **v5; // r14
  CCachedVisualImage::CCachedTarget *v6; // rsi
  CCachedVisualImage::CCachedTarget *v7; // rdi
  CCachedVisualImage::CCachedTarget *v8; // rbx
  char IsHDR; // al
  char v10; // dl
  char v11; // al
  char v12; // dl
  CCachedVisualImage::CCachedTarget *v13; // rax
  CCachedVisualImage::CCachedTarget *v14; // r12
  int v15; // edx
  RenderTargetInfo *v16; // rcx
  int v17; // edx
  CCachedVisualImage::CCachedTarget **v19; // [rsp+20h] [rbp-48h]
  char v20[16]; // [rsp+28h] [rbp-40h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  v4 = 0LL;
  v5 = (CCachedVisualImage::CCachedTarget **)*((_QWORD *)this + 23);
  v6 = 0LL;
  v7 = 0LL;
  v19 = (CCachedVisualImage::CCachedTarget **)*((_QWORD *)this + 24);
  if ( v5 == v19 )
  {
    goto LABEL_31;
  }
  do
  {
    v8 = *v5;
    if ( CCachedVisualImage::CCachedTarget::IsValid(*v5) )
    {
      if ( !v7
        || (unsigned __int8)CCachedVisualImage::CCachedTarget::IsHardwareProtected(v7)
        && !CCachedVisualImage::CCachedTarget::IsSameAdapterLuid(v7, a2)
        && !(unsigned __int8)CCachedVisualImage::CCachedTarget::IsHardwareProtected(v8)
        || (CCachedVisualImage::CCachedTarget::IsHDR(v7), IsHDR = RenderTargetInfo::IsHDR(a2), v10 != IsHDR)
        && (CCachedVisualImage::CCachedTarget::IsHDR(v8), v11 = RenderTargetInfo::IsHDR(a2), v12 == v11) )
      {
        v7 = v8;
      }
      if ( CCachedVisualImage::CCachedTarget::CanSatisfy(v8, a2) )
      {
        v13 = v8;
        if ( v6 )
        {
          v13 = v6;
        }
        v6 = v13;
        v14 = v13;
        if ( *(_DWORD *)((*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)(*((_QWORD *)v8 + 1) + 8LL) + 24LL))(
                           *((_QWORD *)v8 + 1) + 8LL,
                           v20)
                       + 8) == 26 )
        {
          return v8;
        }
        if ( !v4 && (RenderTargetInfo::IsHDR(a2) && v15 == 1 || !RenderTargetInfo::IsHDR(v16) && !v17) )
        {
          v4 = v8;
          v6 = v14;
        }
      }
    }
    ++v5;
  }
  while ( v5 != v19 );
  if ( v4 )
  {
    return v4;
  }
  if ( v6 )
  {
    return v6;
  }
LABEL_31:
  if ( *((_BYTE *)this + 2017) )
  {
    return (struct CCachedVisualImage::CCachedTarget *)((unsigned __int64)v7 & -(__int64)(v7 != 0LL));
  }
  return 0LL;
}
