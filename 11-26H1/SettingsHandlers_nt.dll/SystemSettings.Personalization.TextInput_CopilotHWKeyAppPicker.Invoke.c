/*
 * XREFs of ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z
 *     ??$CopilotHWKeyValueUpdated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z
 *     ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z
 *     ??0ShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CopilotHWKeyNoAppsAvailablePrimaryButtonClicked@PersonalizeSettingsTelemetry@@SAXXZ
 *     ?getAumid@CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA?AUhstring@winrt@@XZ
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SelectClicked@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXUhstring@winrt@@@Z
 *     ?TriggerCancel@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXXZ
 *     ?TryShowAsync@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUShowShellViewOptions@Shell@UI@WindowsUdk@3@@Z
 *     ?Visibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     memset_0
 *     SystemSettings::Personalization::GetAumidForTelemetry
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke(
        SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *this,
        HWND a2)
{
  char v3; // bl
  RTL_SRWLOCK *Instance; // rax
  __int64 v5; // rdi
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // rbx
  __int64 *Aumid; // rax
  __int64 v9; // rax
  PVOID Ptr; // rbx
  winrt::impl **v11; // rax
  __int64 (__fastcall *v12)(__int64 *); // rcx
  bool v13; // di
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **v14; // rax
  __int64 v16; // [rsp+28h] [rbp-69h] BYREF
  __int64 *v17; // [rsp+30h] [rbp-61h] BYREF
  RTL_SRWLOCK v18; // [rsp+38h] [rbp-59h] BYREF
  std::_Ref_count_base *v19; // [rsp+40h] [rbp-51h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-49h] BYREF
  RTL_SRWLOCK v21; // [rsp+B8h] [rbp+27h] BYREF
  std::_Ref_count_base *v22; // [rsp+C0h] [rbp+2Fh]

  v3 = 0;
  LODWORD(v16) = 0;
  Instance = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v18);
  v5 = *((_QWORD *)Instance->Ptr + 31) - *((_QWORD *)Instance->Ptr + 30);
  v6 = v19;
  if ( v19 )
  {
    std::_Ref_count_base::_Decref(v19);
  }
  if ( v5 )
  {
    v7 = *((int *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v18)->Ptr + 58);
    if ( v19 )
    {
      std::_Ref_count_base::_Decref(v19);
    }
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
      &v16,
      *(_QWORD *)(*((_QWORD *)this + 27) + 8 * v7));
    Aumid = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(v16, (winrt::hstring *)&v17);
    v9 = std::wstring::wstring((__int64)&v21, Aumid);
    v18.Ptr = (PVOID)SystemSettings::Personalization::GetAumidForTelemetry(v9);
    PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const *>((const WCHAR **)&v18);
    std::wstring::_Tidy_deallocate((__int64)&v21);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v17);
    Ptr = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v21)->Ptr;
    v11 = (winrt::impl **)SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(v16, (winrt::hstring *)&v18);
    SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SelectClicked((__int64)Ptr, v11);
    if ( v22 )
    {
      std::_Ref_count_base::_Decref(v22);
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v16);
  }
  else
  {
    PersonalizeSettingsTelemetry::CopilotHWKeyNoAppsAvailablePrimaryButtonClicked((__int64)v6);
    v13 = 0;
    if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>(v12) )
    {
      v3 = 1;
      if ( *((_BYTE *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v21)->Ptr + 264) )
      {
        v13 = 1;
      }
    }
    if ( (v3 & 1) != 0 && v22 )
    {
      std::_Ref_count_base::_Decref(v22);
    }
    if ( v13 )
    {
      v18.Ptr = 0LL;
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.lpFile = L"ms-windows-store://assoc/?Tags=AppExtension-com.microsoft.windows.copilotkeyprovider";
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
      if ( (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility((__int64 *)&v17) == 1 )
      {
        winrt::WindowsUdk::UI::Shell::ShowShellViewOptions::ShowShellViewOptions((struct IUnknown *)&v18);
        winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::TryShowAsync(
          &v17,
          &v16,
          (__int64 *)&v18);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v16);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v18);
      }
      _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v17);
    }
    v14 = (SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v21);
    SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel(*v14);
    if ( v22 )
    {
      std::_Ref_count_base::_Decref(v22);
    }
  }
  return 0LL;
}
