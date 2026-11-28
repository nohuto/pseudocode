/*
 * XREFs of ??R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z @ 0x1802AD338
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@345@@std@@EEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEAVSettingValue@456@@Z @ 0x1802AF6A0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAcces.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A1D0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x18011BC24 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z @ 0x1802ADE08 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?GetStringSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WPEAPEA_W@Z @ 0x1802AE2CC (-GetStringSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x1802AECB0 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEB_W@Z @ 0x1802AECF4 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEB_W@Z.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x1802C7954 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall _lambda_5077102d9d572d7b1738bc9351b7d376_::operator()(
        _QWORD *a1,
        WindowsInternal::TextInputSettings *a2,
        unsigned int *a3,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a4)
{
  InputProfileMobileDataHelper *v5; // rax
  wchar_t v9[4]; // [rsp+20h] [rbp-10h] BYREF
  wchar_t v10[4]; // [rsp+28h] [rbp-8h] BYREF

  v5 = (InputProfileMobileDataHelper *)a3;
  *(_DWORD *)v9 = 0;
  LOBYTE(a3) = 1;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(v5, v9, a3, (bool)a4) >= 0 )
  {
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)v10 = 0;
      if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
             a2,
             (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v9,
             *a1,
             v10,
             *(unsigned int **)v9) )
      {
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a4, *(unsigned int *)v10);
        return 1;
      }
    }
    if ( (unsigned int)(*(_DWORD *)a4 - 2) <= 1 )
    {
      *(_QWORD *)v10 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
        (void **)v10,
        0LL);
      if ( WindowsInternal::TextInputSettings::GetStringSetting(
             a2,
             (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v9,
             *a1,
             v10,
             *(wchar_t ***)v9) )
      {
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a4, *(const wchar_t **)v10);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v10);
        return 1;
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v10);
    }
  }
  return 0;
}
