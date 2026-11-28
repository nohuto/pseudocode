/*
 * XREFs of ?HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z @ 0x1801823B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x180029D08 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18004FCD4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18010C144 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18012926C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x18016FC78 (-complete@-$tip_test@V-$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAA.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x1801A990C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::HandleNotification(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this,
        struct SystemSettings::DataModel::CopilotHWKeyNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbp
  int v5; // eax
  const unsigned __int16 *v6; // rax
  int v7; // eax
  __int64 *Instance; // rax
  SystemSettings::DataModel::CSettingBase *v9; // rcx
  SystemSettings::DataModel::CSettingBase *v10; // rbx
  _DWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _DWORD *v16; // [rsp+58h] [rbp+10h] BYREF

  switch ( *(_DWORD *)a2 )
  {
    case 1:
      v10 = (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208);
      *((_BYTE *)this + 72) = 0;
      *((_BYTE *)this + 73) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        (const WCHAR *)&stru_180318C70);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, L"Value");
      tip2::tip_test<tip2::details::merged_data<_tip_InboxedAppInstallerTest,_tip_InboxedAppInstallerTest>>::complete((__int64 *)this + 11);
      break;
    case 2:
      v9 = (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208);
      *((_BYTE *)v9 + 281) = *((_DWORD *)a2 + 1) != -1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)&stru_180318CA8);
      break;
    case 3:
      v4 = (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208);
      *((_BYTE *)this + 72) = 0;
      *((_BYTE *)this + 73) = 0;
      v5 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
             L"BrandedKeyChoiceType",
             L"App");
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x806,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v5);
      v6 = (const unsigned __int16 *)winrt::hstring::c_str((struct SystemSettings::DataModel::CopilotHWKeyNotificationItem *)((char *)a2 + 8));
      v7 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\", L"AppAumid", v6);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x808,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v7);
      v11[1] = -1;
      winrt::hstring::hstring((winrt::hstring *)&v12, (const unsigned __int16 *)&LocaleName);
      v11[0] = 4;
      Instance = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v13);
      v16 = v11;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
        *Instance,
        &v16);
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180318C70);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value");
      tip2::tip_test<tip2::details::merged_data<_tip_InboxedAppInstallerTest,_tip_InboxedAppInstallerTest>>::complete((__int64 *)this + 11);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
      break;
  }
}
