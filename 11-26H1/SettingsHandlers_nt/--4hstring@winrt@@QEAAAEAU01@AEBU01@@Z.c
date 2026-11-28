/*
 * XREFs of ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x18011AD1C
 * Callers:
 *     ??$_Assign_counted_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@_K@Z @ 0x1801178F4 (--$_Assign_counted_range@PEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winr.c)
 *     ?GetMany@?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEBAIIU?$array_view@Uhstring@winrt@@@2@@Z @ 0x18011E168 (-GetMany@-$vector_view_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocato.c)
 *     ?GetMany@iterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEAAIU?$array_view@Uhstring@winrt@@@3@@Z @ 0x18011E214 (-GetMany@iterator@-$iterable_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$al.c)
 *     ?SetAt@?$vector_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@@winrt@@QEAAXIAEBUhstring@2@@Z @ 0x180123C5C (-SetAt@-$vector_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uhstr.c)
 *     ?InstallationStateResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhstring@winrt@@@Z @ 0x180164424 (-InstallationStateResourceName@LockScreenWidgetsPlatformInstall@Personalization@Sys_ea_180164424.c)
 *     ?Invoke@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801647B0 (-Invoke@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180164840 (-Invoke@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180164970 (-Invoke@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?LockScreenWidgetsPinned@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801661D0 (-LockScreenWidgetsPinned@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhst.c)
 *     ?LockScreenWidgetsReloadList@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x180166270 (-LockScreenWidgetsReloadList@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEB.c)
 *     ?SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhstring@winrt@@@Z @ 0x18016D174 (-SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhst.c)
 *     ?SelectClicked@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXUhstring@winrt@@@Z @ 0x1801A99EC (-SelectClicked@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXUhstring@winrt@@@Z.c)
 *     ?RuntimeClassInitialize@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJUhstring@winrt@@000@Z @ 0x1801A9C50 (-RuntimeClassInitialize@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJUhstring@winrt@@000@Z.c)
 * Callees:
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x1800E3CDC (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x180129474 (-duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z.c)
 */

_QWORD *__fastcall winrt::hstring::operator=(_QWORD *a1, winrt::impl **a2)
{
  struct winrt::impl::hstring_header *v3; // rax

  v3 = winrt::impl::duplicate_hstring(*a2, (struct winrt::impl::hstring_header *)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::attach(a1, (__int64)v3);
  return a1;
}
