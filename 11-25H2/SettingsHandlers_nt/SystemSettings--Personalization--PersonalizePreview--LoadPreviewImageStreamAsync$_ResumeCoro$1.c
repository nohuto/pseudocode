/*
 * XREFs of SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x1801D0360
 * Callers:
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_InitCoro$2 @ 0x1801D01EC (SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_InitCoro$2.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800403F0 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAA_NXZ @ 0x18005071C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x18005AD10 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _CxxThrowException_0 @ 0x18005E818 (_CxxThrowException_0.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x1800DD8C4 (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x180128134 (--0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z.c)
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@UPackageVolume@Deployment@Management@34@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1801CA830 (-await_suspend@final_suspend_awaiter@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOp.c)
 *     ??$com_weak_query_failfast@PEAVPersonalizePreview@Personalization@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@0@$$QEAPEAVPersonalizePreview@Personalization@SystemSettings@@@Z @ 0x1801CE5B4 (--$com_weak_query_failfast@PEAVPersonalizePreview@Personalization@SystemSettings@@@wil@@YA-AV-$c.c)
 *     ??$try_query@UIUnknown@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUnknown@@Uerr_failfast_policy@wil@@@1@XZ @ 0x1801CE698 (--$try_query@UIUnknown@@@-$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA-AV-$c.c)
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ @ 0x1801CEAFC (--1-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVP.c)
 *     _lambda_293c2385fd278731afa2f49593fd6e2c_::operator() @ 0x1801CECA4 (_lambda_293c2385fd278731afa2f49593fd6e2c_--operator().c)
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801D0758 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=2
void __fastcall SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__ResumeCoro_1(
        __int64 a1)
{
  __int64 v1; // rbx
  void *v2; // r8
  const struct winrt::impl::slim_source_location *v3; // rax
  __int64 *v4; // r15
  __int64 *v5; // r13
  __int64 v6; // rdx
  __int64 v7; // r8
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v8; // rsi
  __int64 v9; // r14
  _QWORD *v10; // rdx
  __int64 *PreviewThumbnail; // rax
  _QWORD *v12; // rdx
  __int64 *v13; // rax
  SystemSettings::DataModel::CSettingBase *v14; // r12
  unsigned int v15; // r8d
  SystemSettings::Personalization::DesktopWallpaperHelper *DesktopWallpaperHelper; // rax
  const unsigned __int16 *v17; // rdx
  unsigned int v18; // r9d
  __int64 *v19; // rax
  _WORD *v22; // [rsp+30h] [rbp-98h]
  __int64 v23; // [rsp+38h] [rbp-90h]
  __int64 *v24; // [rsp+40h] [rbp-88h]
  __int64 v26; // [rsp+48h] [rbp-80h]
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v28; // [rsp+50h] [rbp-78h]
  __int64 *v30; // [rsp+58h] [rbp-70h]
  _BYTE pExceptionObject[48]; // [rsp+68h] [rbp-60h] BYREF

  v1 = a1;
  v22 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_17;
    case 2:
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 737);
      wil::com_weak_query_failfast<SystemSettings::Personalization::PersonalizePreview *>(
        (__int64 *)(a1 + 24),
        (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 16));
      *(_QWORD *)(v1 + 720) = v1 - 112;
      *(_BYTE *)(v1 + 32) = 0;
      if ( *(_DWORD *)(v1 - 112 + 96) == 2 )
      {
        v3 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(v1 + 688);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v3);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *v22 = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(4LL, (void (*)(void *, void *))v1, v2);
      return;
    case 4:
      v23 = a1 + 40;
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 720);
      v4 = (__int64 *)(a1 + 48);
      v30 = (__int64 *)(a1 + 48);
      v5 = (__int64 *)(a1 + 24);
      v24 = (__int64 *)(a1 + 24);
      wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IUnknown>(
        (__int64 *)(a1 + 24),
        (_QWORD *)(a1 + 48));
      if ( *(_QWORD *)(v1 + 48) )
      {
        v8 = (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(v1 + 56);
        v28 = (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(v1 + 56);
        *(_QWORD *)(v1 + 56) = 0LL;
        v9 = v1 + 64;
        v26 = v1 + 64;
        *(_BYTE *)(v1 + 64) = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::__private_IsEnabled(
               (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::GetImpl'::`2'::impl,
               v6,
               v7) )
        {
          *(_DWORD *)(v1 + 80) = *(_DWORD *)(v1 + 777);
          *(_DWORD *)(v1 + 84) = *(_DWORD *)(v1 + 781);
          v10 = (_QWORD *)(v1 + 745);
          if ( *(_QWORD *)(v1 + 769) > 7uLL )
            v10 = (_QWORD *)*v10;
          try
          {
            PreviewThumbnail = (__int64 *)anonymous_namespace_::LoadPreviewThumbnail(v1 + 72, v10, *(_QWORD *)(v1 + 80));
            winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v1 + 56), PreviewThumbnail);
            winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(v1 + 72));
          }
          catch ( ... )
          {
            DesktopWallpaperHelper = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper(*(SystemSettings::Personalization::PersonalizePreview **)(a1 + 737));
            if ( SystemSettings::Personalization::DesktopWallpaperHelper::GetTranscodedWallpaperPath(
                   DesktopWallpaperHelper,
                   v17,
                   (unsigned __int16 *)(a1 + 96),
                   v18) >= 0
              && PathFileExistsW((LPCWSTR)(a1 + 96)) )
            {
              v19 = (__int64 *)anonymous_namespace_::LoadPreviewThumbnail(a1 + 624, a1 + 96, *(_QWORD *)(a1 + 777));
              winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(a1 + 56), v19);
              winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(a1 + 624));
              *(_BYTE *)(a1 + 64) = 1;
              v1 = a1;
              v5 = v24;
              v9 = v26;
              v8 = v28;
              v4 = v30;
              goto LABEL_13;
            }
            throw;
          }
        }
        else
        {
          *(_DWORD *)(v1 + 640) = *(_DWORD *)(v1 + 777);
          *(_DWORD *)(v1 + 644) = *(_DWORD *)(v1 + 781);
          v12 = (_QWORD *)(v1 + 745);
          if ( *(_QWORD *)(v1 + 769) > 7uLL )
            v12 = (_QWORD *)*v12;
          v13 = (__int64 *)anonymous_namespace_::LoadPreviewThumbnail(v1 + 632, v12, *(_QWORD *)(v1 + 640));
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v1 + 56), v13);
          winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(v1 + 632));
        }
LABEL_13:
        v14 = *(SystemSettings::DataModel::CSettingBase **)(v1 + 737);
        *(_QWORD *)(v1 + 648) = v14;
        *(_QWORD *)(v1 + 656) = v23;
        *(_QWORD *)(v1 + 664) = v8;
        *(_QWORD *)(v1 + 672) = v9;
        if ( lambda_293c2385fd278731afa2f49593fd6e2c_::operator()(v1 + 648) )
          SystemSettings::DataModel::CSettingBase::OnValueChanged(v14, L"PreviewImageStream", v15);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(v8);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v4);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v5);
      *(_QWORD *)(v1 + 720) = v1 - 112;
      *(_QWORD *)(v1 + 680) = v1 - 112;
      *v22 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,LockScreenWidgetPackageHelperBase *,winrt::Windows::Management::Deployment::PackageVolume>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(v1 + 680),
              0LL) )
        goto LABEL_17;
      return;
    case 5:
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 24));
LABEL_17:
      *(_QWORD *)(v1 + 720) = v1 - 112;
      winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>((__int64 *)(v1 - 112));
      std::wstring::_Tidy_deallocate((void **)(v1 + 745));
      if ( *(_WORD *)(v1 + 10) )
        operator delete((void *)(v1 - 112));
      break;
    default:
      __debugbreak();
      break;
  }
}
