/*
 * XREFs of ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEBVSettingValue@456@@Z
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ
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
  __int128 *v7; // rdx
  __int128 v8; // [rsp+30h] [rbp-48h] BYREF
  __m128i si128; // [rsp+40h] [rbp-38h]

  v4 = (unsigned int)a4;
  v8 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v8) = 0;
  WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId((unsigned int)a2, (char *)&v8);
  v7 = &v8;
  if ( si128.m128i_i64[1] > 7uLL )
  {
    v7 = (__int128 *)v8;
  }
  (*(void (__fastcall **)(WindowsInternal::TextInputSettings *, __int128 *, __int64, _QWORD))(*(_QWORD *)this + 56LL))(
    this,
    v7,
    a3,
    v4);
  std::wstring::_Tidy_deallocate((__int64)&v8);
}
