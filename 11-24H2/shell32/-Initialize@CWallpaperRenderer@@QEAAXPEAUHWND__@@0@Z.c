/*
 * XREFs of ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x180136C40
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x180136B90 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x1804F87B0 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x1800518C4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180051A10 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800AA264 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x18011EB90 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z @ 0x18011FE0C (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180137580 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x18014B028 (-TryMakeSharedComposition@Composition@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x18015E978 (--0CAutoColorization@@QEAA@XZ.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x18018622C (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801C0294 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x1801F0564 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180230A04 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$call_factory_cast@P6A?AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234@@ZU1234@U5234@V_lambda_871e5350aad6bf1182fd63b884b2a598_@@@impl@winrt@@YA?A_P$$QEAV_lambda_871e5350aad6bf1182fd63b884b2a598_@@@Z @ 0x1804F242C (--$call_factory_cast@P6A-AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234.c)
 *     ?SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAVCWallpaperRenderer@@AEBV?$shared_ptr@_N@std@@@Z @ 0x1804F6C44 (-SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAV.c)
 *     ?_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ @ 0x1804F898C (-_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CWallpaperRenderer::Initialize(CWallpaperRenderer *this, HWND a2, HWND a3)
{
  __int64 *v6; // rax
  CTranscodedImage *v7; // rax
  const char *v8; // r9
  CTranscodedImage *v9; // rdi
  const unsigned __int16 *v10; // rcx
  int Instance; // eax
  CAutoColorization *v12; // rax
  const char *v13; // r9
  CAutoColorization *v14; // rdi
  __int64 SharedComposition; // rax
  unsigned int v16[2]; // [rsp+28h] [rbp-29h] BYREF
  std::_Ref_count_base *v17; // [rsp+30h] [rbp-21h]
  int v18; // [rsp+38h] [rbp-19h] BYREF
  const char *v19; // [rsp+40h] [rbp-11h]
  __int64 v20; // [rsp+48h] [rbp-9h]
  char v21; // [rsp+50h] [rbp-1h]
  _QWORD v22[3]; // [rsp+58h] [rbp+7h] BYREF
  int v23; // [rsp+70h] [rbp+1Fh]
  int *v24; // [rsp+78h] [rbp+27h]
  char v25; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v6 = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
         (__int64)this,
         (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v21 = 0;
  v18 = 0;
  v19 = "CWallpaperRenderer::Initialize";
  v20 = 0LL;
  v22[0] = 0LL;
  v22[1] = v6;
  v22[2] = 0LL;
  v23 = 0;
  v24 = &v18;
  v25 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v22);
  if ( !GetSystemMetrics(67) )
  {
    v7 = (CTranscodedImage *)operator new(0xAA8uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v16 = v7;
    if ( v7 )
      v9 = CTranscodedImage::CTranscodedImage(v7, -1);
    else
      v9 = 0LL;
    v10 = (const unsigned __int16 *)retaddr;
    if ( !v9 )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        (void *)0x194F,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v8);
    *((_QWORD *)this + 1) = v9;
    Instance = CMultimonWallpaperState::s_CreateInstance(
                 v10,
                 a3,
                 (struct CMultimonWallpaperState **)this + 2,
                 (bool *)this + 51);
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1951,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Instance);
    v12 = (CAutoColorization *)operator new(0x14uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v16 = v12;
    if ( v12 )
      v14 = CAutoColorization::CAutoColorization(v12);
    else
      v14 = 0LL;
    if ( !v14 )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        (void *)0x1952,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v13);
    *(_QWORD *)this = v14;
  }
  if ( !CWallpaperRenderer::s_sharedComposition )
  {
    SharedComposition = Composition::TryMakeSharedComposition(v16);
    std::shared_ptr<Composition>::operator=(&CWallpaperRenderer::s_sharedComposition, SharedComposition);
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
  }
  v16[0] = 0;
  if ( !(unsigned int)ReadPolicyForWPStyle(v16) )
    ReadWallpaperStyleFromReg(v16);
  *((_DWORD *)this + 6) = v16[0];
  *((_QWORD *)this + 4) = a2;
  *((_QWORD *)this + 5) = a3;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl)
    && *((_QWORD *)this + 1) )
  {
    winrt::impl::call_factory_cast<winrt::Windows::System::DispatcherQueue (*)(winrt::Windows::System::IDispatcherQueueStatics const &),winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics,_lambda_871e5350aad6bf1182fd63b884b2a598_>(v16);
    if ( *(_QWORD *)v16 )
      CTranscodedImage::SetAsyncTranscodeCallback(*((_QWORD *)this + 1), v16, this, (char *)this + 192);
    CWallpaperRenderer::_PropagateAsyncTranscodeCallback(this);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v16);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v22);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v18);
}
