/*
 * XREFs of ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180182AB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1800586E8 (--0-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuff.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z @ 0x18010A938 (--$-0Uhstring@winrt@@$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBU.c)
 *     ??$CopilotHWKeyValueUpdated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x180179630 (--$CopilotHWKeyValueUpdated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z @ 0x18017AC6C (--$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System.c)
 *     ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z @ 0x18017B430 (--0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z.c)
 *     ??0ShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18017B4A4 (--0ShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?CopilotHWKeyNoAppsAvailablePrimaryButtonClicked@PersonalizeSettingsTelemetry@@SAXXZ @ 0x18017D2D0 (-CopilotHWKeyNoAppsAvailablePrimaryButtonClicked@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     SystemSettings::Personalization::GetAumidForTelemetry @ 0x18017E3BC (SystemSettings--Personalization--GetAumidForTelemetry.c)
 *     ?TryShowAsync@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUShowShellViewOptions@Shell@UI@WindowsUdk@3@@Z @ 0x1801859E0 (-TryShowAsync@-$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@U.c)
 *     ?Visibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x180185E24 (-Visibility@-$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x1801A990C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 *     ?SelectClicked@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXUhstring@winrt@@@Z @ 0x1801A99EC (-SelectClicked@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXUhstring@winrt@@@Z.c)
 *     ?TriggerCancel@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801A9AE8 (-TriggerCancel@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?getAumid@CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA?AUhstring@winrt@@XZ @ 0x1801A9D1C (-getAumid@CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA-AUhstring@winrt@@XZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke(
        SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *this,
        HWND a2)
{
  char v3; // bl
  __int64 Instance; // rax
  __int64 v5; // rdi
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // rbx
  __int64 Aumid; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64 *); // rcx
  bool v13; // di
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **v14; // rax
  __int64 v16; // [rsp+28h] [rbp-69h] BYREF
  volatile signed __int32 *v17; // [rsp+30h] [rbp-61h] BYREF
  struct IUnknown v18; // [rsp+38h] [rbp-59h] BYREF
  std::_Ref_count_base *v19; // [rsp+40h] [rbp-51h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v21[8]; // [rsp+B8h] [rbp+27h] BYREF
  std::_Ref_count_base *v22; // [rsp+C0h] [rbp+2Fh]

  v3 = 0;
  LODWORD(v16) = 0;
  Instance = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v18);
  v5 = *(_QWORD *)(*(_QWORD *)Instance + 248LL) - *(_QWORD *)(*(_QWORD *)Instance + 240LL);
  v6 = v19;
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  if ( v5 )
  {
    v7 = *(int *)(*(_QWORD *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v18) + 232LL);
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
      &v16,
      *(_QWORD *)(*((_QWORD *)this + 27) + 8 * v7));
    Aumid = SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(v16, &v17);
    v9 = std::wstring::wstring((__int64)v21, Aumid);
    v18.__vftable = (IUnknown_vtbl *)SystemSettings::Personalization::GetAumidForTelemetry(v9);
    PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const *>((const WCHAR **)&v18);
    std::wstring::_Tidy_deallocate((__int64)v21);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
    v10 = *(_QWORD *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v21);
    v11 = SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(v16, &v18);
    SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SelectClicked(v10, v11);
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v16);
  }
  else
  {
    PersonalizeSettingsTelemetry::CopilotHWKeyNoAppsAvailablePrimaryButtonClicked((__int64)v6);
    v13 = 0;
    if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>(v12) )
    {
      v3 = 1;
      if ( *(_BYTE *)(*(_QWORD *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v21) + 264LL) )
        v13 = 1;
    }
    if ( (v3 & 1) != 0 && v22 )
      std::_Ref_count_base::_Decref(v22);
    if ( v13 )
    {
      v18.__vftable = 0LL;
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.lpFile = (LPCWSTR)L"ms-windows-store://assoc/?Tags=AppExtension-com.microsoft.windows.copilotkeyprovider";
      pExecInfo.fMask = 0x4000000;
      pExecInfo.nShow = 5;
      ShellExecuteExW(&pExecInfo);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
    else
    {
      LODWORD(v16) = 1;
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
        (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)&v17,
        (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v16);
      if ( (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(&v17) == 1 )
      {
        winrt::WindowsUdk::UI::Shell::ShowShellViewOptions::ShowShellViewOptions(&v18);
        winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::TryShowAsync(
          &v17,
          &v16,
          &v18);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v16);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v18);
      }
      _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v17);
    }
    v14 = (SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v21);
    SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel(*v14);
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
  }
  return 0LL;
}
