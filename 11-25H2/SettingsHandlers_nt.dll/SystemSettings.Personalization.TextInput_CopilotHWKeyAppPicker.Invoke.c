/*
 * XREFs of ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$ActivateInstance@UShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUShowShellViewOptions@Shell@UI@WindowsUdk@3@XZ
 *     ??$call@AEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@?$factory_cache_entry@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UIShellViewCoordinatorFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@Z
 *     ??$call@P6A?AUShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUShowShellViewOptions@Shell@UI@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z
 *     ??$CopilotHWKeyValueUpdated@AEBQEBG@PersonalizeSettingsTelemetry@@SAXAEBQEBG@Z
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??R_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@QEBA@AEBUIShellViewCoordinatorFactory@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CopilotHWKeyNoAppsAvailablePrimaryButtonClicked@PersonalizeSettingsTelemetry@@SAXXZ
 *     ?getAumid@CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA?AUhstring@winrt@@XZ
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Notify@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAUCopilotHWKeyNotificationItem@23@@Z
 *     ?TriggerCancel@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     SystemSettings::Personalization::GetAumidForTelemetry
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke(
        SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *this,
        HWND a2)
{
  char v3; // bl
  RTL_SRWLOCK *Instance; // rax
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 *Aumid; // rax
  const unsigned __int16 *v8; // rax
  _DWORD *Ptr; // rbx
  unsigned int *v10; // rdi
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rcx
  bool v13; // di
  char IsEnabled; // al
  const WCHAR *v15; // rcx
  signed int v16; // eax
  __int64 v17; // rcx
  signed int v18; // eax
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **v19; // rax
  RTL_SRWLOCK v21; // [rsp+28h] [rbp-E0h] BYREF
  std::_Ref_count_base *v22; // [rsp+30h] [rbp-D8h]
  struct IUnknown v23; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int *v29; // [rsp+60h] [rbp-A8h] BYREF
  RTL_SRWLOCK v30; // [rsp+68h] [rbp-A0h] BYREF
  std::_Ref_count_base *v31; // [rsp+70h] [rbp-98h]
  _QWORD v32[3]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v33; // [rsp+90h] [rbp-78h] BYREF
  __int128 v34; // [rsp+98h] [rbp-70h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+A8h] [rbp-60h] BYREF
  void *v36; // [rsp+118h] [rbp+10h] BYREF
  __int128 v37; // [rsp+120h] [rbp+18h]

  v3 = 0;
  v26 = 0;
  Instance = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v21);
  v5 = *((_QWORD *)Instance->Ptr + 31) - *((_QWORD *)Instance->Ptr + 30);
  if ( v22 )
  {
    std::_Ref_count_base::_Decref(v22);
  }
  if ( v5 )
  {
    v6 = *((int *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v21)->Ptr + 58);
    if ( v22 )
    {
      std::_Ref_count_base::_Decref(v22);
    }
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
      &v27,
      *(RTL_SRWLOCK **)(*((_QWORD *)this + 27) + 8 * v6));
    Aumid = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(v27, (winrt::hstring *)&v23);
    v8 = (const unsigned __int16 *)std::wstring::wstring(&v36, Aumid);
    v21.Ptr = (PVOID)SystemSettings::Personalization::GetAumidForTelemetry(v8);
    PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const * const &>((const WCHAR **)&v21);
    std::wstring::_Tidy_deallocate(&v36);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v23);
    Ptr = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v30)->Ptr;
    v10 = (unsigned int *)SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(v27, (winrt::hstring *)&v21);
    v29 = v10;
    v23.lpVtbl = (IUnknownVtbl *)0xFFFFFFFF00000000LL;
    winrt::hstring::hstring((winrt::hstring *)&v24, &LocaleName);
    LODWORD(v23.lpVtbl) = 3;
    HIDWORD(v23.lpVtbl) = Ptr[58];
    winrt::hstring::operator=(&v24, (winrt::impl **)v10);
    Ptr[58] = -1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::Notify(
      (__int64)Ptr,
      v11,
      (__int64)&v23);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v10);
    if ( v31 )
    {
      std::_Ref_count_base::_Decref(v31);
    }
    wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>(&v27);
  }
  else
  {
    PersonalizeSettingsTelemetry::CopilotHWKeyNoAppsAvailablePrimaryButtonClicked();
    v13 = 0;
    if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>() )
    {
      v3 = 1;
      if ( *((_BYTE *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v30)->Ptr + 264) )
      {
        v13 = 1;
      }
    }
    if ( (v3 & 1) != 0 )
    {
      v12 = v31;
      if ( v31 )
      {
        std::_Ref_count_base::_Decref(v31);
      }
    }
    if ( v13 )
    {
      v21.Ptr = 0LL;
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
      v15 = L"ms-windows-store://assoc/?Tags=AppExtension-com.microsoft.windows.copilotkeyprovider&ocid=copilotkeysetting&"
             "referrer=copilotkeysetting";
      if ( !IsEnabled )
      {
        v15 = L"ms-windows-store://assoc/?Tags=AppExtension-com.microsoft.windows.copilotkeyprovider";
      }
      pExecInfo.lpFile = v15;
      pExecInfo.fMask = 0x4000000;
      pExecInfo.nShow = 5;
      ShellExecuteExW(&pExecInfo);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    }
    else
    {
      v26 = 1;
      v29 = (unsigned int *)&v26;
      v32[1] = &qword_18042D4C8;
      _InterlockedAdd64(&qword_18042D4C8, 1uLL);
      if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory> )
      {
        _lambda_c784a7e41fe1a5698e55a9117bd5b7f8_::operator()(
          &v29,
          &v28,
          (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>);
        _InterlockedDecrement64(&qword_18042D4C8);
      }
      else
      {
        _InterlockedDecrement64(&qword_18042D4C8);
        winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::call<_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_ &>(
          (__int64)v12,
          &v28,
          &v29);
      }
      v25 = 0;
      v33 = 0;
      v34 = 0LL;
      v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 120LL))(v28, &v25);
      winrt::check_hresult((signed int *)v32, v16, &v33);
      if ( v25 == 1 )
      {
        v32[2] = &qword_18042D4E8;
        _InterlockedAdd64(&qword_18042D4E8, 1uLL);
        if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions,winrt::Windows::Foundation::IActivationFactory> )
        {
          winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions,winrt::Windows::Foundation::IActivationFactory>,
            &v23);
          _InterlockedDecrement64(&qword_18042D4E8);
        }
        else
        {
          _InterlockedDecrement64(&qword_18042D4E8);
          v21.Ptr = _lambda_4412af45f4a36015e2ea70df7029dae5_::_lambda_invoker_cdecl_;
          winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
            v17,
            (__int64)&v23,
            (void (__fastcall **)(__int64, __int64 *))&v21);
        }
        v21.Ptr = 0LL;
        LODWORD(v36) = 0;
        v37 = 0LL;
        v18 = (*(__int64 (__fastcall **)(__int64, IUnknownVtbl *, RTL_SRWLOCK *))(*(_QWORD *)v28 + 88LL))(
                v28,
                v23.lpVtbl,
                &v21);
        winrt::check_hresult((signed int *)&v27, v18, (unsigned int *)&v36);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v21);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v23);
      }
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v28);
    }
    v19 = (SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v30);
    SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel(*v19);
    if ( v31 )
    {
      std::_Ref_count_base::_Decref(v31);
    }
  }
  return 0LL;
}
