/*
 * XREFs of ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 * Callers:
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ
 * Callees:
 *     ??$call_factory_cast@P6A?AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234@@ZU1234@U5234@V_lambda_871e5350aad6bf1182fd63b884b2a598_@@@impl@winrt@@YA?A_P$$QEAV_lambda_871e5350aad6bf1182fd63b884b2a598_@@@Z
 *     ??0CAutoColorization@@QEAA@XZ
 *     ??0CTranscodedImage@@QEAA@H@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z
 *     ?SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAVCWallpaperRenderer@@AEBV?$shared_ptr@_N@std@@@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
void __fastcall CWallpaperRenderer::Initialize(CWallpaperRenderer *this, HWND a2, HWND a3)
{
  CTranscodedImage *v6; // rax
  const char *v7; // r9
  CTranscodedImage *v8; // rdi
  const unsigned __int16 *v9; // rcx
  int Instance; // eax
  CAutoColorization *v11; // rax
  const char *v12; // r9
  CAutoColorization *v13; // rdi
  __int64 *SharedComposition; // rax
  const unsigned __int16 *v15; // rdx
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

  v21 = 0;
  v18 = 0;
  v19 = "CWallpaperRenderer::Initialize";
  v20 = 0LL;
  v22[0] = 0LL;
  v22[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v22[2] = 0LL;
  v23 = 0;
  v24 = &v18;
  v25 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v22);
  if ( !GetSystemMetrics(67) )
  {
    v6 = (CTranscodedImage *)operator new(0xAA8uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v16 = v6;
    if ( v6 )
    {
      v8 = CTranscodedImage::CTranscodedImage(v6, -1);
    }
    else
    {
      v8 = 0LL;
    }
    v9 = (const unsigned __int16 *)retaddr;
    if ( !v8 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        6479LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v7);
    }
    *((_QWORD *)this + 1) = v8;
    Instance = CMultimonWallpaperState::s_CreateInstance(
                 v9,
                 a3,
                 (struct CMultimonWallpaperState **)this + 2,
                 (bool *)this + 51);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6481LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Instance);
    }
    v11 = (CAutoColorization *)operator new(0x14uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v16 = v11;
    if ( v11 )
    {
      v13 = CAutoColorization::CAutoColorization(v11);
    }
    else
    {
      v13 = 0LL;
    }
    if ( !v13 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        6482LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v12);
    }
    *(_QWORD *)this = v13;
  }
  if ( !CWallpaperRenderer::s_sharedComposition )
  {
    SharedComposition = Composition::TryMakeSharedComposition(v16);
    std::shared_ptr<Composition>::operator=(&CWallpaperRenderer::s_sharedComposition, SharedComposition);
    if ( v17 )
    {
      std::_Ref_count_base::_Decref(v17);
    }
  }
  v16[0] = 0;
  if ( !(unsigned int)ReadPolicyForWPStyle(v16) )
  {
    ReadWallpaperStyleFromReg(v16, v15);
  }
  *((_DWORD *)this + 6) = v16[0];
  *((_QWORD *)this + 4) = a2;
  *((_QWORD *)this + 5) = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl)
    && *((_QWORD *)this + 1) )
  {
    winrt::impl::call_factory_cast<winrt::Windows::System::DispatcherQueue (*)(winrt::Windows::System::IDispatcherQueueStatics const &),winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics,_lambda_871e5350aad6bf1182fd63b884b2a598_>((__int64 (__fastcall **)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *))v16);
    if ( *(_QWORD *)v16 )
    {
      CTranscodedImage::SetAsyncTranscodeCallback(
        *((__int64 **)this + 1),
        (__int64 *)v16,
        (__int64)this,
        (_QWORD *)this + 24);
    }
    CWallpaperRenderer::_PropagateAsyncTranscodeCallback(this);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v16);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v22);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v18);
}
