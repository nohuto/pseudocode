/*
 * XREFs of ?Activate@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_NG@Z
 * Callers:
 *     ?ActivateSearch@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_N@Z
 *     _lambda_d8c63b3574e0f4e971791c6ccb782387_::operator()
 * Callees:
 *     ??$AsWeak@VUndockedSearchAppExperienceManager@@@WRL@Microsoft@@YAJPEAVUndockedSearchAppExperienceManager@@PEAVWeakRef@01@@Z
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1UndockedSearchAppExperienceManager_ActivateSearch@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53852258@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSystemProvided@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RegisterViewEventDispatcherHandler@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?StartActivity@UndockedSearchAppExperienceManager_ActivateSearch@SearchAppExperienceManagerTelemetry@@QEAAX_NPEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterViewEventDispatcherHandler@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_cc708b2031fbe19c678f700dbb4ef07b_::__lambda_cc708b2031fbe19c678f700dbb4ef07b_
 *     _lambda_cc708b2031fbe19c678f700dbb4ef07b_::_lambda_cc708b2031fbe19c678f700dbb4ef07b__0
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cc708b2031fbe19c678f700dbb4ef07b___
 */

// Hidden C++ exception states: #wind=6
void __fastcall UndockedSearchAppExperienceManager::Activate(
        UndockedSearchAppExperienceManager *this,
        const struct winrt::WindowsUdk::UI::Shell::SearchAppActivatedEventArgs *a2,
        char a3,
        __int16 a4)
{
  unsigned __int16 *v6; // rax
  char v7; // bl
  __int64 (__fastcall ***v8)(_QWORD, __int64 *, __int64 **); // rcx
  signed int v9; // eax
  const unsigned __int16 *v10; // rbx
  __int64 *v11; // rax
  signed int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // [rsp+20h] [rbp-E0h]
  _BYTE v18[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v20; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v21; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v22; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v23; // [rsp+78h] [rbp-88h] BYREF
  __int64 v24; // [rsp+80h] [rbp-80h] BYREF
  void *v25; // [rsp+88h] [rbp-78h] BYREF
  __int128 v26; // [rsp+90h] [rbp-70h]
  _QWORD v27[42]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v28[400]; // [rsp+200h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C8h] [rbp+2C8h]

  v18[0] = a3;
  v20 = a4;
  (*(void (__fastcall **)(_QWORD, volatile signed __int32 **))(**((_QWORD **)this + 12) + 8LL))(
    *((_QWORD *)this + 12),
    &v23);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53852258>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53852258>::GetImpl'::`2'::impl) )
  {
    v6 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&v23);
    std::wstring::wstring((char **)&v25, v6);
    *((_BYTE *)this + 899) = std::wstring::find((char *)&v25, L"CortanaUIFullTrustApp", 0LL) != -1;
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 103) )
    {
      v7 = *((_BYTE *)this + 899);
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                    (volatile signed __int32 **)this + 103,
                    (__int64 *)&v22)
               + 340) = v7;
      tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((volatile signed __int32 **)&v22);
    }
    if ( !*((_QWORD *)this + 7) && !winrt::operator==((__int64 *)this + 24, (__int64 *)&v23) )
    {
      UndockedSearchAppExperienceManager::UnregisterViewEventDispatcherHandler(this);
      UndockedSearchAppExperienceManager::RegisterViewEventDispatcherHandler(this);
    }
    std::wstring::_Tidy_deallocate(&v25);
  }
  v8 = *(__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 **))a2;
  if ( *(_QWORD *)a2 )
  {
    v22 = 0LL;
    LODWORD(v25) = 0;
    v26 = 0LL;
    v9 = (**v8)(
           v8,
           &winrt::impl::guid_v<winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs>,
           &v22);
    winrt::check_hresult((signed int *)&v21, v9, (unsigned int *)&v25);
    v21 = v22;
  }
  else
  {
    v21 = 0LL;
  }
  LOBYTE(v19) = winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided((__int64 *)&v21);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
  v10 = winrt::hstring::c_str((winrt::hstring *)&v23);
  wil::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v27);
  v27[0] = &SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::`vftable';
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::StartActivity(
    (SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch *)v27,
    v19,
    v10);
  v24 = 0LL;
  LODWORD(v25) = 0;
  v26 = 0LL;
  v22 = &v24;
  v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v22);
  v12 = Microsoft::WRL::AsWeak<UndockedSearchAppExperienceManager>((__int64)this, (Microsoft::WRL::Details **)v11);
  winrt::check_hresult((signed int *)&v21, v12, (unsigned int *)&v25);
  v13 = lambda_cc708b2031fbe19c678f700dbb4ef07b_::_lambda_cc708b2031fbe19c678f700dbb4ef07b__0(
          (__int64)v28,
          &v20,
          (__int64)v27,
          (const struct winrt::hstring *)&v23,
          &v19,
          a2,
          v18,
          &v24,
          (__int64)this);
  v16 = Windows::Internal::ComTaskPool::QueueTask__lambda_cc708b2031fbe19c678f700dbb4ef07b___(
          v15,
          v14,
          *((_DWORD *)this + 40),
          v13);
  lambda_cc708b2031fbe19c678f700dbb4ef07b_::__lambda_cc708b2031fbe19c678f700dbb4ef07b_((__int64)v28);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3282LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v16,
      v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::~UndockedSearchAppExperienceManager_ActivateSearch((SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch *)v27);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
}
