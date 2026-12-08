/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue
 * Callers:
 *     ??R_lambda_66e6e812235a6f796abba107dcc20df7_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rax
  _BOOL8 v9; // rbx
  _BYTE v11[32]; // [rsp+30h] [rbp-58h] BYREF

  std::wstring::wstring((__int64)v11, (__int64)L"Software\\Microsoft\\");
  std::wstring::append((__int64)v11, a2);
  v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v11);
  v9 = (*(int (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v8, a3, a4) >= 0;
  std::wstring::_Tidy_deallocate((__int64)v11);
  return v9;
}
