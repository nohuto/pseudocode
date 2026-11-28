/*
 * XREFs of ??1?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@QEAA@XZ @ 0x1801AD0E0
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::dtor$5 @ 0x1802DAA5E (_SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_Resum_ea_1802DAA5E.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize$_ResumeCoro$1_::_1_::dtor$3 @ 0x1802DC2FD (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyContextMenuCustomi_ea_1802DC2FD.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1_::_1_::dtor$1 @ 0x1802DC565 (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetCustomizatio_ea_1802DC565.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved$_ResumeCoro$1_::_1_::dtor$1 @ 0x1802DC67B (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetMoved$_Resum_ea_1802DC67B.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<winrt::hstring,winrt::hstring>::~map<winrt::hstring,winrt::hstring>(void **a1)
{
  std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>::~_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>(a1);
}
