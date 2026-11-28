/*
 * XREFs of std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020BFD4
 * Callers:
 *     std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020B820 (std--_Guess_median_unchecked_std--pair_std--basic_string_unsigned_short_std--char_t_ea_18020B820.c)
 * Callees:
 *     _lambda_28566dbc19d193539d2faaeb3452d97d_::operator() @ 0x180211318 (_lambda_28566dbc19d193539d2faaeb3452d97d_--operator().c)
 *     ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAXAEAU12@@Z @ 0x180216684 (-swap@-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppL.c)
 */

__int64 __fastcall std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rcx

  if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(a1, a2, a1) )
    std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::swap(a2, a1);
  result = lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v6, a3, a2);
  if ( (_BYTE)result )
  {
    std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::swap(a3, a2);
    result = lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v8, a2, a1);
    if ( (_BYTE)result )
      return std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::swap(a2, a1);
  }
  return result;
}
