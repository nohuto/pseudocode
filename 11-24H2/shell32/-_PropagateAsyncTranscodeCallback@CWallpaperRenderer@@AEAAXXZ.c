/*
 * XREFs of ?_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ @ 0x1804F898C
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x180136C40 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180138254 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1801F0524 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801F0A84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTransc_ea_1801F0A84.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$call_factory_cast@P6A?AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234@@ZU1234@U5234@V_lambda_871e5350aad6bf1182fd63b884b2a598_@@@impl@winrt@@YA?A_P$$QEAV_lambda_871e5350aad6bf1182fd63b884b2a598_@@@Z @ 0x1804F242C (--$call_factory_cast@P6A-AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234.c)
 *     ?SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAVCWallpaperRenderer@@AEBV?$shared_ptr@_N@std@@@Z @ 0x1804F6C44 (-SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAV.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::_PropagateAsyncTranscodeCallback(CWallpaperRenderer *this)
{
  int **v2; // rax
  int v3; // esi
  int i; // ebx
  __int64 *ImageAt; // rax
  const struct winrt::Windows::System::IDispatcherQueueControllerStatics *(__fastcall *v6)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *, __int64 *); // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  winrt::impl::call_factory_cast<winrt::Windows::System::DispatcherQueue (*)(winrt::Windows::System::IDispatcherQueueStatics const &),winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics,_lambda_871e5350aad6bf1182fd63b884b2a598_>(&v6);
  if ( v6 )
  {
    v2 = (int **)*((_QWORD *)this + 2);
    if ( v2 )
    {
      if ( *v2 )
      {
        v3 = **v2;
        for ( i = 0; i < v3; ++i )
        {
          ImageAt = (__int64 *)CMultimonWallpaperState::GetImageAt(*((HDPA **)this + 2), i);
          if ( ImageAt )
            CTranscodedImage::SetAsyncTranscodeCallback(ImageAt, (__int64 *)&v6, (__int64)this, (_QWORD *)this + 24);
        }
      }
    }
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
}
