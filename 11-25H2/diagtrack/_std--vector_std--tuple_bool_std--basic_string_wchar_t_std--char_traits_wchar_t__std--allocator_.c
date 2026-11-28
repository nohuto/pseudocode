/*
 * XREFs of _std::vector_std::tuple_bool_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::tuple_bool_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_________::_Emplace_reallocate_bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&__::_1_::catch$0 @ 0x1803734AC
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@YAXPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAV10@AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x18012A498 (--$_Destroy_range@V-$allocator@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::tuple_bool_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::tuple_bool_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_________::_Emplace_reallocate_bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t______std::basic_string_view_wchar_t_std::char_traits_wchar_t_______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
    *(Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **)(a2 + 128),
    *(Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **)(a2 + 48));
  std::_Deallocate<16,0>(*(char **)(a2 + 56), (const struct std::nothrow_t *)(72LL * *(_QWORD *)(a2 + 136)));
  throw;
}
