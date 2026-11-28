/*
 * XREFs of ??$make@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@AEBQEBGV?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@@winrt@@YA?A_PAEBQEBG$$QEAV?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@@Z @ 0x1801A5824
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x1801B3350 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize$_ResumeCoro$1 @ 0x1801C0360 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyContextMenuCustomize$_ResumeCoro.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1 @ 0x1801C0A10 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetCustomizationExit$_ResumeC.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved$_ResumeCoro$1 @ 0x1801C0D00 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetMoved$_ResumeCoro$1.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180036278 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056A20 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ??0WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA@Uhstring@winrt@@$$QEAV?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@@Z @ 0x1801AC7D0 (--0WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA@U.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::make<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo,unsigned short const * const &,std::map<winrt::hstring,winrt::hstring>>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        __int64 a3)
{
  _QWORD *v6; // rsi
  void **v7; // rbx
  _QWORD *v8; // rcx
  _QWORD *v10; // [rsp+60h] [rbp+8h] BYREF
  char v11; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v12; // [rsp+70h] [rbp+18h]
  void **v13; // [rsp+78h] [rbp+20h]

  v10 = a1;
  v6 = operator new(0x38uLL);
  v12 = v6;
  v7 = (void **)winrt::hstring::hstring((winrt::hstring *)&v11, *a2);
  v13 = v7;
  v8 = *v7;
  *v7 = 0LL;
  v10 = v8;
  SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo::WidgetInteractionAnalyticsInfo(
    v6,
    &v10,
    a3);
  *v6 = &winrt::impl::heap_implements<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo>::`vftable';
  winrt::handle_type<winrt::impl::hstring_traits>::close(v7);
  *a1 = v6 + 2;
  return a1;
}
