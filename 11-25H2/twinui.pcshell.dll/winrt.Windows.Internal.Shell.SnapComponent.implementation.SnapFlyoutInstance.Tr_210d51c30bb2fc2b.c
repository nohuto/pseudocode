/*
 * XREFs of ?TryLoadSnapLayoutPickerExtension@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AUSnapLayoutPickerExtension@4UI@WindowsUdk@7@IPEAUHWND__@@PEAUHMONITOR__@@AEBURect@Foundation@67@W4SnapControlType@34567@W4InputDeviceKind@49WindowsUdk@7@@Z
 * Callers:
 *     ?Initialize@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA_NIPEAUHWND__@@_N1W4SnapControlType@34567@W4InputDeviceKind@4UI@WindowsUdk@7@PEAUHMONITOR__@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_88cd0196bed0f4158967f5db888f1fee_@@@?$factory_cache_entry@UXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIXamlExtensionsStatics2@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_88cd0196bed0f4158967f5db888f1fee_@@@Z
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@0@XZ
 *     ??$SnapFlyoutInstance_FactoryAvailable@AEAI@SnapFlyoutTelemetry@@SAXAEAI@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBURect@012@0@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@1@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?CreateForWorkAreaRect@SnapLayoutManager@Shell@UI@WindowsUdk@winrt@@SA@AEBURect@Foundation@Windows@5@@Z
 *     ?CreateSnapFlyout@?$consume_WindowsUdk_UI_Shell_ISnapLayoutPickerExtensionStatics2@UISnapLayoutPickerExtensionStatics2@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUSnapLayoutManager@Shell@UI@WindowsUdk@3@_KAEBW4InputDeviceKind@5673@@Z
 *     ?CreateTimer@?$consume_Windows_System_Threading_IThreadPoolTimerStatics@UIThreadPoolTimerStatics@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@AEBUTimerElapsedHandler@Threading@System@Windows@3@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Release@?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@AEAAKXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
_QWORD *winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::TryLoadSnapLayoutPickerExtension(
        _QWORD *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int128 *a5,
        int a6,
        ...)
{
  const char *v8; // r9
  void (__fastcall ***v9)(_QWORD, void *, _QWORD); // rbx
  const char *v10; // r9
  const char *v11; // r9
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 *); // rax
  _QWORD *result; // rax
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v14; // rcx
  signed int v15; // eax
  __int128 *v16; // rcx
  signed int v17; // eax
  const char *v18; // r9
  void (__fastcall ***v19)(_QWORD, __int64 *, __int64 *); // rax
  int v20; // [rsp+20h] [rbp-E8h]
  LPVOID pv; // [rsp+30h] [rbp-D8h] BYREF
  void (__fastcall ***v22)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp-D0h] BYREF
  void (__fastcall ***v23)(_QWORD, __int64 *, __int64 *); // [rsp+40h] [rbp-C8h] BYREF
  void (__fastcall ***v24)(_QWORD, __int64 *, __int64 *); // [rsp+48h] [rbp-C0h] BYREF
  void (__fastcall ***v25)(_QWORD, __int64 *, __int64 *); // [rsp+50h] [rbp-B8h] BYREF
  __int64 *v26; // [rsp+58h] [rbp-B0h] BYREF
  void (__fastcall ***v27)(_QWORD, void *, _QWORD); // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v28[8]; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD *v29; // [rsp+88h] [rbp-80h] BYREF
  _DWORD v30[4]; // [rsp+90h] [rbp-78h] BYREF
  const wchar_t *v31; // [rsp+A0h] [rbp-68h]
  _DWORD *v32; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD v33[4]; // [rsp+B0h] [rbp-58h] BYREF
  const wchar_t *v34; // [rsp+C0h] [rbp-48h]
  _DWORD *v35; // [rsp+C8h] [rbp-40h] BYREF
  _DWORD v36[4]; // [rsp+D0h] [rbp-38h] BYREF
  const wchar_t *v37; // [rsp+E0h] [rbp-28h]
  __int64 *v38; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  int v40; // [rsp+118h] [rbp+10h] BYREF
  __int64 *v41; // [rsp+128h] [rbp+20h] BYREF
  va_list va; // [rsp+140h] [rbp+38h] BYREF

  va_start(va, a6);
  v40 = a2;
  v30[0] = 1;
  v30[1] = 48;
  v31 = L"com.microsoft.windows.extensions.xaml.snaplayout";
  v29 = v30;
  v41 = (__int64 *)&v29;
  v38 = &qword_18095E168;
  _InterlockedIncrement64(&qword_18095E168);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics2> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics2>,
      &v26,
      (__int64 *)&v29);
    _InterlockedDecrement64(&qword_18095E168);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095E168);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics2>::call<_lambda_88cd0196bed0f4158967f5db888f1fee_ &>(
      (__int64)a1,
      &v26,
      &v41);
  }
  v33[0] = 1;
  v33[1] = 45;
  v34 = L"WindowsUdk.UI.Shell.SnapLayoutPickerExtension";
  v32 = v33;
  v36[0] = 1;
  v36[1] = 10;
  v37 = L"SnapLayout";
  v35 = v36;
  winrt::impl::consume_Windows_System_Threading_IThreadPoolTimerStatics<winrt::Windows::System::Threading::IThreadPoolTimerStatics>::CreateTimer(
    &v26,
    &v27,
    (__int64 *)&v35,
    (__int64 *)&v32);
  try
  {
    v9 = v27;
    if ( !v27 )
    {
      goto LABEL_27;
    }
    SnapFlyoutTelemetry::SnapFlyoutInstance_FactoryAvailable<unsigned int &>(&v40);
    if ( a6 == 1 )
    {
      v25 = 0LL;
      (**v9)(v9, &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISnapLayoutPickerExtensionStatics2>, &v25);
      v23 = v25;
      if ( v25 )
      {
        winrt::WindowsUdk::UI::Shell::SnapLayoutManager::CreateForWorkAreaRect(
          (const struct winrt::Windows::Foundation::Rect *)&pv,
          a5);
        v22 = 0LL;
        if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&pv, &v22) )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            414LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyoutinstance.cpp",
            v10);
        }
        winrt::impl::consume_WindowsUdk_UI_Shell_ISnapLayoutPickerExtensionStatics2<winrt::WindowsUdk::UI::Shell::ISnapLayoutPickerExtensionStatics2>::CreateSnapFlyout(
          (__int64 *)&v23,
          &v24,
          (__int64 *)&pv,
          a3,
          (unsigned int *)va);
        v22 = 0LL;
        if ( winrt::Windows::Foundation::operator==(&v24, &v22) )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            416LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyoutinstance.cpp",
            v11);
        }
        v12 = v24;
        v24 = 0LL;
        *a1 = v12;
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&pv);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v27);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
        return a1;
      }
      v14 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23;
      goto LABEL_26;
    }
    if ( a6 != 2 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        440LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyoutinstance.cpp",
        (const char *)0x80070057LL,
        v20);
    }
    v22 = 0LL;
    v28[0] = 0;
    *(_OWORD *)&v28[2] = 0LL;
    v15 = ((__int64 (__fastcall *)(_QWORD, void *, _QWORD))**v9)(
            v9,
            &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISnapLayoutPickerExtensionStatics2>,
            &v22);
    winrt::check_hresult((signed int *)&v25, v15, v28);
    v25 = v22;
    *(_OWORD *)v28 = 0LL;
    if ( winrt::Windows::Foundation::operator==((float *)a5, (float *)v28) )
    {
      tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>>((volatile signed __int32 **)&pv);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)&pv) )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                      (volatile signed __int32 **)&pv,
                      (volatile signed __int32 **)&v23)
        + 283) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>((volatile signed __int32 **)&v23);
      }
      if ( pv )
      {
        tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>::Release((volatile signed __int32 *)pv);
      }
    }
    else
    {
      winrt::WindowsUdk::UI::Shell::SnapLayoutManager::CreateForWorkAreaRect(
        (const struct winrt::Windows::Foundation::Rect *)&pv,
        v16);
      if ( pv )
      {
        v22 = 0LL;
        v28[0] = 0;
        *(_OWORD *)&v28[2] = 0LL;
        v17 = ((__int64 (__fastcall *)(_QWORD, void *, _QWORD))**v9)(
                v9,
                &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISnapLayoutPickerExtensionStatics3>,
                &v22);
        winrt::check_hresult((signed int *)&v24, v17, v28);
        v24 = v22;
        winrt::impl::consume_WindowsUdk_UI_Shell_ISnapLayoutPickerExtensionStatics2<winrt::WindowsUdk::UI::Shell::ISnapLayoutPickerExtensionStatics2>::CreateSnapFlyout(
          (__int64 *)&v24,
          &v23,
          (__int64 *)&pv,
          a3,
          (unsigned int *)va);
        v22 = 0LL;
        if ( winrt::Windows::Foundation::operator==(&v23, &v22) )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            429LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyoutinstance.cpp",
            v18);
        }
        v19 = v23;
        v23 = 0LL;
        *a1 = v19;
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&pv);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v27);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
        return a1;
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&pv);
    }
    v14 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25;
LABEL_26:
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v14);
LABEL_27:
    if ( v9 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v27);
    }
    *a1 = 0LL;
    if ( v26 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v26);
    }
    result = a1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x1BB,
      (unsigned int)"pcshell\\twinui\\snapcomponent\\lib\\snapflyoutinstance.cpp",
      v8);
  }
  return result;
}
