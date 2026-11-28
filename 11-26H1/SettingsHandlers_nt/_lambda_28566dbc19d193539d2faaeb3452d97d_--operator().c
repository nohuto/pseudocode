/*
 * XREFs of _lambda_28566dbc19d193539d2faaeb3452d97d_::operator() @ 0x180211318
 * Callers:
 *     std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020BA0C (std--_Insertion_sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_ea_18020BA0C.c)
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020BFD4 (std--_Med3_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_18020BFD4.c)
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020C234 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_shor_ea_18020C234.c)
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020C7A8 (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_unsigned_short_std--char_t_ea_18020C7A8.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

bool __fastcall lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  const WCHAR *v4; // rax
  PCNZWCH lpString2; // r8

  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3 + 96);
  v4 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v3 + 96);
  return CompareStringW(0x7Fu, 1u, v4, -1, lpString2, -1) == 1;
}
