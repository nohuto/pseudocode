/*
 * XREFs of std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18026413C
 * Callers:
 *     std::_Make_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1802636E8 (std--_Make_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_trai_ea_1802636E8.c)
 *     std::_Pop_heap_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x180264314 (std--_Pop_heap_unchecked_std--pair_std--basic_string_unsigned_short_std--char_trait_ea_180264314.c)
 * Callees:
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18025D4BC (--$-4U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppL.c)
 *     _lambda_28566dbc19d193539d2faaeb3452d97d_::operator() @ 0x180268740 (_lambda_28566dbc19d193539d2faaeb3452d97d_--operator().c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbp
  __int64 v7; // rdi
  __int64 i; // rbx
  __int64 v11; // rbx

  v5 = (a3 - 1) >> 1;
  v7 = a2;
  for ( i = a2; i < v5; v7 = i )
  {
    i = ((unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(
                            a1,
                            a1 + 136 * (2 * i + 2),
                            a1 + 136 * (2 * i + 2) - 136) ^ 1LL)
      + 1
      + 2 * i;
    std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
      a1 + 136 * v7,
      a1 + 136 * i);
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
      a1 + 136 * v7,
      a1 + 136 * a3 - 136);
    v7 = a3 - 1;
  }
  if ( a2 < v7 )
  {
    do
    {
      v11 = (v7 - 1) >> 1;
      if ( !(unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(a1, a1 + 136 * v11, a4) )
        break;
      std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
        a1 + 136 * v7,
        a1 + 136 * v11);
      v7 = (v7 - 1) >> 1;
    }
    while ( a2 < v11 );
  }
  return std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
           a1 + 136 * v7,
           a4);
}
