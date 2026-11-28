/*
 * XREFs of ??R_lambda_ef4b09531d6e186c50704d86f96aec97_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z @ 0x180258104
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_ef4b09531d6e186c50704d86f96aec97_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@456@@Z @ 0x18025A180 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_ef4b09531d6e186c50704d86f96aec97_@@XPEAUIRegistryAccess.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180048108 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x180258AF8 (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     ?GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180258E44 (-GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV-$basic_str.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x180259684 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_ef4b09531d6e186c50704d86f96aec97_::operator()(
        __int64 *a1,
        __int64 a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  unsigned int DwordValue; // eax
  __int64 StrValue; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rax
  _BYTE v11[32]; // [rsp+30h] [rbp-48h] BYREF

  if ( *(_DWORD *)a3 == 1 )
  {
    DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a3);
    WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(a2, *a1, a1[1], DwordValue);
  }
  else if ( *(_DWORD *)a3 == 2 )
  {
    StrValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetStrValue(a3);
    v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(StrValue);
    v8 = a1[1];
    v9 = *a1;
    std::wstring::wstring((__int64)v11, (__int64)L"Software\\Microsoft\\");
    std::wstring::append((__int64)v11, v9);
    v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v11);
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a2 + 48LL))(a2, v10, v8, v7);
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
}
