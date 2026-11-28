/*
 * XREFs of ??R_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z @ 0x18025801C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEBVSettingValue@456@@Z @ 0x18025A160 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x180258AF8 (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180258D38 (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@_WU-$char.c)
 *     ?GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180258E44 (-GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV-$basic_str.c)
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z @ 0x180259600 (-SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KP.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180275D14 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_724c0eb80bf4ed545a0b9a15ae3a4977_::operator()(
        __int64 *a1,
        WindowsInternal::TextInputSettings *a2,
        unsigned int *a3,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a4)
{
  InputProfileMobileDataHelper *v5; // rax
  unsigned int DwordValue; // eax
  __int64 StrValue; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  unsigned int v12; // r9d
  __int64 v13; // rax
  unsigned int v14; // [rsp+20h] [rbp-58h]
  wchar_t v15[4]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v16[4]; // [rsp+38h] [rbp-40h] BYREF

  v5 = (InputProfileMobileDataHelper *)a3;
  *(_DWORD *)v15 = 0;
  LOBYTE(a3) = 1;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(v5, v15, a3, (bool)a4) >= 0 )
  {
    if ( *(_DWORD *)a4 == 1 )
    {
      DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a4);
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        a2,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v15,
        *a1,
        (const wchar_t *)DwordValue,
        v14);
    }
    else if ( *(_DWORD *)a4 == 2 )
    {
      StrValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetStrValue(a4);
      v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(StrValue);
      v11 = *a1;
      std::wstring::wstring(v16);
      WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId(v12, v16);
      v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
      (*(void (__fastcall **)(WindowsInternal::TextInputSettings *, __int64, __int64, __int64))(*(_QWORD *)a2 + 48LL))(
        a2,
        v13,
        v11,
        v10);
      std::wstring::_Tidy_deallocate((__int64)v16);
    }
  }
}
