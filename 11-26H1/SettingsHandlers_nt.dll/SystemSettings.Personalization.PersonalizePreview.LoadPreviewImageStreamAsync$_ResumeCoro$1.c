/*
 * XREFs of SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1
 * Callers:
 *     ?LoadPreviewImageStreamAsync@PersonalizePreview@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z
 * Callees:
 *     ??$com_weak_query_failfast@PEAVPersonalizePreview@Personalization@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@0@$$QEAPEAVPersonalizePreview@Personalization@SystemSettings@@@Z
 *     ??$try_query@UIUnknown@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUnknown@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAA_NXZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVTextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::LoadPreviewThumbnail
 *     _CxxThrowException_0
 *     _lambda_293c2385fd278731afa2f49593fd6e2c_::operator()
 */

// Hidden C++ exception states: #wind=3 #try_helpers=2
void __fastcall SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__ResumeCoro_1(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  void *v3; // r8
  __int64 v4; // rcx
  const struct winrt::impl::slim_source_location *v5; // rax
  __int64 *v6; // r15
  __int64 *v7; // r13
  _lambda_12ef4a55c56a96ec7ad58335194b061f_ *v8; // r14
  __int64 v9; // r12
  const WCHAR *v10; // rax
  __int64 *PreviewThumbnail; // rax
  const WCHAR *v13; // rax
  __int64 *v14; // rax
  __int64 v15; // rdx
  _RTL_RUN_ONCE *DesktopWallpaperHelper; // rax
  const unsigned __int16 *v17; // rdx
  unsigned int v18; // r9d
  __int64 *v19; // rax
  __int64 v22; // [rsp+30h] [rbp-A8h]
  __int64 *v24; // [rsp+38h] [rbp-A0h]
  __int64 *v26; // [rsp+50h] [rbp-88h]
  __int64 v28; // [rsp+58h] [rbp-80h]
  _BYTE pExceptionObject[48]; // [rsp+70h] [rbp-68h] BYREF

  v1 = a1;
  v2 = a1 + 8;
  v22 = a1 + 8;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_14;
    case 2:
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 744);
      wil::com_weak_query_failfast<SystemSettings::Personalization::PersonalizePreview *>(
        (__int64 *)(a1 + 24),
        (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 16));
      *(_QWORD *)(v1 + 688) = v1 - 112;
      *(_BYTE *)(v1 + 32) = 0;
      v4 = *(unsigned int *)(v1 - 112 + 96);
      if ( (_DWORD)v4 == 2 )
      {
        v5 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(v1 + 704);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v5);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *(_WORD *)v2 = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(v4, (void (*)(void *, void *))v1, v3);
      return;
    case 4:
      v28 = a1 + 40;
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 688);
      v6 = (__int64 *)(a1 + 48);
      v26 = (__int64 *)(a1 + 48);
      v7 = (__int64 *)(a1 + 24);
      v24 = (__int64 *)(a1 + 24);
      wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IUnknown>(
        (__int64 *)(a1 + 24),
        (_QWORD *)(a1 + 48));
      if ( *v6 )
      {
        v8 = (_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(v1 + 56);
        *(_QWORD *)(v1 + 56) = 0LL;
        v9 = v1 + 64;
        *(_BYTE *)(v1 + 64) = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::GetImpl'::`2'::impl) )
        {
          *(_DWORD *)(v1 + 80) = *(_DWORD *)(v1 + 784);
          *(_DWORD *)(v1 + 84) = *(_DWORD *)(v1 + 788);
          v10 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v1 + 752);
          try
          {
            PreviewThumbnail = anonymous_namespace_::LoadPreviewThumbnail(
                                 (SystemSettings::Personalization *)(v1 + 72),
                                 v10,
                                 *(_QWORD *)(v1 + 80));
            winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v1 + 56), PreviewThumbnail);
            _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(v1 + 72));
          }
          catch ( ... )
          {
            DesktopWallpaperHelper = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper(*(_RTL_RUN_ONCE **)(a1 + 744));
            if ( SystemSettings::Personalization::DesktopWallpaperHelper::GetTranscodedWallpaperPath(
                   (SystemSettings::Personalization::DesktopWallpaperHelper *)DesktopWallpaperHelper,
                   v17,
                   (unsigned __int16 *)(a1 + 96),
                   v18) >= 0
              && PathFileExistsW((LPCWSTR)(a1 + 96)) )
            {
              v19 = anonymous_namespace_::LoadPreviewThumbnail(
                      (SystemSettings::Personalization *)(a1 + 624),
                      (const WCHAR *)(a1 + 96),
                      *(_QWORD *)(a1 + 784));
              winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(a1 + 56), v19);
              _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(a1 + 624));
              *(_BYTE *)(a1 + 64) = 1;
              v7 = v24;
              v9 = v1 + 64;
              v8 = (_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(v1 + 56);
              v6 = v26;
              v2 = v22;
              v1 = a1;
              goto LABEL_10;
            }
            throw;
          }
        }
        else
        {
          *(_DWORD *)(v1 + 640) = *(_DWORD *)(v1 + 784);
          *(_DWORD *)(v1 + 644) = *(_DWORD *)(v1 + 788);
          v13 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v1 + 752);
          v14 = anonymous_namespace_::LoadPreviewThumbnail(
                  (SystemSettings::Personalization *)(v1 + 632),
                  v13,
                  *(_QWORD *)(v1 + 640));
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v1 + 56), v14);
          _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(v1 + 632));
        }
LABEL_10:
        *(_QWORD *)(v1 + 648) = *(_QWORD *)(v2 + 736);
        *(_QWORD *)(v1 + 656) = v28;
        *(_QWORD *)(v1 + 664) = v8;
        *(_QWORD *)(v1 + 672) = v9;
        if ( lambda_293c2385fd278731afa2f49593fd6e2c_::operator()(v1 + 648) )
        {
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            *(SystemSettings::DataModel::CSettingBase **)(v2 + 736),
            (const unsigned __int16 *)&stru_180317928);
        }
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_(v8);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v6);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v7);
      *(_QWORD *)(v1 + 680) = v1 - 112;
      *(_WORD *)v2 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(v1 + 680),
              v15) )
      {
        goto LABEL_14;
      }
      return;
    case 5:
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 24));
LABEL_14:
      winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(v1 - 112);
      std::wstring::_Tidy_deallocate(v1 + 752);
      if ( *(_WORD *)(v1 + 10) )
      {
        operator delete((void *)(v1 - 112));
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
