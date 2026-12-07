/*
 * XREFs of ?Initialize@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@@Z
 * Callers:
 *     ?CreateInstance@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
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
  void **v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  const char *v8; // r9
  __int64 result; // rax
  void *v10[4]; // [rsp+28h] [rbp-50h] BYREF
  void *v11[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    v4 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId((__int64)a2, (__int64)v10);
    std::wstring::operator std::basic_string_view<unsigned short>(v4, v11);
    winrt::hstring::operator=(this + 31, (__int64)v11);
    std::wstring::_Tidy_deallocate(v10);
    v5 = (void **)SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle((__int64)a2, (__int64)v11);
    v6 = std::operator+<unsigned short>((__int64)v10, (char *)L"LockScreenWidgetMoveDownButton", v5);
    std::wstring::operator=((__int64)(this + 27), v6);
    std::wstring::_Tidy_deallocate(v10);
    std::wstring::_Tidy_deallocate(v11);
    v7 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle((__int64)a2, (__int64)v10);
    std::wstring::operator=((__int64)(this + 32), v7);
    std::wstring::_Tidy_deallocate(v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF50,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                           v8);
  }
  return result;
}
