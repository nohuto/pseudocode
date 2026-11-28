/*
 * XREFs of ?_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ @ 0x180505E04
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1801474B8 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1801480D4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1801EF5B4 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EFB14 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTransc_ea_1801EFB14.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ @ 0x1804CAA3C (-GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ.c)
 *     ?SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAVCWallpaperRenderer@@AEBV?$shared_ptr@_N@std@@@Z @ 0x180504214 (-SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAV.c)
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
  winrt::Windows::System::DispatcherQueue::GetForCurrentThread(&v6);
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
            CTranscodedImage::SetAsyncTranscodeCallback(ImageAt, (__int64 *)&v6, (__int64)this, (_QWORD *)this + 35);
        }
      }
    }
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
}
