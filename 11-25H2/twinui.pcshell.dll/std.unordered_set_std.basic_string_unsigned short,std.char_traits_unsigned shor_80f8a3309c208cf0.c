/*
 * XREFs of ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     ??0AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEAA@PEAUIAppStateChangeNotification@1234@V?$function@$$A6AXPEBGW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Z@std@@@Z
 *     ?PublishAudioApps@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 *     ?Recalculate@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@AEAAXPEBGW4AppActivationIntent@2345@@Z
 *     ?RefreshAppActivity@AppUsageTracker@@AEAAXPEBGW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     ?RefreshWorker@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker_::_1_::catch$37
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$list@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@@2@@std@@AEAAXXZ
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::unordered_set<std::wstring>::unordered_set<std::wstring>(__int64 a1)
{
  unsigned __int64 *v2; // rbx

  *(_DWORD *)a1 = 0;
  v2 = (unsigned __int64 *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  std::list<std::pair<winrt::hstring const,std::vector<winrt::Windows::UI::WindowId>>>::_Alloc_sentinel_and_proxy((_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_QWORD *)(a1 + 56) = 8LL;
  *(_DWORD *)a1 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    a1 + 24,
    0x10uLL,
    *v2);
  return a1;
}
