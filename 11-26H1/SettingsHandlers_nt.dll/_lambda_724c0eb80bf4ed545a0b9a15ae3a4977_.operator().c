/*
 * XREFs of ??R_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEBVSettingValue@456@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z
 *     ?GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_724c0eb80bf4ed545a0b9a15ae3a4977_::operator()(
        __int64 *a1,
        WindowsInternal::TextInputSettings *a2,
        unsigned int *a3,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a4)
{
  unsigned int *v5; // rax
  unsigned int DwordValue; // eax
  _DWORD *StrValue; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  unsigned int v12; // r9d
  __int64 v13; // rax
  wchar_t v14[4]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v15[4]; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  *(_DWORD *)v14 = 0;
  LOBYTE(a3) = 1;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag((const WCHAR *)v5, v14, a3) >= 0 )
  {
    if ( *(_DWORD *)a4 == 1 )
    {
      DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a4);
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        a2,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v14,
        *a1,
        (const wchar_t *)DwordValue);
    }
    else if ( *(_DWORD *)a4 == 2 )
    {
      StrValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetStrValue(a4);
      v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)StrValue);
      v11 = *a1;
      std::wstring::wstring(v15);
      WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId(v12, (__int64)v15);
      v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v15);
      (*(void (__fastcall **)(WindowsInternal::TextInputSettings *, __int64, __int64, __int64))(*(_QWORD *)a2 + 48LL))(
        a2,
        v13,
        v11,
        v10);
      std::wstring::_Tidy_deallocate((__int64)v15);
    }
  }
}
