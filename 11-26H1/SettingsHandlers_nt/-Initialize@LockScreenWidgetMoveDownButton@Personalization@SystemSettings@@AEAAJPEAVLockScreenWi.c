/*
 * XREFs of ?Initialize@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@@Z @ 0x180162C0C
 * Callers:
 *     ?CreateInstance@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@@Z @ 0x18015A1A8 (-CreateInstance@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@SAJPEAVLockScreen.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x1800258C0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800258C0.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180156920 (--4hstring@winrt@@QEAAAEAU01@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015BCD8 (-DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@GU-$.c)
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18016E684 (-WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetMoveDownButton::Initialize(
        SystemSettings::Personalization::LockScreenWidgetMoveDownButton *this,
        struct SystemSettings::Personalization::LockScreenWidgetSetting *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  _QWORD *v7; // rax
  const char *v8; // r9
  __int64 result; // rax
  _QWORD v10[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v11[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    v4 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(a2, v10);
    v11[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4);
    v11[1] = *(_QWORD *)(v5 + 16);
    winrt::hstring::operator=(
      (SystemSettings::Personalization::LockScreenWidgetMoveDownButton *)((char *)this + 248),
      (__int64)v11);
    std::wstring::_Tidy_deallocate((__int64)v10);
    SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle((__int64)a2, v11);
    v6 = std::operator+<unsigned short>((__int64)v10, (__int64)L"LockScreenWidgetMoveDownButton");
    std::wstring::operator=((SystemSettings::Personalization::LockScreenWidgetMoveDownButton *)((char *)this + 216), v6);
    std::wstring::_Tidy_deallocate((__int64)v10);
    std::wstring::_Tidy_deallocate((__int64)v11);
    v7 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle((__int64)a2, v10);
    std::wstring::operator=((_OWORD *)this + 16, (__int64)v7);
    std::wstring::_Tidy_deallocate((__int64)v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD3A,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                           v8);
  }
  return result;
}
