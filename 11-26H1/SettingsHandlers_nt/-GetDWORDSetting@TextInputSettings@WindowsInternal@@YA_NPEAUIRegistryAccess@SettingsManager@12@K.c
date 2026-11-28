/*
 * XREFs of ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z @ 0x180258A68
 * Callers:
 *     ??R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z @ 0x180257D68 (--R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInput.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x1802581E0 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x180258300 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180258D38 (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@_WU-$char.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall WindowsInternal::TextInputSettings::GetDWORDSetting(
        WindowsInternal::TextInputSettings *this,
        struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *a2,
        __int64 a3,
        const wchar_t *a4)
{
  unsigned int v7; // r10d
  __int64 v8; // rax
  _QWORD v10[4]; // [rsp+30h] [rbp-48h] BYREF

  std::wstring::wstring(v10);
  WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId(v7, v10);
  v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v10);
  LOBYTE(this) = (*(int (__fastcall **)(WindowsInternal::TextInputSettings *, __int64, __int64, const wchar_t *))(*(_QWORD *)this + 32LL))(
                   this,
                   v8,
                   a3,
                   a4) >= 0;
  std::wstring::_Tidy_deallocate((__int64)v10);
  return (char)this;
}
