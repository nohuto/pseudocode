/*
 * XREFs of ?Initialize@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@@Z
 * Callers:
 *     ?CreateInstance@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetMoveDownButton::Initialize(
        volatile signed __int32 **this,
        struct SystemSettings::Personalization::LockScreenWidgetSetting *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // r8
  __int64 v7; // rax
  _QWORD *v8; // rax
  const char *v9; // r9
  __int64 result; // rax
  _QWORD v11[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v12[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    v4 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId((__int64)a2, v11);
    v12[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v4, v4);
    v12[1] = *(_QWORD *)(v5 + 16);
    winrt::hstring::operator=(this + 31, (__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)v11);
    v6 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle((__int64)a2, v12);
    v7 = std::operator+<unsigned short>((__int64)v11, (__int64)L"LockScreenWidgetMoveDownButton", (__int64)v6);
    std::wstring::operator=(this + 27, v7);
    std::wstring::_Tidy_deallocate((__int64)v11);
    std::wstring::_Tidy_deallocate((__int64)v12);
    v8 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle((__int64)a2, v11);
    std::wstring::operator=((_OWORD *)this + 16, (__int64)v8);
    std::wstring::_Tidy_deallocate((__int64)v11);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD3A,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                           v9);
  }
  return result;
}
