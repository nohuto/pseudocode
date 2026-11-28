/*
 * XREFs of ??1TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA@XZ @ 0x18017C648
 * Callers:
 *     ??_GTextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017CF10 (--_GTextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800237DC (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18017BFF0 (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@Uerr_retu.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18017C010 (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@Uerr_retu.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x1801A990C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::~TextInput_CopilotHardwareKeyboardChoice(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this)
{
  unsigned __int64 v2; // rbx
  __int64 *Instance; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]

  *(_QWORD *)this = &SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (unsigned __int64)this + 208;
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::`vftable';
  Instance = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v4);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
    *Instance,
    (RTL_SRWLOCK *)(v2 & -(__int64)(this != 0LL)));
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>((void **)this + 37);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>,wil::err_returncode_policy>((void **)this + 36);
  std::wstring::_Tidy_deallocate((__int64)this + 248);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
