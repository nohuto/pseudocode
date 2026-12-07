/*
 * XREFs of ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z
 * Callers:
 *     ??R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId(v7, (__int64)v10);
  v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v10);
  LOBYTE(this) = (*(int (__fastcall **)(WindowsInternal::TextInputSettings *, __int64, __int64, const wchar_t *))(*(_QWORD *)this + 32LL))(
                   this,
                   v8,
                   a3,
                   a4) >= 0;
  std::wstring::_Tidy_deallocate((__int64)v10);
  return (char)this;
}
