/*
 * XREFs of ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18023533C
 * Callers:
 *     _ShareJsonResourceHelpers::GetBestEffortCategorizer_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________::_1_::dtor$5 @ 0x1805EDC15 (_ShareJsonResourceHelpers--GetBestEffortCategorizer_std--vector_std--basic_string_u_ea_1805EDC15.c)
 *     _DragTrayAppHistory::UpdateOpenWithAppsHistory_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________::_1_::dtor$0 @ 0x1805EDC54 (_DragTrayAppHistory--UpdateOpenWithAppsHistory_std--vector_std--basic_string_unsigned_short_std-.c)
 *     _TryUpdateOpenWithLRU$_ResumeCoro$1_::_1_::dtor$6 @ 0x1805EE19A (_TryUpdateOpenWithLRU$_ResumeCoro$1_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::wstring>::~vector<std::wstring>(__int64 a1)
{
  std::vector<std::wstring>::_Tidy(a1);
}
