/*
 * XREFs of ?SetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::SetValue(signed __int64 this, HSTRING a2)
{
  PCWSTR StringRawBuffer; // rax
  const char *v5; // r9
  __int64 result; // rax
  __int64 *v7; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v9[5]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8 = 13LL;
  std::wstring::wstring(v9);
  try
  {
    v9[4] = 0LL;
    v7 = &v8;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v7);
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    std::wstring::assign(this + 216, (__int64)StringRawBuffer);
    (*(void (__fastcall **)(signed __int64, _QWORD))(*(_QWORD *)this + 192LL))(
      this,
      this & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 32) >> 64));
    std::wstring::_Tidy_deallocate((__int64)v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xED7,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v5);
  }
  return result;
}
