/*
 * XREFs of ??$?4V_lambda_5077102d9d572d7b1738bc9351b7d376_@@$0A@@?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_5077102d9d572d7b1738bc9351b7d376_@@@Z
 * Callers:
 *     ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W0@Z
 * Callees:
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>::operator=<_lambda_5077102d9d572d7b1738bc9351b7d376_,0>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  _QWORD v6[8]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v7[56]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v8; // [rsp+98h] [rbp-20h]

  v8 = 0LL;
  v6[0] = &std::_Func_impl_no_alloc<_lambda_5077102d9d572d7b1738bc9351b7d376_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v6[1] = *a2;
  v6[7] = v6;
  std::_Func_class<long,>::_Reset_move((__int64)v7, (__int64)v6);
  std::_Func_class<long,>::_Reset_move((__int64)v6, a1);
  std::_Func_class<long,>::_Reset_move(a1, (__int64)v7);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v7,
    v3);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v6,
    v4);
  return a1;
}
