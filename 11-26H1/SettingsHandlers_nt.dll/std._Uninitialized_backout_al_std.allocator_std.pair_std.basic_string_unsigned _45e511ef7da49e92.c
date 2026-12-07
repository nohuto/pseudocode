/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_copy_n_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________::_1_::dtor$0
 * Callees:
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@0@@Z
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::pair<std::wstring,std::wstring>>>::~_Uninitialized_backout_al<std::allocator<std::pair<std::wstring,std::wstring>>>(
        __int64 *a1)
{
  return std::_Destroy_range<std::allocator<std::pair<std::wstring,std::wstring>>>(*a1, a1[1]);
}
