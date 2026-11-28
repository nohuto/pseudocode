/*
 * XREFs of ??0WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA@Uhstring@winrt@@$$QEAV?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@@Z @ 0x180154BC8
 * Callers:
 *     ??$make@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@AEBQEBGV?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@@winrt@@YA?A_PAEBQEBG$$QEAV?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@@Z @ 0x18014F0F4 (--$make@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180119E98 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$0A@@std@@@std@@IEAAXXZ @ 0x18016E758 (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@Uhstring@winrt@@U12@U-$less@Uhstring@winrt@@@.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo::WidgetInteractionAnalyticsInfo(
        _QWORD *a1,
        winrt::impl **a2,
        _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx

  a1[2] = &winrt::impl::produce<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo,winrt::WindowsUdk::UI::Shell::Widgets::IAnalyticsInformation>::`vftable';
  a1[3] = &winrt::impl::produce<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo,winrt::Windows::Foundation::IStringable>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  a1[1] = 1LL;
  *a1 = &winrt::impl::heap_implements<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo>::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(a1 + 4), a2);
  a1[5] = 0LL;
  a1[6] = 0LL;
  std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>::_Alloc_sentinel_and_proxy(a1 + 5);
  v6 = a1[5];
  a1[5] = *a3;
  *a3 = v6;
  v7 = a1[6];
  a1[6] = a3[1];
  a3[1] = v7;
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
  return a1;
}
