/*
 * XREFs of ??R_lambda_ef4b09531d6e186c50704d86f96aec97_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_ef4b09531d6e186c50704d86f96aec97_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@456@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ
 *     ?GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_ef4b09531d6e186c50704d86f96aec97_::operator()(
        __int64 *a1,
        __int64 a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  unsigned int DwordValue; // eax
  _DWORD *StrValue; // rax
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
    v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)StrValue);
    v8 = a1[1];
    v9 = *a1;
    std::wstring::wstring((__int64)v11, (__int64)L"Software\\Microsoft\\");
    std::wstring::append((__int64)v11, v9);
    v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v11);
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a2 + 48LL))(a2, v10, v8, v7);
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
}
