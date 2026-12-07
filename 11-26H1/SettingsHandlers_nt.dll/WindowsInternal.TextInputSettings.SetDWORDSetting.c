/*
 * XREFs of ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z
 * Callers:
 *     ??R_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z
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
void __fastcall WindowsInternal::TextInputSettings::SetDWORDSetting(
        WindowsInternal::TextInputSettings *this,
        struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *a2,
        __int64 a3,
        const wchar_t *a4)
{
  unsigned int v4; // esi
  unsigned int v7; // r10d
  __int64 v8; // rax
  _QWORD v9[4]; // [rsp+30h] [rbp-48h] BYREF

  v4 = (unsigned int)a4;
  std::wstring::wstring(v9);
  WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId(v7, (__int64)v9);
  v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v9);
  (*(void (__fastcall **)(WindowsInternal::TextInputSettings *, __int64, __int64, _QWORD))(*(_QWORD *)this + 56LL))(
    this,
    v8,
    a3,
    v4);
  std::wstring::_Tidy_deallocate((__int64)v9);
}
